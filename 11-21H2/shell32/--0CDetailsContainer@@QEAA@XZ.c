/*
 * XREFs of ??0CDetailsContainer@@QEAA@XZ @ 0x18004BA90
 * Callers:
 *     ??$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x18004BF44 (--$FrameModule_CreateImpl@VCDetailsContainer@@$0A@$0A@$0A@@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18004BB90 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ??0CElementWithSite@@QEAA@XZ @ 0x1800AF438 (--0CElementWithSite@@QEAA@XZ.c)
 *     IsComCtl32Present @ 0x1801146D0 (IsComCtl32Present.c)
 */

CDetailsContainer *__fastcall CDetailsContainer::CDetailsContainer(CDetailsContainer *this)
{
  __int64 v2; // r8

  CElementWithSite::CElementWithSite(this);
  v2 = (unsigned __int8)IsComCtl32Present() == 0 ? 2 : 0;
  *((_DWORD *)this + 60) = -2147024875;
  *((_DWORD *)this + 61) = 2;
  *((_DWORD *)this + 62) = v2;
  *((_DWORD *)this + 60) = CDUIResourceManager::InitThread(&g_resmgrDetailsContainerDUI, 2LL, v2);
  *(_QWORD *)this = &CDetailsContainer::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CDUISizerElement::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CDetailsContainer::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CDetailsContainer::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CDetailsContainer::`vftable'{for `CInitializationVisibilityUpdater'};
  *((_DWORD *)this + 63) = 3;
  *((_BYTE *)this + 256) = 0;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = L"PreviewPaneSizer_Visible";
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_DWORD *)this + 74) = 0;
  *((_QWORD *)this + 38) = L"ReadingPaneSizer_Visible";
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_DWORD *)this + 82) = 0;
  return this;
}
