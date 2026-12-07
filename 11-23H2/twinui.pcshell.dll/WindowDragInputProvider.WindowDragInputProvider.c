/*
 * XREFs of ??0WindowDragInputProvider@@QEAA@PEAUIPrivilegedArrangementOperations@@@Z
 * Callers:
 *     ??0SnapFlyoutHost@@QEAA@PEAUIPrivilegedArrangementOperations@@@Z
 * Callees:
 *     ??0bad_alloc@std@@QEAA@XZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$factory_event_revoker@UIDesktopSnapLayoutManagerStatics@SnapComponent@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UIDesktopSnapLayoutManagerStatics@SnapComponent@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BEA@AA@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?make_weak_ref@?$root_implements@UWindowsTracker@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ
 *     ?ResetNotificationBoundary@DesktopSnapLayoutManager@SnapComponent@Shell@Internal@Windows@winrt@@SA?AU?$factory_event_revoker@UIDesktopSnapLayoutManagerStatics@SnapComponent@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UIDesktopSnapLayoutManagerStatics@SnapComponent@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BEA@AA@impl@6@Uauto_revoke_t@6@AEBUResetNotificationBoundaryHandler@23456@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_
 */

// Hidden C++ exception states: #wind=14
WindowDragInputProvider *__fastcall WindowDragInputProvider::WindowDragInputProvider(
        WindowDragInputProvider *this,
        struct IPrivilegedArrangementOperations *a2)
{
  volatile signed __int32 *weak_ref; // rax
  signed int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  winrt::Windows::Foundation::IUnknown *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v13; // [rsp+28h] [rbp-50h] BYREF
  volatile signed __int32 *v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h]
  _BYTE v17[16]; // [rsp+48h] [rbp-30h] BYREF
  _BYTE pExceptionObject[32]; // [rsp+58h] [rbp-20h] BYREF
  _QWORD *v19; // [rsp+A8h] [rbp+30h]
  __int64 v20; // [rsp+B0h] [rbp+38h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+40h] BYREF

  *((_QWORD *)this + 2) = &winrt::impl::produce<SnapFlyoutHost,winrt::Windows::Foundation::IInspectable>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &WindowDragInputProvider::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IPrivilegedArrangementOperations *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *(_OWORD *)((char *)this + 88) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  weak_ref = winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::WindowsTracker,winrt::Windows::Internal::Shell::WindowsTracker>::make_weak_ref((volatile signed __int64 *)this);
  if ( !weak_ref )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
    throw (std::bad_alloc *)pExceptionObject;
  }
  v14 = weak_ref;
  v21 = 0LL;
  v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)weak_ref + 24LL))(weak_ref, &v21);
  if ( v4 < 0 )
  {
    winrt::throw_hresult(v4);
  }
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v14);
  v5 = v21;
  v21 = 0LL;
  v20 = v5;
  v19 = operator new(24LL);
  v6 = v20;
  v20 = 0LL;
  v19[1] = v6;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_DWORD *)v19 + 4) = 1;
  *v19 = off_1807AF9D8;
  v13 = v19;
  lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_(&v20);
  v8 = winrt::Windows::Internal::Shell::SnapComponent::DesktopSnapLayoutManager::ResetNotificationBoundary(
         (winrt::Windows::Foundation::IUnknown *)v17,
         v7,
         &v13);
  v9 = *(_QWORD *)v8;
  *(_QWORD *)v8 = 0LL;
  v16 = *((_QWORD *)v8 + 1);
  v15 = 0LL;
  v12 = v9;
  winrt::Windows::Foundation::IUnknown::operator=(
    (winrt::Windows::Foundation::IUnknown *)&v15,
    (WindowDragInputProvider *)((char *)this + 88));
  winrt::Windows::Foundation::IUnknown::operator=(
    (WindowDragInputProvider *)((char *)this + 88),
    (winrt::Windows::Foundation::IUnknown *)&v12);
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v12);
  v10 = v16;
  v16 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = v10;
  __1__factory_event_revoker_UIDesktopSnapLayoutManagerStatics_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UIDesktopSnapLayoutManagerStatics_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BEA_AA_impl_winrt__QEAA_XZ((winrt::Windows::Foundation::IUnknown *)&v15);
  __1__factory_event_revoker_UIDesktopSnapLayoutManagerStatics_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UIDesktopSnapLayoutManagerStatics_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BEA_AA_impl_winrt__QEAA_XZ((winrt::Windows::Foundation::IUnknown *)v17);
  winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v13);
  if ( v21 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v21);
  }
  return this;
}
