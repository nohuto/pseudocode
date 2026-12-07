/*
 * XREFs of ?v_DismissView@VirtualDesktopSwitcherHost@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Cancel@?$consume_Windows_System_Threading_IThreadPoolTimer@UIThreadPoolTimer@Threading@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?get@?$weak_ref@UIListViewBase4@Controls@Xaml@UI@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@UIListViewBase@Controls@Xaml@UI@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@UIUIElement3@Xaml@UI@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@UIUIElement4@Xaml@UI@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?get@?$weak_ref@UIUIElement@Xaml@UI@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?IsVisible@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?revoke@?$event_revoker@UIFrameworkElement@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIFrameworkElement@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BBGA@AA@impl@winrt@@QEAAXXZ
 *     ?revoke@?$event_revoker@UIUIElement@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIUIElement@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BCAA@AA@impl@winrt@@QEAAXXZ
 *     ?revoke@?$event_revoker@UIUIElement@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIUIElement@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BCBA@AA@impl@winrt@@QEAAXXZ
 *     ?revoke_impl@?$event_revoker@UIListViewBase4@Controls@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIListViewBase4@Controls@Xaml@UI@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@AEAAXUIListViewBase4@Controls@Xaml@UI@Windows@3@@Z
 *     ?revoke_impl@?$event_revoker@UIListViewBase@Controls@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIListViewBase@Controls@Xaml@UI@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BNA@AA@impl@winrt@@AEAAXUIListViewBase@Controls@Xaml@UI@Windows@3@@Z
 *     ?revoke_impl@?$event_revoker@UIUIElement3@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIUIElement3@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BFI@AA@impl@winrt@@AEAAXUIUIElement3@Xaml@UI@Windows@3@@Z
 *     ?revoke_impl@?$event_revoker@UIUIElement4@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIUIElement4@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BII@AA@impl@winrt@@AEAAXUIUIElement4@Xaml@UI@Windows@3@@Z
 *     ?revoke_impl@?$event_revoker@UIUIElement@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIUIElement@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BBHA@AA@impl@winrt@@AEAAXUIUIElement@Xaml@UI@Windows@3@@Z
 *     ?revoke_impl@?$event_revoker@UIUIElement@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIUIElement@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BBIA@AA@impl@winrt@@AEAAXUIUIElement@Xaml@UI@Windows@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall VirtualDesktopSwitcherHost::v_DismissView(VirtualDesktopSwitcherHost *this)
{
  _RTL_CRITICAL_SECTION *v2; // r15
  int v3; // r12d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  signed int v9; // eax
  void *v10; // rbx
  std::_Ref_count_base *v11; // rcx
  __int64 v12; // rdi
  __int64 *v13; // rax
  __int64 v14; // rdi
  __int64 *v15; // rax
  __int64 v16; // rdi
  __int64 *v17; // rax
  __int64 v18; // rdi
  __int64 *v19; // rax
  __int64 v20; // rdi
  __int64 *v21; // rax
  __int64 v22; // rdi
  __int64 *v23; // rax
  __int64 v24; // [rsp+70h] [rbp+40h] BYREF
  __int64 v25; // [rsp+78h] [rbp+48h] BYREF
  __int64 v26; // [rsp+80h] [rbp+50h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 24) & -(__int64)(this != (VirtualDesktopSwitcherHost *)8));
  v3 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2, 1);
  if ( tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest,SwitcherTip::_tip_VirtualDesktopSwitcherShowReliabiltyTest>>::operator bool((__int64 *)this + 22) )
  {
    tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::complete((__int64 *)this + 22);
  }
  v5 = *((_QWORD *)this + 52);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 72LL))(v5, *((_QWORD *)this + 53));
    v24 = 0LL;
    winrt::Windows::Foundation::IUnknown::operator=(
      (VirtualDesktopSwitcherHost *)((char *)this + 416),
      (winrt::Windows::Foundation::IUnknown *)&v24);
    if ( v24 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v24);
    }
  }
  v6 = *((_QWORD *)this + 36);
  if ( v6 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v6 + 24LL))(
      v6,
      &winrt::impl::guid_v<winrt::Windows::UI::Xaml::IDragStartingEventArgs>,
      &v24);
    v7 = v24;
    v8 = v24;
  }
  else
  {
    v7 = 0LL;
    v8 = 0LL;
  }
  v25 = v7;
  if ( v8 )
  {
    LOBYTE(v4) = 1;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 56LL))(v7, v4);
    if ( v9 < 0 )
    {
      winrt::throw_hresult(v9);
    }
  }
  if ( v8 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v25);
  }
  __abi_winrt_ptr_assign((_QWORD *)this + 20, 0LL);
  __abi_winrt_ptr_assign((_QWORD *)this + 19, 0LL);
  __abi_winrt_ptr_assign((_QWORD *)this + 21, 0LL);
  v10 = (void *)*((_QWORD *)this + 64);
  *((_QWORD *)this + 64) = 0LL;
  if ( v10 )
  {
    if ( VirtualDesktopSwitcherHook::s_vdsHookData )
    {
      VirtualDesktopSwitcherHook::s_vdsHookData = 0LL;
      v11 = qword_18098F2A0;
      qword_18098F2A0 = 0LL;
      if ( v11 )
      {
        std::_Ref_count_base::_Decref(v11);
      }
    }
    operator delete(v10);
  }
  if ( *((_QWORD *)this + 27) )
  {
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsVisible(
      (_QWORD *)this + 27,
      0LL);
  }
  _revoke___event_revoker_UIUIElement_Xaml_UI_Windows_winrt___MP8type___abi_UIUIElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BCBA_AA_impl_winrt__QEAAXXZ((__int64 *)this + 30);
  _revoke___event_revoker_UIUIElement_Xaml_UI_Windows_winrt___MP8type___abi_UIUIElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BCAA_AA_impl_winrt__QEAAXXZ((__int64 *)this + 32);
  v24 = 0LL;
  v12 = *((_QWORD *)this + 41);
  *((_QWORD *)this + 41) = 0LL;
  v25 = v12;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 41, &v24);
  v13 = winrt::weak_ref<winrt::Windows::UI::Xaml::IUIElement4>::get(&v25, &v26);
  _revoke_impl___event_revoker_UIUIElement4_Xaml_UI_Windows_winrt___MP8type___abi_UIUIElement4_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BII_AA_impl_winrt__AEAAXUIUIElement4_Xaml_UI_Windows_3__Z(
    (__int64)this + 328,
    v13);
  if ( v12 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
  }
  if ( v24 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  }
  _revoke___event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAAXXZ((__int64 *)this + 50);
  v24 = 0LL;
  v14 = *((_QWORD *)this + 37);
  *((_QWORD *)this + 37) = 0LL;
  v25 = v14;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 37, &v24);
  v15 = winrt::weak_ref<winrt::Windows::UI::Xaml::Controls::IListViewBase>::get(&v25, &v26);
  _revoke_impl___event_revoker_UIListViewBase_Controls_Xaml_UI_Windows_winrt___MP8type___abi_UIListViewBase_Controls_Xaml_UI_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BNA_AA_impl_winrt__AEAAXUIListViewBase_Controls_Xaml_UI_Windows_3__Z(
    (__int64)this + 296,
    v15);
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
  }
  if ( v24 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  }
  v24 = 0LL;
  v16 = *((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = 0LL;
  v25 = v16;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 39, &v24);
  v17 = winrt::weak_ref<winrt::Windows::UI::Xaml::Controls::IListViewBase4>::get(&v25, &v26);
  _revoke_impl___event_revoker_UIListViewBase4_Controls_Xaml_UI_Windows_winrt___MP8type___abi_UIListViewBase4_Controls_Xaml_UI_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__AEAAXUIListViewBase4_Controls_Xaml_UI_Windows_3__Z(
    (__int64)this + 312,
    v17);
  if ( v16 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
  }
  if ( v24 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  }
  v24 = 0LL;
  v18 = *((_QWORD *)this + 43);
  *((_QWORD *)this + 43) = 0LL;
  v25 = v18;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 43, &v24);
  v19 = winrt::weak_ref<winrt::Windows::UI::Xaml::IUIElement>::get(&v25, &v26);
  _revoke_impl___event_revoker_UIUIElement_Xaml_UI_Windows_winrt___MP8type___abi_UIUIElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBHA_AA_impl_winrt__AEAAXUIUIElement_Xaml_UI_Windows_3__Z(
    (__int64)this + 344,
    v19);
  if ( v18 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
  }
  if ( v24 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  }
  v24 = 0LL;
  v20 = *((_QWORD *)this + 45);
  *((_QWORD *)this + 45) = 0LL;
  v25 = v20;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 45, &v24);
  v21 = winrt::weak_ref<winrt::Windows::UI::Xaml::IUIElement>::get(&v25, &v26);
  _revoke_impl___event_revoker_UIUIElement_Xaml_UI_Windows_winrt___MP8type___abi_UIUIElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBIA_AA_impl_winrt__AEAAXUIUIElement_Xaml_UI_Windows_3__Z(
    (__int64)this + 360,
    v21);
  if ( v20 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
  }
  if ( v24 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  }
  v24 = 0LL;
  v22 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  v25 = v22;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 34, &v24);
  v23 = winrt::weak_ref<winrt::Windows::UI::Xaml::IUIElement3>::get(&v25, &v26);
  _revoke_impl___event_revoker_UIUIElement3_Xaml_UI_Windows_winrt___MP8type___abi_UIUIElement3_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BFI_AA_impl_winrt__AEAAXUIUIElement3_Xaml_UI_Windows_3__Z(
    (__int64)this + 272,
    v23);
  if ( v22 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v25);
  }
  if ( v24 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v24);
  }
  if ( *((_QWORD *)this + 49) )
  {
    winrt::impl::consume_Windows_System_Threading_IThreadPoolTimer<winrt::Windows::System::Threading::IThreadPoolTimer>::Cancel((_QWORD *)this + 49);
    v24 = 0LL;
    winrt::Windows::Foundation::IUnknown::operator=(
      (VirtualDesktopSwitcherHost *)((char *)this + 392),
      (winrt::Windows::Foundation::IUnknown *)&v24);
    if ( v24 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v24);
    }
  }
  v24 = 0LL;
  winrt::Windows::Foundation::IUnknown::operator=(
    (VirtualDesktopSwitcherHost *)((char *)this + 216),
    (winrt::Windows::Foundation::IUnknown *)&v24);
  if ( v24 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v24);
  }
  *((_DWORD *)this + 130) = 2;
  if ( v3 >= 0 )
  {
    LeaveCriticalSection(v2);
  }
}
