/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x180143D40
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_InitCoro$2 @ 0x180143CE4 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_InitCoro$2.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x18005CEDC (--$try_query@UISettingItem@DataModel@SystemSettings@@@-$com_ptr_t@UIWeakReference@@Uerr_exceptio.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1800B1504 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180106860 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x180114B20 (-add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ.c)
 *     ??$LockScreenDeleteWidgetAsyncCalled@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x180137268 (--$LockScreenDeleteWidgetAsyncCalled@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x180138058 (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@experimental@std@@@Z @ 0x180138518 (--$await_suspend@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPe.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@experimental@std@@@?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@experimental@std@@@experimental@std@@@Z @ 0x180138534 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSe.c)
 *     ??$com_weak_query@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@Z @ 0x1801398C8 (--$com_weak_query@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@wil@@YA-AV-$com_p.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18013F8EC (--1-$test_data_control@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details.c)
 *     ??1enable_await_cancellation@winrt@@QEAA@XZ @ 0x18014028C (--1enable_await_cancellation@winrt@@QEAA@XZ.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801405DC (--4hstring@winrt@@QEAAAEAU01@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@1@XZ @ 0x180140790 (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@t.c)
 *     ?DeleteAsync@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x180143C8C (-DeleteAsync@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shel.c)
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18014633C (-GetProperties@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtens.c)
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180148B60 (-GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA-AUWidgetCan.c)
 *     ?Id@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x180149724 (-Id@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@Wind.c)
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180152E08 (-WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_strin.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180152E7C (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ @ 0x180153A54 (-await_ready@-$notify_awaiter@U-$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Manage.c)
 *     ?await_resume@?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ @ 0x180153CE4 (-await_resume@-$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ.c)
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ @ 0x180153D34 (-await_resume@-$notify_awaiter@Uawaitable@-1--resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@X.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ @ 0x180154D80 (-complete@-$tip_test@V-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSetti.c)
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@experimental@std@@QEBA?AUsuspend_never@34@XZ @ 0x180156D18 (-final_suspend@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSetti.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x18018C2CC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__ResumeCoro_1(char *Block)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  signed int v6; // eax
  __int64 v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rdx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax

  try
  {
    switch ( *((_WORD *)Block + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_16;
      case 2:
        v2 = *(_QWORD *)(Block + 305);
        *((_QWORD *)Block + 2) = v2;
        wil::com_weak_query<SystemSettings::Personalization::LockScreenWidgetSetting *>(
          (_QWORD *)Block + 3,
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 2);
        *((_QWORD *)Block + 4) = *(_QWORD *)(v2 + 384);
        winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)(Block + 32));
        SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(v2, Block + 40);
        Block[72] = 0;
        *((_QWORD *)Block + 10) = Block + 72;
        if ( (unsigned __int8)((__int64 (*)(void))winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready)() )
          goto LABEL_6;
        *((_WORD *)Block + 4) = 4;
        ___await_suspend_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAVPersonalizePreview_Personalization_SystemSettings__V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__USize_23__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAVPersonalizePreview_Personalization_SystemSettings__V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__USize_23__experimental_std___experimental_std___Z(
          v3,
          Block);
        return;
      case 4:
LABEL_6:
        _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ(Block + 80);
        v4 = Block + 40;
        if ( *((_QWORD *)Block + 8) >= 8uLL )
          v4 = (_QWORD *)*v4;
        *((_QWORD *)Block + 11) = v4;
        PersonalizeSettingsTelemetry::LockScreenDeleteWidgetAsyncCalled<unsigned short const *>((__int64 *)Block + 11);
        winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::Id(
          Block + 32,
          Block + 96);
        v5 = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::DeleteAsync(
               (__int64 *)Block + 4,
               (_QWORD *)Block + 13);
        *((_QWORD *)Block + 14) = 0LL;
        *((_QWORD *)Block + 15) = v5;
        *((_QWORD *)Block + 16) = 0LL;
        Block[136] = 1;
        if ( (unsigned __int8)winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(Block + 112) )
          goto LABEL_11;
        *((_WORD *)Block + 4) = 6;
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetSetting *>::promise_type>();
        return;
      case 5:
        std::wstring::_Tidy_deallocate((__int64)(Block + 40));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)Block + 4);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 3);
        goto LABEL_16;
      case 6:
LABEL_11:
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::await_resume(Block + 112);
        winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)Block + 14);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)Block + 13);
        SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(Block + 144);
        *((_QWORD *)Block + 19) = *((_QWORD *)Block + 12);
        winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
          Block + 144,
          Block + 184);
        v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)Block + 23) + 96LL))(*((_QWORD *)Block + 23));
        if ( v6 < 0 )
          winrt::throw_hresult(v6);
        wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
          (__int64 *)Block + 3,
          (_QWORD *)Block + 24);
        if ( *((_QWORD *)Block + 24) )
        {
          *((_QWORD *)Block + 25) = 0LL;
          v7 = *(_QWORD *)(Block + 305);
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v7 + 384), (__int64 *)Block + 25);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)Block + 25);
          *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::operator->(
                         v7 + 392,
                         (__int64 *)Block + 26)
                    + 308) = 0;
          tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>((void **)Block + 26);
          *((_QWORD *)Block + 27) = 0LL;
          *((_QWORD *)Block + 28) = 0LL;
          *((_DWORD *)Block + 54) = 6;
          v8 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(v7, Block + 232);
          std::wstring::operator std::basic_string_view<unsigned short>(v8, (_QWORD *)Block + 33);
          winrt::hstring::operator=((__int64)(Block + 224), v9);
          std::wstring::_Tidy_deallocate((__int64)(Block + 232));
          Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
          *((_QWORD *)Block + 37) = Block + 216;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::Personalization::LockScreenWidgetsNotification>::_Notify<_lambda_683a43ecce25c5513b8af4f29c231e3d_>(
            (__int64)Instance,
            (int **)Block + 37);
          winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Block + 28);
        }
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 24);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)Block + 23);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)Block + 18);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Block + 12);
        std::wstring::_Tidy_deallocate((__int64)(Block + 40));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)Block + 4);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 3);
        tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete(*(_QWORD *)(Block + 305) + 392LL);
        std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetSetting *>::promise_type::final_suspend(
          Block,
          Block + 288);
        goto LABEL_16;
      case 7:
        winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)Block + 14);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)Block + 13);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)Block + 12);
        std::wstring::_Tidy_deallocate((__int64)(Block + 40));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)Block + 4);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 3);
LABEL_16:
        if ( *((_WORD *)Block + 5) )
          operator delete(Block);
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)Block + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>::promise_type::unhandled_exception();
  }
}
