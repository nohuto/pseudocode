/*
 * XREFs of ??1TransitionCoordinator@@UEAA@XZ
 * Callers:
 *     ??_GTransitionCoordinator@@UEAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??1TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall TransitionCoordinator::~TransitionCoordinator(
        TransitionCoordinator *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  char *v7; // rcx
  unsigned int v8; // edi
  char *v9; // rdx
  char *v10; // rax
  __int64 v11; // rcx

  *(_QWORD *)this = &TransitionCoordinator::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>>'};
  *((_QWORD *)this + 3) = &TransitionCoordinator::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &TransitionCoordinator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &TransitionCoordinator::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>>'};
  *((_QWORD *)this + 12) = &TransitionCoordinator::`vftable'{for `ITabletModeChangeListener'};
  *((_QWORD *)this + 13) = &TransitionCoordinator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITimerCallback>'};
  TransitionCoordinator::StopCoordination((__int64)this, 4, a3, a4);
  TransitionCoordinatorTelemetry::TransitionCoordinationActivity::~TransitionCoordinationActivity((TransitionCoordinator *)((char *)this + 248));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 208));
  v5 = *((_QWORD *)this + 25);
  if ( v5 )
  {
    *((_QWORD *)this + 25) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *((_QWORD *)this + 24);
  if ( v6 )
  {
    *((_QWORD *)this + 24) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = (char *)*((_QWORD *)this + 23);
  if ( v7 )
  {
    v8 = 0;
    if ( *((_DWORD *)this + 43) )
    {
      v9 = (char *)*((_QWORD *)this + 23);
      do
      {
        v7 = v9;
        v10 = &v9[16 * v8];
        if ( *(_DWORD *)v10 == 1 )
        {
          *(_DWORD *)v10 = 2;
          v11 = *((_QWORD *)v10 + 1);
          if ( v11 )
          {
            *((_QWORD *)v10 + 1) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
          ++*((_DWORD *)this + 44);
          --*((_DWORD *)this + 42);
          v7 = (char *)*((_QWORD *)this + 23);
        }
        ++v8;
        v9 = v7;
      }
      while ( v8 < *((_DWORD *)this + 43) );
    }
    LocalFree(v7);
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_DWORD *)this + 42) = 0;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((TransitionCoordinator *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
