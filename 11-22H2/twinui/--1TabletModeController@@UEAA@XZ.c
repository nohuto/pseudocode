/*
 * XREFs of ??1TabletModeController@@UEAA@XZ @ 0x1803D6D98
 * Callers:
 *     ??_ETabletModeController@@UEAAPEAXI@Z @ 0x1803D6F9C (--_ETabletModeController@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18001FAB4 (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364BC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180059BEC (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18008F948 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall TabletModeController::~TabletModeController(
        TabletModeController *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v3; // rcx
  HKEY v4; // rcx
  unsigned __int64 *v5; // rsi
  unsigned __int64 i; // rbp
  void *v7; // rcx
  unsigned __int64 *v8; // rsi
  unsigned __int64 j; // rbp

  v3 = (wil::details *)*((_QWORD *)this + 98);
  if ( v3 )
    wil::details::delete_wnf_subscription_state(v3, a2);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile signed __int32 **)this + 96);
  v4 = (HKEY)*((_QWORD *)this + 94);
  *((_QWORD *)this + 94) = 0LL;
  if ( v4 )
    RegCloseKey(v4);
  v5 = (unsigned __int64 *)((char *)this + 720);
  if ( *((_QWORD *)this + 89) )
  {
    for ( i = 0LL; i < *v5; ++i )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 89) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 89));
    *((_QWORD *)this + 89) = 0LL;
  }
  *v5 = 0LL;
  *((_QWORD *)this + 92) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 87);
  v7 = (void *)*((_QWORD *)this + 82);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 82) = 0LL;
  }
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  v8 = (unsigned __int64 *)((char *)this + 632);
  if ( *((_QWORD *)this + 78) )
  {
    for ( j = 0LL; j < *v8; ++j )
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 78) + 8 * j));
    CoTaskMemFree(*((LPVOID *)this + 78));
    *((_QWORD *)this + 78) = 0LL;
  }
  *v8 = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 76);
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeController *)((char *)this + 256));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 30);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 25);
  *((_DWORD *)this + 47) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 22);
  CImmersiveShellComponent::~CImmersiveShellComponent((TabletModeController *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
