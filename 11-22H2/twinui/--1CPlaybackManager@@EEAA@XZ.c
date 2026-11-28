/*
 * XREFs of ??1CPlaybackManager@@EEAA@XZ @ 0x180347310
 * Callers:
 *     ??_GCPlaybackManager@@EEAAPEAXI@Z @ 0x180347634 (--_GCPlaybackManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364BC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18003AD44 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18009C698 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAPEAXI@Z @ 0x180347564 (--_G-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CPlaybackManager::~CPlaybackManager(CPlaybackManager *this)
{
  _QWORD *v2; // rdi

  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::`vftable';
  *((_QWORD *)this + 5) = &CPlaybackManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &CPlaybackManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &CPlaybackManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>>'};
  *((_QWORD *)this + 17) = &CPlaybackManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>>'};
  *((_QWORD *)this + 18) = &CPlaybackManager::`vftable'{for `IImmersiveAppCrusherNotification'};
  *((_QWORD *)this + 19) = &CPlaybackManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>'};
  *((_QWORD *)this + 20) = &CPlaybackManager::`vftable'{for `IBackStackApplicationNotification'};
  *((_QWORD *)this + 21) = &CPlaybackManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveSessionIdleNotification>'};
  *((_QWORD *)this + 23) = &CPlaybackManager::`vftable'{for `IServiceMonitorClient'};
  while ( 1 )
  {
    v2 = (_QWORD *)*((_QWORD *)this + 39);
    if ( v2 == (_QWORD *)-1LL )
      break;
    *((_QWORD *)this + 39) = *v2;
    utl::shared_ptr<CPlaybackManager::HostedAppContext>::`scalar deleting destructor'(v2 + 1);
    operator delete(v2, (const struct std::nothrow_t *)&std::nothrow);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 26);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 24);
  *((_DWORD *)this + 45) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 16);
  CImmersiveShellComponent::~CImmersiveShellComponent((CPlaybackManager *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
