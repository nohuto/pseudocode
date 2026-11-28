/*
 * XREFs of ??1CDetailsContainer@@UEAA@XZ @ 0x18004CB04
 * Callers:
 *     ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x18004CBE0 (--_GCDetailsContainer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180030EE4 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x18004C0D4 (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDetailsContainer::~CDetailsContainer(CDetailsContainer *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax

  *(_QWORD *)this = &CDetailsContainer::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CDUISizerElement::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CDetailsContainer::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CDetailsContainer::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CDetailsContainer::`vftable'{for `CInitializationVisibilityUpdater'};
  v2 = StrToID(L"DetailsContainerSizer");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = element_cast<CDUISizerElement>((__int64)Descendent);
  if ( v4 )
    *(_QWORD *)(v4 + 2936) = 0LL;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((char *)this + 312);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((char *)this + 280);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((char *)this + 264);
  if ( *((int *)this + 60) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrDetailsContainerDUI);
    *((_DWORD *)this + 60) = -2147024875;
  }
  CElementWithSite::~CElementWithSite(this);
}
