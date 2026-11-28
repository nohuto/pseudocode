/*
 * XREFs of ??1CEdgeUiManager@@MEAA@XZ @ 0x180072094
 * Callers:
 *     ??_GCEdgeUiManager@@MEAAPEAXI@Z @ 0x180072054 (--_GCEdgeUiManager@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1800364AC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1?$com_ptr_t@UITouchEdgeGesture@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180036990 (--1-$com_ptr_t@UITouchEdgeGesture@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180059BCC (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAXXZ @ 0x180077074 (-RemoveAll@-$CTSimpleArray@PEAX$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAX@@V-$CSimpleArrayStandardComp.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18008F7F8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18009A840 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiManager::~CEdgeUiManager(CEdgeUiManager *this)
{
  char *v2; // rbp
  __int64 *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  wil::details *v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 *v9; // rdi
  unsigned __int64 i; // rsi

  *(_QWORD *)this = &CEdgeUiManager::`vftable';
  *((_QWORD *)this + 3) = &CEdgeUiManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 4) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 11) = &CEdgeUiManager::`vftable'{for `IImmersiveShellHookNotification'};
  *((_QWORD *)this + 12) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorNotificationSync,IImmersiveMonitorNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveSystemModeNotification,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>'};
  *((_QWORD *)this + 13) = &CEdgeUiManager::`vftable'{for `IImmersiveSystemModeNotification'};
  *((_QWORD *)this + 14) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveLayoutChanges,IFullScreenPositionerNotification,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>'};
  *((_QWORD *)this + 15) = &CEdgeUiManager::`vftable'{for `IFullScreenPositionerNotification'};
  *((_QWORD *)this + 16) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents,IInputHostLayoutChanges,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>'};
  *((_QWORD *)this + 17) = &CEdgeUiManager::`vftable'{for `IInputHostLayoutChanges'};
  *((_QWORD *)this + 18) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IEdgeUiManager,IEdgeUiManagerInternal,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>>>'};
  *((_QWORD *)this + 19) = &CEdgeUiManager::`vftable'{for `IEdgeUiManagerInternal'};
  *((_QWORD *)this + 20) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiInputCallback,IEdgeUiPolicy,ITabletModeChangeListener>'};
  *((_QWORD *)this + 21) = &CEdgeUiManager::`vftable'{for `IEdgeUiPolicy'};
  *((_QWORD *)this + 22) = &CEdgeUiManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener>'};
  v2 = (char *)this + 368;
  v3 = (__int64 *)((char *)this + 368);
  v4 = 9LL;
  do
  {
    v5 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  wil::com_ptr_t<ITouchEdgeGesture,wil::err_returncode_policy>::~com_ptr_t<ITouchEdgeGesture,wil::err_returncode_policy>((__int64 *)this + 84);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((volatile signed __int32 **)this + 83);
  v7 = (wil::details *)*((_QWORD *)this + 82);
  if ( v7 )
    wil::details::delete_wnf_subscription_state(v7, v6);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 78);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 77);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 76);
  v8 = *((_QWORD *)this + 75);
  if ( v8 )
  {
    *((_QWORD *)this + 75) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 74);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 73);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 72);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 71);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 70);
  v9 = (unsigned __int64 *)((char *)this + 536);
  if ( *((_QWORD *)this + 66) )
  {
    for ( i = 0LL; i < *v9; ++i )
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(*((_QWORD *)this + 66) + 8 * i);
    CoTaskMemFree(*((LPVOID *)this + 66));
    *((_QWORD *)this + 66) = 0LL;
  }
  *v9 = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((char *)this + 520);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((char *)this + 512);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((char *)this + 504);
  `eh vector destructor iterator'(
    (char *)this + 440,
    8uLL,
    8uLL,
    (void (*)(void *))Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>);
  `eh vector destructor iterator'(v2, 8uLL, 9uLL, Microsoft::WRL::ComPtr<IEdgeUiInput>::~ComPtr<IEdgeUiInput>);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 45);
  CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::RemoveAll((char *)this + 328);
  *((_DWORD *)this + 51) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CEdgeUiManager *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
