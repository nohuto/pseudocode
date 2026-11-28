/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1 @ 0x180150580
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_InitCoro$2 @ 0x180150520 (SystemSettings--Personalization--LockScreenWidgetsPlatformInstall--StartInstall$_InitCoro$2.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800F75B8 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z @ 0x180104F08 (--$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBUIAsyncActio.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18010AA58 (-GetResults@-$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@i.c)
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180111000 (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@.c)
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z @ 0x180114B50 (-check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@experimental@std@@@Z @ 0x180138518 (--$await_suspend@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPe.c)
 *     ??$com_weak_query@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@Z @ 0x18013997C (--$com_weak_query@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@wil@@YA-.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z @ 0x18013D218 (--$wait_for_completed@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA-A_PAEBU-$I.c)
 *     ??0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z @ 0x18013EA2C (--0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z.c)
 *     ??0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z @ 0x18013EB88 (--0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z.c)
 *     ?AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ @ 0x180141D10 (-AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ.c)
 *     ?AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ @ 0x180141DF0 (-AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ.c)
 *     ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ @ 0x180141E30 (-AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ @ 0x180147B54 (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@_N@Foundation@Window.c)
 *     ?InstallInboxedPackageAsync@LockScreenWidgetPackageHelperBase@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ @ 0x18014AC80 (-InstallInboxedPackageAsync@LockScreenWidgetPackageHelperBase@@QEAA-AU-$IAsyncOperation@_N@Found.c)
 *     ?InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX_N@Z @ 0x18014AD2C (-InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX_N@Z.c)
 *     ?InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ @ 0x18014AD7C (-InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?IsInstallationInProgress@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX_N@Z @ 0x18014B8EC (-IsInstallationInProgress@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX.c)
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ @ 0x18014BDC0 (-IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ.c)
 *     ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z @ 0x18014C56C (-LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@Q.c)
 *     ?SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhstring@winrt@@@Z @ 0x1801516E0 (-SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhst.c)
 *     ?TryInstallAsync@LockScreenWidgetPackageHelperBase@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$function@$$A6AXAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z@std@@0@Z @ 0x180151C34 (-TryInstallAsync@LockScreenWidgetPackageHelperBase@@QEAA-AUIAsyncAction@Foundation@Windows@winrt.c)
 *     ?UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z @ 0x180152994 (-UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW.c)
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z @ 0x180152D00 (-WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z.c)
 *     ?WasPreviouslyInstalled@WidgetPlatformPackageHelper@@QEAAX_N@Z @ 0x180152D4C (-WasPreviouslyInstalled@WidgetPlatformPackageHelper@@QEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55116415@@@details@wil@@QEAA_NXZ @ 0x180153848 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55116415@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ @ 0x180153884 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ.c)
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ @ 0x180153A54 (-await_ready@-$notify_awaiter@U-$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Manage.c)
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ @ 0x180153D34 (-await_resume@-$notify_awaiter@Uawaitable@-1--resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@X.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x18018C2CC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=20 #try_helpers=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1(
        char *Block)
{
  __int64 v2; // rcx
  RTL_SRWLOCK *v3; // rsi
  winrt::hstring *v4; // rax
  char *v5; // r13
  char *v6; // r12
  winrt::hstring *v7; // rax
  winrt::hstring *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 *v13; // r14
  unsigned int v14; // eax
  enum AsyncStatus v15; // edx
  char *v16; // r14
  winrt::hstring *v17; // rax
  winrt::hstring *v18; // rax
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 *v23; // r15
  unsigned int v24; // eax
  enum AsyncStatus v25; // edx
  LockScreenWidgetPackageHelperBase *v26; // rcx
  __int64 *v27; // r14
  unsigned int v28; // eax
  enum AsyncStatus v29; // edx
  char Results; // r14
  bool v31; // dl
  WidgetPlatformPackageHelper *v32; // rcx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  char *v34; // r14
  LockScreenWidgetPackageHelperBase *v35; // rcx
  winrt::hstring *v36; // rax
  winrt::hstring *v37; // rax
  __int64 *v38; // rax
  __int64 v39; // rdx
  __int64 *v40; // rax
  __int64 v41; // rdx
  __int64 *v42; // r14
  unsigned int v43; // eax
  enum AsyncStatus v44; // edx
  winrt::hstring *v45; // rax

  if ( (unsigned __int16)(*((_WORD *)Block + 4) + 1) > 6u )
  {
LABEL_43:
    __debugbreak();
  }
  else
  {
    switch ( *((_WORD *)Block + 4) )
    {
      case 0xFFFF:
      case 3:
      case 5:
        goto LABEL_41;
      case 0:
      case 1:
        goto LABEL_43;
      case 2:
        Block[16] = 0;
        *((_QWORD *)Block + 3) = Block + 16;
        if ( (unsigned __int8)winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(Block + 24) )
          goto LABEL_5;
        *((_WORD *)Block + 4) = 4;
        ___await_suspend_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAVPersonalizePreview_Personalization_SystemSettings__V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__USize_23__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAVPersonalizePreview_Personalization_SystemSettings__V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__USize_23__experimental_std___experimental_std___Z(
          v2,
          Block);
        return;
      case 4:
LABEL_5:
        _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ(Block + 24);
        v3 = *(RTL_SRWLOCK **)(Block + 1050);
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v3, 1);
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v3, 0);
        v4 = winrt::hstring::hstring(
               (winrt::hstring *)(Block + 32),
               L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_MissingDependencies");
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v3, v4);
        *((_DWORD *)Block + 14) = 1;
        *((_QWORD *)Block + 8) = L"9MSSGKG348SP";
        *((_QWORD *)Block + 9) = 12LL;
        *((_QWORD *)Block + 10) = L"MicrosoftWindows.Client.WebExperience_cw5n1h2txyewy";
        *((_QWORD *)Block + 11) = 51LL;
        v5 = Block + 96;
        *((_QWORD *)Block + 12) = 0LL;
        *((_QWORD *)Block + 14) = 0LL;
        *((_QWORD *)Block + 15) = 7LL;
        *((_WORD *)Block + 48) = 0;
        *((_QWORD *)Block + 16) = 0x826144020CLL;
        v6 = Block + 48;
        *((_QWORD *)Block + 6) = &WebExperiencePackageHelper::`vftable';
        if ( LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 48)) )
          goto LABEL_11;
        if ( !WebExperiencePackageHelper::AllowPackageInstall((WebExperiencePackageHelper *)(Block + 48)) )
        {
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v3, 0);
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v3, 1);
          v7 = winrt::hstring::hstring(
                 (winrt::hstring *)(Block + 144),
                 L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationNotAllowed");
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v3, v7);
          std::wstring::_Tidy_deallocate((__int64)(Block + 96));
          goto LABEL_39;
        }
        v8 = winrt::hstring::hstring(
               (winrt::hstring *)(Block + 152),
               L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_GettingWebExperience");
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v3, v8);
        *((_QWORD *)Block + 28) = Block + 160;
        *((_QWORD *)Block + 31) = v3;
        v9 = wil::com_weak_query<SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>(
               (_QWORD *)Block + 32,
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 31);
        v10 = *v9;
        *v9 = 0LL;
        *((_QWORD *)Block + 30) = v3;
        *((_QWORD *)Block + 20) = off_1802968C0;
        *((_QWORD *)Block + 29) = 0LL;
        *((_QWORD *)Block + 21) = v10;
        *((_QWORD *)Block + 22) = v3;
        *((_QWORD *)Block + 27) = Block + 160;
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 29);
        *((_QWORD *)Block + 44) = v3;
        v11 = wil::com_weak_query<SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>(
                (_QWORD *)Block + 45,
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 44);
        v12 = *v11;
        *v11 = 0LL;
        *((_QWORD *)Block + 42) = v6;
        *((_QWORD *)Block + 43) = v3;
        *((_QWORD *)Block + 33) = off_180296950;
        *((_QWORD *)Block + 41) = 0LL;
        *((_QWORD *)Block + 34) = v12;
        *((_QWORD *)Block + 35) = v6;
        *((_QWORD *)Block + 36) = v3;
        *((_QWORD *)Block + 40) = Block + 264;
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 41);
        v13 = (__int64 *)LockScreenWidgetPackageHelperBase::TryInstallAsync(
                           Block + 48,
                           Block + 368,
                           Block + 264,
                           Block + 160);
        v14 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(v13);
        if ( !v14 )
          v14 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>((__int64)v13);
        winrt::impl::check_status_canceled((winrt::impl *)v14, v15);
        winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v13);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)Block + 46);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 45);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 32);
LABEL_11:
        v16 = Block + 384;
        WidgetPlatformPackageHelper::WidgetPlatformPackageHelper((_QWORD *)Block + 48);
        if ( LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 384)) )
          goto LABEL_27;
        if ( !WidgetPlatformPackageHelper::AllowPackageInstall((WidgetPlatformPackageHelper *)(Block + 384))
          && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55116415>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55116415>::GetImpl'::`2'::impl) )
        {
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v3, 0);
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v3, 1);
          v17 = winrt::hstring::hstring(
                  (winrt::hstring *)(Block + 480),
                  L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationNotAllowed");
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v3, v17);
          std::wstring::_Tidy_deallocate((__int64)(Block + 432));
          std::wstring::_Tidy_deallocate((__int64)(Block + 96));
          goto LABEL_39;
        }
        v18 = winrt::hstring::hstring(
                (winrt::hstring *)(Block + 488),
                L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_GettingPlatform");
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v3, v18);
        *((_QWORD *)Block + 70) = Block + 496;
        *((_QWORD *)Block + 73) = v3;
        v19 = wil::com_weak_query<SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>(
                (_QWORD *)Block + 74,
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 73);
        v20 = *v19;
        *v19 = 0LL;
        *((_QWORD *)Block + 72) = v3;
        *((_QWORD *)Block + 62) = off_180296920;
        *((_QWORD *)Block + 71) = 0LL;
        *((_QWORD *)Block + 63) = v20;
        *((_QWORD *)Block + 64) = v3;
        *((_QWORD *)Block + 69) = Block + 496;
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 71);
        *((_QWORD *)Block + 85) = v3;
        v21 = wil::com_weak_query<SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>(
                (_QWORD *)Block + 86,
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 85);
        v22 = *v21;
        *v21 = 0LL;
        *((_QWORD *)Block + 84) = v16;
        *((_QWORD *)Block + 75) = off_180296890;
        *((_QWORD *)Block + 83) = 0LL;
        *((_QWORD *)Block + 76) = v22;
        *((_QWORD *)Block + 77) = v16;
        *((_QWORD *)Block + 82) = Block + 600;
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 83);
        v23 = (__int64 *)LockScreenWidgetPackageHelperBase::TryInstallAsync(
                           Block + 384,
                           Block + 696,
                           Block + 600,
                           Block + 496);
        v24 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(v23);
        if ( !v24 )
          v24 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>((__int64)v23);
        winrt::impl::check_status_canceled((winrt::impl *)v24, v25);
        winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v23);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)Block + 87);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 86);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 74);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55116415>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55116415>::GetImpl'::`2'::impl)
          && !LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 384))
          && !LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v26, L"WidgetPlatformInstalled")
          && LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 48)) )
        {
          v27 = (__int64 *)LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync(
                             (__int64)(Block + 384),
                             (winrt::Windows::Foundation::IUnknown *)(Block + 704));
          v28 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(v27);
          if ( !v28 )
            v28 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>((__int64)v27);
          winrt::impl::check_status_canceled((winrt::impl *)v28, v29);
          Results = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(v27);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)Block + 88);
          if ( Results )
          {
            WidgetPlatformPackageHelper::WasPreviouslyInstalled(v32, v31);
            Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
            SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPlatformInstalled(Instance, 1);
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::UpdateInstallationState(v3, 6LL);
          }
          else
          {
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::UpdateInstallationState(v3, 9LL);
          }
        }
        v5 = Block + 96;
