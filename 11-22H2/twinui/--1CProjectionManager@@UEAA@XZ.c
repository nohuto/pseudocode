/*
 * XREFs of ??1CProjectionManager@@UEAA@XZ @ 0x180078F20
 * Callers:
 *     ??_GCProjectionManager@@UEAAPEAXI@Z @ 0x180078EE0 (--_GCProjectionManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364BC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18003AD44 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1802B62A4 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??_G?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18034A1CC (--_G-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CProjectionManager::~CProjectionManager(CProjectionManager *this)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 i; // rsi

  *(_QWORD *)this = &CProjectionManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>>'};
  *((_QWORD *)this + 4) = &CProjectionManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>>'};
  *((_QWORD *)this + 9) = &CProjectionManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 10) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 17) = &CProjectionManager::`vftable'{for `IProjectionManager'};
  *((_QWORD *)this + 18) = &CProjectionManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>'};
  *((_QWORD *)this + 19) = &CProjectionManager::`vftable'{for `IAppSwitcherNotification'};
  *((_QWORD *)this + 20) = &CProjectionManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'};
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 36);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 34);
  v2 = (unsigned __int64 *)((char *)this + 208);
  if ( *((_QWORD *)this + 25) )
  {
    for ( i = 0LL; i < *v2; ++i )
      Microsoft::WRL::ComPtr<IProjectionContext>::`scalar deleting destructor'(*((_QWORD *)this + 25) + 8 * i);
    CTContainer_PolicyLocalMem::DestroyMem(*((void **)this + 25));
    *((_QWORD *)this + 25) = 0LL;
  }
  *v2 = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 23);
  *((_DWORD *)this + 43) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CProjectionManager *)((char *)this + 72));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CProjectionManager *)((char *)this + 32));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
}
