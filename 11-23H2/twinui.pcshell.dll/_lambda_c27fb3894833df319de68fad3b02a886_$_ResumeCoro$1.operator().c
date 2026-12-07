/*
 * XREFs of _lambda_c27fb3894833df319de68fad3b02a886_$_ResumeCoro$1::operator()
 * Callers:
 *     _lambda_c27fb3894833df319de68fad3b02a886_$_InitCoro$2::operator()
 * Callees:
 *     ??$AccessPhysicalDeviceTriggered@PEBG@CloudPCTelemetryCore@@SAX$$QEAPEBG@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCControlCenterExperienceManager@@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_after@winrt@@YA@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCControlCenterExperienceManager@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUDashboardManager@implementation@Shell@Internal@34@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUDashboardManager@implementation@Shell@Internal@34@@experimental@std@@@experimental@std@@@Z
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$test_data_control@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@@tip@@IEAA@AEBV?$shared_ptr@V?$test_merged_data@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@@details@tip@@@std@@@Z
 *     ??1?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1awaitable@?1??resume_after@winrt@@YA@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??C?$test_data_control@U_tip_SetPhysicalDeviceAccessRegKeyTipTest@@@tip@@QEBAPEAU_tip_SetPhysicalDeviceAccessRegKeyTipTest@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BASBF@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FSOE@@@details@wil@@QEAA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?await_ready@?$notify_awaiter@AEAUapartment_context@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_ready@?$notify_awaiter@Uawaitable@?1??resume_after@winrt@@YA@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_after@winrt@@YA@V?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z@@impl@winrt@@QEAA@XZ
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?complete@?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAAXXZ
 *     ?GetCorrelationId@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@AEBU76@@Z
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?SetPhysicalDeviceAccessState@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 *     std::experimental::coroutine_traits_winrt::fire_and_forget__lambda_c27fb3894833df319de68fad3b02a886__const___::promise_type::final_suspend
 *     TestControlReporting
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
void __fastcall lambda_c27fb3894833df319de68fad3b02a886___ResumeCoro_1::operator()(
        char *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char *v5; // r15
  HKEY *v6; // r14
  winrt::hstring *CorrelationId; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  char IsEnabled; // al
  HKEY *v12; // rcx
  HKEY *phkResult; // rax
  unsigned __int32 v14; // eax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  unsigned __int32 v20; // eax
  __int64 v21; // rcx
  HKEY *v22; // rax
  LSTATUS Key; // eax
  HKEY *v24; // rcx
  char *v25; // rbx
  LSTATUS v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  int *v29; // r9
  char **v30; // rbx
  __int16 v31; // ax
  unsigned __int32 v32; // eax
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_36;
    case 2:
      if ( CloudPCHelpers::IsPhysicalDeviceAccessConfigured((CloudPCHelpers *)a1, (__int64)&_ImageBase, a3, a4) )
      {
        goto LABEL_35;
      }
      v5 = a1 + 16;
      tip::start_and_watch_errors<tip::tip_test<_tip_SetPhysicalDeviceAccessRegKeyTipTest>>((__int64)(a1 + 16));
      *((_DWORD *)a1 + 20) = 1;
      v6 = (HKEY *)(a1 + 88);
      *((_QWORD *)a1 + 11) = 0LL;
      CorrelationId = winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCorrelationId(
                        (winrt::hstring *)(a1 + 104),
                        &c_bootSystemId);
      *((_QWORD *)a1 + 12) = winrt::hstring::c_str(CorrelationId);
      CloudPCTelemetryCore::AccessPhysicalDeviceTriggered<unsigned short const *>((__int64 *)a1 + 12);
      winrt::hstring::~hstring((volatile signed __int32 **)a1 + 13);
      winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::SetPhysicalDeviceAccessState();
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BASBF>::__private_IsEnabled(
                    `wil::Feature<__WilFeatureTraits_Feature_BASBF>::GetImpl'::`2'::impl,
                    v8,
                    v9,
                    v10);
      v12 = (HKEY *)(a1 + 88);
      if ( !IsEnabled )
      {
        v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v12);
        Key = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
                0,
                0LL,
                0,
                0x20006u,
                0LL,
                v22,
                0LL);
        v24 = (HKEY *)(a1 + 88);
        v25 = a1 + 16;
        if ( Key < 0 )
        {
          goto LABEL_34;
        }
        tip::test_data_control<_tip_SetPhysicalDeviceAccessRegKeyTipTest>::test_data_control<_tip_SetPhysicalDeviceAccessRegKeyTipTest>(
          (_QWORD *)a1 + 26,
          (_QWORD *)a1 + 8);
        *(_BYTE *)(tip::test_data_control<_tip_SetPhysicalDeviceAccessRegKeyTipTest>::operator->((_QWORD *)a1 + 26) + 8) = 1;
        tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)a1 + 26);
        v26 = RegSetValueExW(*v6, L"PhysicalDeviceAccessConfigured", 0, 4u, (const BYTE *)a1 + 80, 4u);
        v24 = (HKEY *)(a1 + 88);
        v25 = a1 + 16;
        if ( v26 < 0 )
        {
          goto LABEL_34;
        }
        tip::test_data_control<_tip_SetPhysicalDeviceAccessRegKeyTipTest>::test_data_control<_tip_SetPhysicalDeviceAccessRegKeyTipTest>(
          (_QWORD *)a1 + 28,
          (_QWORD *)a1 + 8);
        *(_BYTE *)(tip::test_data_control<_tip_SetPhysicalDeviceAccessRegKeyTipTest>::operator->((_QWORD *)a1 + 28) + 9) = 1;
        tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)a1 + 28);
        tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::complete((__int64)(a1 + 16));
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FSOE>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_FSOE>::GetImpl'::`2'::impl,
                v27,
                v28,
                v29) )
        {
          goto LABEL_28;
        }
        a1[240] = 0;
        *((_QWORD *)a1 + 31) = a1 + 240;
        if ( !winrt::impl::notify_awaiter<winrt::apartment_context &>::await_ready((__int64)(a1 + 248)) )
        {
          *((_WORD *)a1 + 4) = 8;
          goto LABEL_14;
        }
LABEL_30:
        _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ((__int64)(a1 + 248));
        *((_QWORD *)a1 + 32) = 0LL;
        *((_QWORD *)a1 + 33) = 0LL;
        *((_QWORD *)a1 + 34) = 40000000LL;
        *((_QWORD *)a1 + 35) = 0LL;
        *((_DWORD *)a1 + 72) = 0;
        v30 = (char **)(a1 + 296);
        *((_QWORD *)a1 + 37) = a1 + 256;
        if ( _await_ready___notify_awaiter_Uawaitable__1__resume_after_winrt__YA_V__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__impl_winrt__QEAA_NXZ((__int64)(a1 + 296)) )
        {
LABEL_33:
          _await_resume___notify_awaiter_Uawaitable__1__resume_after_winrt__YA_V__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__impl_winrt__QEAA_XZ((__int64 *)a1 + 37);
          `winrt::resume_after'::`2'::awaitable::~awaitable((__int64)(a1 + 256));
          ExitWindowsEx(4u, 0x80000000);
          v24 = (HKEY *)(a1 + 88);
          v25 = a1 + 16;
          goto LABEL_34;
        }
        v31 = 10;
LABEL_23:
        *((_WORD *)a1 + 4) = v31;
        ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__PEAVCControlCenterExperienceManager___experimental_std_____notify_awaiter_Uawaitable__1__resume_after_winrt__YA_V__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__PEAVCControlCenterExperienceManager___experimental_std___experimental_std___Z(
          v30,
          (__int64)a1);
        return;
      }
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v12);
      v14 = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
              0,
              0LL,
              0,
              0x20006u,
              0LL,
              phkResult,
              0LL);
      v15 = retaddr;
      if ( !v14 )
      {
        tip::test_data_control<_tip_SetPhysicalDeviceAccessRegKeyTipTest>::test_data_control<_tip_SetPhysicalDeviceAccessRegKeyTipTest>(
          (_QWORD *)a1 + 14,
          (_QWORD *)a1 + 8);
        *(_BYTE *)(tip::test_data_control<_tip_SetPhysicalDeviceAccessRegKeyTipTest>::operator->((_QWORD *)a1 + 14) + 8) = 1;
        tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)a1 + 14);
        v14 = RegSetValueExW(*v6, L"PhysicalDeviceAccessConfigured", 0, 4u, (const BYTE *)a1 + 80, 4u);
        v15 = retaddr;
        if ( v14 )
        {
          v16 = 354LL;
          goto LABEL_8;
        }
        tip::test_data_control<_tip_SetPhysicalDeviceAccessRegKeyTipTest>::test_data_control<_tip_SetPhysicalDeviceAccessRegKeyTipTest>(
          (_QWORD *)a1 + 16,
          (_QWORD *)a1 + 8);
        *(_BYTE *)(tip::test_data_control<_tip_SetPhysicalDeviceAccessRegKeyTipTest>::operator->((_QWORD *)a1 + 16) + 9) = 1;
        tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)a1 + 16);
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FSOE>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_FSOE>::GetImpl'::`2'::impl,
                v17,
                v18,
                v19) )
        {
          goto LABEL_27;
        }
        v20 = RegSetValueExW(*v6, L"SignOutConfiguredForPhysicalDeviceAccess", 0, 4u, (const BYTE *)a1 + 80, 4u);
        if ( v20 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            360LL,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
            (const char *)v20);
        }
        a1[144] = 0;
        *((_QWORD *)a1 + 19) = a1 + 144;
        if ( !winrt::impl::notify_awaiter<winrt::apartment_context &>::await_ready((__int64)(a1 + 152)) )
        {
          *((_WORD *)a1 + 4) = 4;
LABEL_14:
          ___await_suspend_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAUDashboardManager_implementation_Shell_Internal_34__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAUDashboardManager_implementation_Shell_Internal_34__experimental_std___experimental_std___Z(
            v21,
            a1);
          return;
        }
LABEL_21:
        _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ((__int64)(a1 + 152));
        *((_QWORD *)a1 + 20) = 0LL;
        *((_QWORD *)a1 + 21) = 0LL;
        *((_QWORD *)a1 + 22) = 40000000LL;
        *((_QWORD *)a1 + 23) = 0LL;
        *((_DWORD *)a1 + 48) = 0;
        v30 = (char **)(a1 + 200);
        *((_QWORD *)a1 + 25) = a1 + 160;
        if ( _await_ready___notify_awaiter_Uawaitable__1__resume_after_winrt__YA_V__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__impl_winrt__QEAA_NXZ((__int64)(a1 + 200)) )
        {
LABEL_25:
          _await_resume___notify_awaiter_Uawaitable__1__resume_after_winrt__YA_V__duration__JU__ratio__00_0JIJGIA__std___chrono_std___Z__impl_winrt__QEAA_XZ((__int64 *)a1 + 25);
          `winrt::resume_after'::`2'::awaitable::~awaitable((__int64)(a1 + 160));
          v6 = (HKEY *)(a1 + 88);
          v32 = RegDeleteValueW(*((HKEY *)a1 + 11), L"SignOutConfiguredForPhysicalDeviceAccess");
          if ( !v32 )
          {
            tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::complete((__int64)(a1 + 16));
            TestControlReporting();
            ExitWindowsEx(4u, 0x80000000);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)a1 + 11);
            tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)(a1 + 16));
            goto LABEL_35;
          }
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            363LL,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
            (const char *)v32);
          v5 = a1 + 16;
          goto LABEL_27;
        }
        v31 = 6;
        goto LABEL_23;
      }
      v16 = 351LL;
LABEL_8:
      wil::details::in1diag3::_Log_Win32(
        v15,
        v16,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
        (const char *)v14);
LABEL_27:
      tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::complete((__int64)v5);
LABEL_28:
      v24 = v6;
      v25 = v5;
LABEL_34:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(v24);
      tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v25);
LABEL_35:
      std::experimental::coroutine_traits_winrt::fire_and_forget__lambda_c27fb3894833df319de68fad3b02a886__const___::promise_type::final_suspend(
        (__int64)a1,
        a1 + 304);
LABEL_36:
      if ( *((_WORD *)a1 + 5) )
      {
        operator delete(a1);
      }
      return;
    case 4:
      goto LABEL_21;
    case 5:
    case 9:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)a1 + 11);
      tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)(a1 + 16));
      goto LABEL_36;
    case 6:
      goto LABEL_25;
    case 7:
      `winrt::resume_after'::`2'::awaitable::~awaitable((__int64)(a1 + 160));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)a1 + 11);
      tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)(a1 + 16));
      goto LABEL_36;
    case 8:
      goto LABEL_30;
    case 0xA:
      goto LABEL_33;
    case 0xB:
      `winrt::resume_after'::`2'::awaitable::~awaitable((__int64)(a1 + 256));
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((HKEY *)a1 + 11);
      tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)(a1 + 16));
      goto LABEL_36;
    default:
      __debugbreak();
      return;
  }
}