LABEL_27:
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480077>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55480077>::GetImpl'::`2'::impl) )
          goto LABEL_36;
        v34 = Block + 720;
        StartExperiencePackageHelper::StartExperiencePackageHelper((_QWORD *)Block + 90);
        if ( LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 720))
          || LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v35, L"StartExperiencesInstalled") )
        {
          goto LABEL_35;
        }
        if ( StartExperiencePackageHelper::AllowPackageInstall((StartExperiencePackageHelper *)(Block + 720)) )
        {
          v37 = winrt::hstring::hstring(
                  (winrt::hstring *)(Block + 824),
                  L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_GettingStartExperiences");
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v3, v37);
          *((_QWORD *)Block + 112) = Block + 832;
          *((_QWORD *)Block + 115) = v3;
          v38 = wil::com_weak_query<SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>(
                  (_QWORD *)Block + 116,
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 115);
          v39 = *v38;
          *v38 = 0LL;
          *((_QWORD *)Block + 114) = v3;
          *((_QWORD *)Block + 104) = off_180296980;
          *((_QWORD *)Block + 113) = 0LL;
          *((_QWORD *)Block + 105) = v39;
          *((_QWORD *)Block + 106) = v3;
          *((_QWORD *)Block + 111) = Block + 832;
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 113);
          *((_QWORD *)Block + 127) = v3;
          v40 = wil::com_weak_query<SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>(
                  (_QWORD *)Block + 128,
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 127);
          v41 = *v40;
          *v40 = 0LL;
          *((_QWORD *)Block + 126) = v34;
          *((_QWORD *)Block + 117) = off_1802968F0;
          *((_QWORD *)Block + 125) = 0LL;
          *((_QWORD *)Block + 118) = v41;
          *((_QWORD *)Block + 119) = v34;
          *((_QWORD *)Block + 124) = Block + 936;
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 125);
          v42 = (__int64 *)LockScreenWidgetPackageHelperBase::TryInstallAsync(
                             Block + 720,
                             Block + 1032,
                             Block + 936,
                             Block + 832);
          v43 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(v42);
          if ( !v43 )
            v43 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>((__int64)v42);
          winrt::impl::check_status_canceled((winrt::impl *)v43, v44);
          winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v42);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((_QWORD *)Block + 129);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 128);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 116);
LABEL_35:
          std::wstring::_Tidy_deallocate((__int64)(Block + 768));
LABEL_36:
          if ( SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v3) )
          {
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v3, 0);
            v45 = winrt::hstring::hstring(
                    (winrt::hstring *)(Block + 1040),
                    L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationFailed");
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v3, v45);
          }
          std::wstring::_Tidy_deallocate((__int64)(Block + 432));
          std::wstring::_Tidy_deallocate((__int64)(Block + 96));
        }
        else
        {
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v3, 0);
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v3, 1);
          v36 = winrt::hstring::hstring(
                  (winrt::hstring *)(Block + 816),
                  L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationNotAllowed");
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName(v3, v36);
          std::wstring::_Tidy_deallocate((__int64)(Block + 768));
          std::wstring::_Tidy_deallocate((__int64)(Block + 432));
          std::wstring::_Tidy_deallocate((__int64)v5);
        }
LABEL_39:
        if ( winrt_suspend_handler )
          winrt_suspend_handler(Block);
LABEL_41:
        if ( *((_WORD *)Block + 5) )
          operator delete(Block);
        break;
    }
  }
}
