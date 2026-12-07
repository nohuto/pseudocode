/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_ResumeCoro$1
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@experimental@std@@@Z
 *     ??$com_weak_query@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@Z
 *     ??$wait_for_completed@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@_N@Foundation@Windows@1@I@Z
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0StartExperiencePackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     ??0WidgetPlatformPackageHelper@@QEAA@W4PackageInstallScenario@@@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55116415@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55480077@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AllowPackageInstall@StartExperiencePackageHelper@@UEAA_NXZ
 *     ?AllowPackageInstall@WebExperiencePackageHelper@@UEAA_NXZ
 *     ?AllowPackageInstall@WidgetPlatformPackageHelper@@UEAA_NXZ
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ
 *     ?check_status_canceled@impl@winrt@@YAXW4AsyncStatus@Foundation@Windows@2@@Z
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA_NXZ
 *     ?InstallationFailed@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX_N@Z
 *     ?InstallInboxedPackageAsync@LockScreenWidgetPackageHelperBase@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ
 *     ?IsInstallationInProgress@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAX_N@Z
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@QEAA_NXZ
 *     ?LockScreenWidgetsPlatformInstalled@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_N@Z
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SubtitleResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXUhstring@winrt@@@Z
 *     ?TryInstallAsync@LockScreenWidgetPackageHelperBase@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$function@$$A6AXAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z@std@@0@Z
 *     ?UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z
 *     ?WasPreviouslyInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NPEBG@Z
 *     ?WasPreviouslyInstalled@WidgetPlatformPackageHelper@@QEAAX_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=20 #try_helpers=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::StartInstall__ResumeCoro_1(
        char *Block)
{
  __int64 v2; // rcx
  RTL_SRWLOCK *v3; // rsi
  winrt::impl **v4; // rax
  char *v5; // r13
  char *v6; // r12
  winrt::impl **v7; // rax
  winrt::impl **v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 *v13; // r14
  unsigned int v14; // eax
  enum AsyncStatus v15; // edx
  char *v16; // r14
  winrt::impl **v17; // rax
  winrt::impl **v18; // rax
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 *v23; // r15
  unsigned int v24; // eax
  enum AsyncStatus v25; // edx
  LockScreenWidgetPackageHelperBase *v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // r9d
  __int64 *v29; // r14
  unsigned int v30; // eax
  enum AsyncStatus v31; // edx
  char Results; // r14
  WidgetPlatformPackageHelper *v33; // rcx
  SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  char *v35; // r14
  LockScreenWidgetPackageHelperBase *v36; // rcx
  __int64 v37; // r8
  unsigned int v38; // r9d
  winrt::impl **v39; // rax
  winrt::impl **v40; // rax
  __int64 *v41; // rax
  __int64 v42; // rdx
  __int64 *v43; // rax
  __int64 v44; // rdx
  __int64 *v45; // r14
  unsigned int v46; // eax
  enum AsyncStatus v47; // edx
  winrt::impl **v48; // rax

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
        {
          goto LABEL_5;
        }
        *((_WORD *)Block + 4) = 4;
        ___await_suspend_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAVPersonalizePreview_Personalization_SystemSettings__V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__USize_23__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAVPersonalizePreview_Personalization_SystemSettings__V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__USize_23__experimental_std___experimental_std___Z(
          v2,
          Block);
        return;
      case 4:
LABEL_5:
        _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ((__int64)(Block + 24));
        v3 = *(RTL_SRWLOCK **)(Block + 1050);
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v3, 1);
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v3, 0);
        v4 = (winrt::impl **)winrt::hstring::hstring(
                               (winrt::hstring *)(Block + 32),
                               L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_MissingDependencies");
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName((__int64)v3, v4);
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
        {
          goto LABEL_11;
        }
        if ( !WebExperiencePackageHelper::AllowPackageInstall((WebExperiencePackageHelper *)(Block + 48)) )
        {
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v3, 0);
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v3, 1);
          v7 = (winrt::impl **)winrt::hstring::hstring(
                                 (winrt::hstring *)(Block + 144),
                                 L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationNotAllowed");
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName((__int64)v3, v7);
          std::wstring::_Tidy_deallocate((__int64)(Block + 96));
          goto LABEL_39;
        }
        v8 = (winrt::impl **)winrt::hstring::hstring(
                               (winrt::hstring *)(Block + 152),
                               L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_GettingWebExperience");
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName((__int64)v3, v8);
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
                           (__int64)(Block + 48),
                           Block + 368,
                           Block + 264,
                           Block + 160);
        v14 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(v13);
        if ( !v14 )
        {
          v14 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(v13);
        }
        winrt::impl::check_status_canceled((winrt::impl *)v14, v15);
        winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v13);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)Block + 46);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 45);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 32);
