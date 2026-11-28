/*
 * XREFs of ??1CStatusBarModuleInner@@UEAA@XZ @ 0x180037164
 * Callers:
 *     ??_ECStatusBarModuleInner@@UEAAPEAXI@Z @ 0x1800364B0 (--_ECStatusBarModuleInner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180029FF4 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180041A84 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStatusBarModuleInner::~CStatusBarModuleInner(CStatusBarModuleInner *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8

  *(_QWORD *)this = &CStatusBarModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CStatusBarModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CStatusBarModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CStatusBarModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CStatusBarModuleInner::`vftable'{for `IFrameShellViewClient'};
  *((_QWORD *)this + 30) = &CStatusBarModuleInner::`vftable'{for `IServiceProvider'};
  CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
  if ( *((_QWORD *)this + 42) )
    DeleteHandle();
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((char *)this + 304, v2, v3);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((char *)this + 296);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((char *)this + 280);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((char *)this + 264);
  if ( *((int *)this + 62) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrStatusBarDUI);
    *((_DWORD *)this + 62) = -2147024875;
  }
  CElementWithSite::~CElementWithSite(this);
}
