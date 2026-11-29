#pragma once

#include "../deps/release/prop/AfxHookSource/SourceSdkShared.h"

#define ADVANCEDFX_STARTMOVIE_WAV_KEY "advancedfx-802bb089-972b-4841-bdf3-5108175ab59d"

#include <string>

bool AfxStreams_IsRcording();

/// Thread-safe, returns false if not set.
bool AfxStreams_GetStartMovieWavPath(std::wstring & outPath);

void AfxStreams_ShutDown();

void RenderSystemDX11_EngineThread_Prepare();
void RenderSystemDX11_EngineThread_BeforeRender();

bool RenderSystemDX11_EngineThread_HasNextRenderPass();

void RenderSystemDX11_EngineThread_BeginNextRenderPass();
void RenderSystemDX11_EngineThread_EndNextRenderPass();

void RenderSystemDX11_EngineThread_BeginMainRenderPass();
void RenderSystemDX11_EngineThread_EndMainRenderPass();

void Hook_RenderSystemDX11(void * hModule);

void Hook_SceneSystem(void * hModule);

void RenderSystemDX11_SupplyProjectionMatrix(const SOURCESDK::VMatrix & projectionMatrix);

void RenderSystemDX11_DeathFade_Initialize(void * clientDll);
void RenderSystemDX11_DeathFade_Death();
void RenderSystemDX11_DeathFade_ObserveDeathEvent();
void RenderSystemDX11_DeathFade_Reset();
void RenderSystemDX11_DeathFade_ClearForObserverChange();
void RenderSystemDX11_DeathFade_UpdateObserverState();
void RenderSystemDX11_DeathFade_ResetObserverState();
void RenderSystemDX11_DeathFade_ProcessPending();

// Read-only query for the render thread (and the engine thread): true while a
// POV death fade is pending, applied or being cleared. Used to keep unrelated
// postprocessing, such as the storm grade and native exposure, out of the whole
// fade transition.
bool RenderSystemDX11_DeathFade_IsActive();