LABEL_11:
        v16 = Block + 384;
        WidgetPlatformPackageHelper::WidgetPlatformPackageHelper((_QWORD *)Block + 48);
        if ( LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 384)) )
        {
          goto LABEL_27;
        }
        if ( !WidgetPlatformPackageHelper::AllowPackageInstall((WidgetPlatformPackageHelper *)(Block + 384))
          && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55116415>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55116415>::GetImpl'::`2'::impl) )
        {
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v3, 0);
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v3, 1);
          v17 = (winrt::impl **)winrt::hstring::hstring(
                                  (winrt::hstring *)(Block + 480),
                                  L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationNotAllowed");
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName((__int64)v3, v17);
          std::wstring::_Tidy_deallocate((__int64)(Block + 432));
          std::wstring::_Tidy_deallocate((__int64)(Block + 96));
          goto LABEL_39;
        }
        v18 = (winrt::impl **)winrt::hstring::hstring(
                                (winrt::hstring *)(Block + 488),
                                L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_GettingPlatform");
        SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName((__int64)v3, v18);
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
                           (__int64)(Block + 384),
                           Block + 696,
                           Block + 600,
                           Block + 496);
        v24 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(v23);
        if ( !v24 )
        {
          v24 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(v23);
        }
        winrt::impl::check_status_canceled((winrt::impl *)v24, v25);
        winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v23);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)Block + 87);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 86);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 74);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55116415>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55116415>::GetImpl'::`2'::impl)
          && !LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 384))
          && !LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v26, L"WidgetPlatformInstalled", v27, v28)
          && LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 48)) )
        {
          v29 = (__int64 *)LockScreenWidgetPackageHelperBase::InstallInboxedPackageAsync(
                             (__int64)(Block + 384),
                             (winrt::Windows::Foundation::IUnknown *)(Block + 704));
          v30 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(v29);
          if ( !v30 )
          {
            v30 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncOperation<bool>>(v29);
          }
          winrt::impl::check_status_canceled((winrt::impl *)v30, v31);
          Results = winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults(v29);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)Block + 88);
          if ( Results )
          {
            WidgetPlatformPackageHelper::WasPreviouslyInstalled(v33);
            Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
            SystemSettings::Personalization::LockScreenWidgetsSingleton::LockScreenWidgetsPlatformInstalled(Instance, 1);
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::UpdateInstallationState(v3, 6);
          }
          else
          {
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::UpdateInstallationState(v3, 9);
          }
        }
        v5 = Block + 96;
LABEL_27:
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_55480077>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55480077>::GetImpl'::`2'::impl) )
        {
          goto LABEL_36;
        }
        v35 = Block + 720;
        StartExperiencePackageHelper::StartExperiencePackageHelper((_QWORD *)Block + 90);
        if ( LockScreenWidgetPackageHelperBase::IsPackageInstalled((LockScreenWidgetPackageHelperBase *)(Block + 720))
          || LockScreenWidgetPackageHelperBase::WasPreviouslyInstalled(v36, L"StartExperiencesInstalled", v37, v38) )
        {
          goto LABEL_35;
        }
        if ( StartExperiencePackageHelper::AllowPackageInstall((StartExperiencePackageHelper *)(Block + 720)) )
        {
          v40 = (winrt::impl **)winrt::hstring::hstring(
                                  (winrt::hstring *)(Block + 824),
                                  L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_GettingStartExperiences");
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName((__int64)v3, v40);
          *((_QWORD *)Block + 112) = Block + 832;
          *((_QWORD *)Block + 115) = v3;
          v41 = wil::com_weak_query<SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>(
                  (_QWORD *)Block + 116,
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 115);
          v42 = *v41;
          *v41 = 0LL;
          *((_QWORD *)Block + 114) = v3;
          *((_QWORD *)Block + 104) = off_180296980;
          *((_QWORD *)Block + 113) = 0LL;
          *((_QWORD *)Block + 105) = v42;
          *((_QWORD *)Block + 106) = v3;
          *((_QWORD *)Block + 111) = Block + 832;
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 113);
          *((_QWORD *)Block + 127) = v3;
          v43 = wil::com_weak_query<SystemSettings::Personalization::LockScreenWidgetsPlatformInstall *>(
                  (_QWORD *)Block + 128,
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))Block + 127);
          v44 = *v43;
          *v43 = 0LL;
          *((_QWORD *)Block + 126) = v35;
          *((_QWORD *)Block + 117) = off_1802968F0;
          *((_QWORD *)Block + 125) = 0LL;
          *((_QWORD *)Block + 118) = v44;
          *((_QWORD *)Block + 119) = v35;
          *((_QWORD *)Block + 124) = Block + 936;
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 125);
          v45 = (__int64 *)LockScreenWidgetPackageHelperBase::TryInstallAsync(
                             (__int64)(Block + 720),
                             Block + 1032,
                             Block + 936,
                             Block + 832);
          v46 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<bool>>::Status(v45);
          if ( !v46 )
          {
            v46 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(v45);
          }
          winrt::impl::check_status_canceled((winrt::impl *)v46, v47);
          winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(v45);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)Block + 129);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 128);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 116);
LABEL_35:
          std::wstring::_Tidy_deallocate((__int64)(Block + 768));
LABEL_36:
          if ( SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v3) )
          {
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v3, 0);
            v48 = (winrt::impl **)winrt::hstring::hstring(
                                    (winrt::hstring *)(Block + 1040),
                                    L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationFailed");
            SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName((__int64)v3, v48);
          }
          std::wstring::_Tidy_deallocate((__int64)(Block + 432));
          std::wstring::_Tidy_deallocate((__int64)(Block + 96));
        }
        else
        {
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::IsInstallationInProgress(v3, 0);
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::InstallationFailed(v3, 1);
          v39 = (winrt::impl **)winrt::hstring::hstring(
                                  (winrt::hstring *)(Block + 816),
                                  L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_InstallationNotAllowed");
          SystemSettings::Personalization::LockScreenWidgetsPlatformInstall::SubtitleResourceName((__int64)v3, v39);
          std::wstring::_Tidy_deallocate((__int64)(Block + 768));
          std::wstring::_Tidy_deallocate((__int64)(Block + 432));
          std::wstring::_Tidy_deallocate((__int64)v5);
        }
LABEL_39:
        if ( winrt_suspend_handler )
        {
          winrt_suspend_handler(Block);
        }
LABEL_41:
        if ( *((_WORD *)Block + 5) )
        {
          operator delete(Block);
        }
        break;
    }
  }
}
