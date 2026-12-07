/*
 * XREFs of ?Show@CActionCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?HotKeyInvoked@CActionCenterExperienceManager@@UEAAJW4HotKeyKind@Experience@Shell@Internal@Windows@@@Z
 *     ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?put_IsVisible@CActionCenterExperienceManager@@UEAAJE@Z
 *     ?StartSwipe@CActionCenterExperienceManager@@UEAAJIUtagPOINT@@@Z
 *     CActionCenterExperienceManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ??$AsWeak@VCActionCenterExperienceManager@@@WRL@Microsoft@@YAJPEAVCActionCenterExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$call@P6A?AUViewCoordinator@Shell@UI@WindowsUdk@winrt@@AEBUIViewCoordinatorStatics@2345@@Z@?$factory_cache_entry@UViewCoordinator@Shell@UI@WindowsUdk@winrt@@UIViewCoordinatorStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUViewCoordinator@Shell@UI@WindowsUdk@2@AEBUIViewCoordinatorStatics@4562@@Z@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$event_revoker@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@impl@winrt@@QEAA@XZ
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ??B?$tip_test@U_tip_TouchGestureTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ActionCenterLaunchSkippedDueToDeviceLockdown@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXXZ
 *     ?ActionCenterLaunchSkippedDueToPolicy@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXXZ
 *     ?ActionCenterLaunchSkippedDueToShellNotReady@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$tip_test@U_tip_NotificationCenterShowTest@@@tip@@QEAAXXZ
 *     ?Current@?$consume_WindowsUdk_UI_Shell_IViewCoordinatorStatics@UIViewCoordinatorStatics@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_NotificationCenterShowTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_NotificationCenterShowTest@@@details@tip@@@std@@XZ
 *     ?HideViewRequested@?$consume_WindowsUdk_UI_Shell_IViewCoordinator@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BHA@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UViewCoordinator@Shell@UI@WindowsUdk@winrt@@UHideViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 *     ?RaisePropertyChangedEvent@CActionCenterExperienceManager@@AEAAJPEBG_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?revoke@?$event_revoker@UIViewCoordinator@Shell@UI@WindowsUdk@winrt@@@winrt@@QEAAXXZ
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::HideViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::HideViewRequestedEventArgs___lambda_2e8c3009fb6c7eb5169b41625b9541b8___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CActionCenterExperienceManager::Show(CActionCenterExperienceManager *this)
{
  void (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 *v4; // rax
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // r8
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  int *v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  __int64 *v15; // rsi
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 *v21; // rsi
  _QWORD *v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 *v25; // rsi
  __int64 v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rax
  int v30; // eax
  char v31; // dl
  int v32; // eax
  unsigned int v33; // esi
  int v34[2]; // [rsp+20h] [rbp-68h] BYREF
  std::_Ref_count_base *v35; // [rsp+28h] [rbp-60h]
  __int64 *v36; // [rsp+30h] [rbp-58h]
  _QWORD v37[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v38[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v39; // [rsp+58h] [rbp-30h] BYREF
  __int64 (__fastcall *v40)(__int64, __int64); // [rsp+60h] [rbp-28h]
  __int64 v41; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v43; // [rsp+98h] [rbp+10h] BYREF
  __int64 v44; // [rsp+A0h] [rbp+18h] BYREF
  _FILETIME pftDueTime; // [rsp+A8h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 42) == 2 )
  {
    return 0LL;
  }
  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_DisableNotificationCenter) )
  {
    v15 = (__int64 *)((char *)this + 784);
    if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)this + 98) )
    {
      v17 = tip::tip_test<_tip_NotificationCenterShowTest>::ensure_data((_QWORD *)this + 98);
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        v34,
        v17);
      v18 = *(_QWORD *)v34;
      tip::details::test_common_data<1>::begin_update(*(_QWORD *)v34 + 8LL);
      v19 = v18 + 194;
      if ( !v18 )
      {
        v19 = 18LL;
      }
      *(_BYTE *)v19 = 1;
      if ( v18 )
      {
        tip::details::test_common_data<1>::end_update(v18 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset(v34);
      }
      if ( v35 )
      {
        std::_Ref_count_base::_Decref(v35);
      }
      tip::tip_test<_tip_NotificationCenterShowTest>::complete(v15);
    }
    NotificationCenterUITelemetry::NotificationCenterTelemetry::ActionCenterLaunchSkippedDueToPolicy(v16);
    return 2147943660LL;
  }
  if ( *((_BYTE *)this + 752) )
  {
    v21 = (__int64 *)((char *)this + 784);
    if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)this + 98) )
    {
      v22 = tip::tip_test<_tip_NotificationCenterShowTest>::ensure_data((_QWORD *)this + 98);
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        v34,
        v22);
      v23 = *(_QWORD *)v34;
      tip::details::test_common_data<1>::begin_update(*(_QWORD *)v34 + 8LL);
      v24 = v23 + 194;
      if ( !v23 )
      {
        v24 = 18LL;
      }
      *(_BYTE *)v24 = 1;
      if ( v23 )
      {
        tip::details::test_common_data<1>::end_update(v23 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset(v34);
      }
      if ( v35 )
      {
        std::_Ref_count_base::_Decref(v35);
      }
      tip::tip_test<_tip_NotificationCenterShowTest>::complete(v21);
    }
    NotificationCenterUITelemetry::NotificationCenterTelemetry::ActionCenterLaunchSkippedDueToDeviceLockdown(v20);
    return 2147943660LL;
  }
  if ( *((_BYTE *)this + 484) )
  {
    if ( !*((_QWORD *)this + 85) )
    {
      ThreadpoolTimer = CreateThreadpoolTimer(
                          lambda_72bb965eb99aed160cfe5c3d112b1de9_::_lambda_invoker_cdecl_,
                          this,
                          0LL);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        (_TP_TIMER **)this + 85,
        ThreadpoolTimer);
      pftDueTime.dwHighDateTime = -1;
      pftDueTime.dwLowDateTime = -100000000;
      SetThreadpoolTimer(*((PTP_TIMER *)this + 85), &pftDueTime, 0, 0);
    }
    v36 = &qword_18098E048;
    _InterlockedIncrement64(&qword_18098E048);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ViewCoordinator,winrt::WindowsUdk::UI::Shell::IViewCoordinatorStatics> )
    {
      winrt::impl::consume_WindowsUdk_UI_Shell_IViewCoordinatorStatics<winrt::WindowsUdk::UI::Shell::IViewCoordinatorStatics>::Current(
        &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ViewCoordinator,winrt::WindowsUdk::UI::Shell::IViewCoordinatorStatics>,
        &v43);
      _InterlockedDecrement64(&qword_18098E048);
    }
    else
    {
      _InterlockedDecrement64(&qword_18098E048);
      *(_QWORD *)v34 = _lambda_80fc32ba40679525b9bdda7c054c7fb2_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ViewCoordinator,winrt::WindowsUdk::UI::Shell::IViewCoordinatorStatics>::call<winrt::WindowsUdk::UI::Shell::ViewCoordinator (*)(winrt::WindowsUdk::UI::Shell::IViewCoordinatorStatics const &)>(
        v2,
        (__int64)&v43,
        (void (__fastcall **)(__int64, __int64 *))v34);
    }
    v44 = 0LL;
    *(_QWORD *)v34 = &v44;
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)v34);
    v5 = Microsoft::WRL::AsWeak<CActionCenterExperienceManager>((__int64)this, v4);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        940LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v44);
      if ( v43 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v43);
      }
      return v6;
    }
    else
    {
      v37[0] = this;
      v37[1] = v44;
      if ( v44 )
      {
        (*(void (**)(void))(*(_QWORD *)v44 + 8LL))();
      }
      winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::HideViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::HideViewRequestedEventArgs___lambda_2e8c3009fb6c7eb5169b41625b9541b8___(
        &pftDueTime,
        v37);
      v8 = winrt::impl::consume_WindowsUdk_UI_Shell_IViewCoordinator<winrt::WindowsUdk::UI::Shell::IViewCoordinator>::HideViewRequested(
             &v43,
             v38,
             v7,
             &pftDueTime);
      v9 = v8[1];
      v10 = *v8;
      *v8 = 0LL;
      v39 = v10;
      v40 =  winrt::impl::abi<winrt::WindowsUdk::UI::Shell::IViewCoordinator,void>::type::`vcall'{112,{flat}};
      v41 = v9;
      if ( (__int64 *)((char *)this + 760) != &v39 )
      {
        winrt::event_revoker<winrt::WindowsUdk::UI::Shell::IViewCoordinator>::revoke((__int64)this + 760);
        winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 95, &v39);
        *((_QWORD *)this + 96) = v40;
        *((_QWORD *)this + 97) = v41;
      }
      winrt::event_revoker<winrt::WindowsUdk::UI::Shell::IViewCoordinator>::revoke((__int64)&v39);
      if ( v39 )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v39);
      }
      __1__event_revoker_UIViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BHA_AA_impl_winrt__QEAA_XZ(v38);
      if ( pftDueTime )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&pftDueTime);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v44);
      if ( v43 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v43);
      }
      if ( *((_QWORD *)this + 19) )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
          `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
          1u,
          3u,
          v11);
        v30 = CActionCenterExperienceManager::RaisePropertyChangedEvent(
                this,
                L"SuppressAnimations",
                *((_BYTE *)this + 432));
        if ( v30 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            970LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
            (const char *)(unsigned int)v30);
        }
        v32 = CActionCenterExperienceManager::PositionView(this, v31);
        v33 = v32;
        if ( v32 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            972LL,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
            (const char *)(unsigned int)v32);
          return v33;
        }
      }
      v12 = CSingleViewShellExperience::Show((__int64)this + 128, 0LL);
      v13 = v12;
      if ( v12 >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        975LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
  }
  else
  {
    v25 = (__int64 *)((char *)this + 784);
    if ( tip::tip_test<_tip_TouchGestureTest>::operator bool((__int64 *)this + 98) )
    {
      v27 = tip::tip_test<_tip_NotificationCenterShowTest>::ensure_data((_QWORD *)this + 98);
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        v34,
        v27);
      v28 = *(_QWORD *)v34;
      tip::details::test_common_data<1>::begin_update(*(_QWORD *)v34 + 8LL);
      v29 = v28 + 195;
      if ( !v28 )
      {
        v29 = 19LL;
      }
      *(_BYTE *)v29 = 1;
      if ( v28 )
      {
        tip::details::test_common_data<1>::end_update(v28 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset(v34);
      }
      if ( v35 )
      {
        std::_Ref_count_base::_Decref(v35);
      }
      tip::tip_test<_tip_NotificationCenterShowTest>::complete(v25);
    }
    NotificationCenterUITelemetry::NotificationCenterTelemetry::ActionCenterLaunchSkippedDueToShellNotReady(v26);
    return 2147549183LL;
  }
}
