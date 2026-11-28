/*
 * XREFs of ??1TabletModeController@@UEAA@XZ @ 0x1803D9340
 * Callers:
 *     ??_ETabletModeController@@UEAAPEAXI@Z @ 0x1803D99C4 (--_ETabletModeController@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180019BB8 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x180032B14 (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800739F8 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall TabletModeController::~TabletModeController(TabletModeController *this)
{
  HKEY v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rsi
  void *v5; // rcx
  void *v6; // rcx
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx

  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((__int64 *)this + 96);
  v2 = (HKEY)*((_QWORD *)this + 94);
  *((_QWORD *)this + 94) = 0LL;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (void *)*((_QWORD *)this + 89);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 90) )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 89) + 8 * v4++));
      while ( v4 < *((_QWORD *)this + 90) );
      v3 = (void *)*((_QWORD *)this + 89);
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 89) = 0LL;
  }
  *((_QWORD *)this + 90) = 0LL;
  *((_QWORD *)this + 92) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 87);
  v5 = (void *)*((_QWORD *)this + 82);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 82) = 0LL;
  }
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  v6 = (void *)*((_QWORD *)this + 78);
  if ( v6 )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 79) )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 78) + 8 * v7++));
      while ( v7 < *((_QWORD *)this + 79) );
      v6 = (void *)*((_QWORD *)this + 78);
    }
    CoTaskMemFree(v6);
    *((_QWORD *)this + 78) = 0LL;
  }
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 76);
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeController *)((char *)this + 256));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 30);
  v8 = *((_QWORD *)this + 29);
  if ( v8 )
  {
    *((_QWORD *)this + 29) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 25);
  *((_DWORD *)this + 47) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 22);
  CImmersiveShellComponent::~CImmersiveShellComponent((TabletModeController *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
