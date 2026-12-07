/*
 * XREFs of ?HandlePhysicalDeviceAccess@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?perform_delayed_initialization@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UEAAXXZ
 * Callees:
 *     ??$PhysicalDeviceAccessed@AEAY0BAE@G@CloudPCTelemetryCore@@SAXAEAY0BAE@G@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??1?$test_data_control@U_tip_VDSlideAnimationPerfTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BASBF@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?IsSignOutConfiguredForPhysicalDeviceAccess@CloudPCHelpers@@YA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?start_and_watch_errors@?$tip_test@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@tip@@QEAA?AV?$test_watcher@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@2@XZ
 *     ?SubscribeToAccessPhysicalDevice@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::HandlePhysicalDeviceAccess(
        wil::details **this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rdx
  CloudPCHelpers *v6; // rcx
  __int64 v7; // r8
  int *v8; // r9
  unsigned __int32 v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  const char *v12; // r9
  const unsigned __int16 *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  int *v16; // r9
  unsigned __int32 v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  std::_Ref_count_base *v20; // rbx
  __int64 v21; // rax
  std::_Ref_count_base *v22; // rbx
  __int64 v23; // rax
  std::_Ref_count_base *v24; // rbx
  __int64 v25; // rax
  std::_Ref_count_base *v26; // rbx
  __int64 v27; // rax
  std::_Ref_count_base *v28; // rbx
  __int64 v29; // rax
  HKEY hKey; // [rsp+50h] [rbp-288h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+58h] [rbp-280h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-270h] BYREF
  _BYTE v33[48]; // [rsp+70h] [rbp-268h] BYREF
  _QWORD v34[2]; // [rsp+A0h] [rbp-238h] BYREF
  _WORD pvData[264]; // [rsp+B0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BASBF>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_BASBF>::GetImpl'::`2'::impl,
           a2,
           a3,
           a4)
      && CloudPCHelpers::IsSignOutConfiguredForPhysicalDeviceAccess(v6, v5, v7, v8) )
    {
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v9 = RegOpenKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
             0,
             2u,
             &hKey);
      if ( v9 != 2 )
      {
        v10 = retaddr;
        if ( v9 )
        {
          v11 = 411LL;
        }
        else
        {
          v9 = RegDeleteValueW(hKey, L"SignOutConfiguredForPhysicalDeviceAccess");
          v10 = retaddr;
          if ( !v9 )
          {
            ExitWindowsEx(4u, 0x80000000);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
            return;
          }
          v11 = 413LL;
        }
        wil::details::in1diag3::_Log_Win32(
          v10,
          v11,
          (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
          (const char *)v9);
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    }
    if ( CloudPCHelpers::IsPhysicalDeviceAccessConfigured(v6, v5, v7, v8) )
    {
      *(_OWORD *)v31 = 0LL;
      tip::tip_test<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest>::start_and_watch_errors(
        (__int64 *)v31,
        (__int64)v33);
      if ( v31[1] )
      {
        std::_Ref_count_base::_Decref(v31[1]);
      }
      *(_DWORD *)Data = 1;
      hKey = 0LL;
      CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v13);
      CloudPCTelemetryCore::PhysicalDeviceAccessed<unsigned short (&)[260]>((__int64)pvData);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BASBF>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_BASBF>::GetImpl'::`2'::impl,
             v14,
             v15,
             v16) )
      {
        v17 = RegDeleteKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
                0,
                0);
        v18 = retaddr;
        if ( v17 )
        {
          v19 = 433LL;
LABEL_28:
          wil::details::in1diag3::_Log_Win32(
            v18,
            v19,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
            (const char *)v17);
LABEL_39:
          tip::details::test_common_data<1>::complete(v34[0] + 8LL);
LABEL_40:
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v33);
          return;
        }
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          v31,
          v34);
        v20 = v31[0];
        tip::details::test_common_data<1>::begin_update((__int64)v31[0] + 8);
        v21 = (__int64)v20 + 184;
        if ( !v20 )
        {
          v21 = 8LL;
        }
        *(_BYTE *)v21 = 1;
        tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)v31);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          &hKey,
          0LL);
        v17 = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
                0,
                0LL,
                1u,
                0x20006u,
                0LL,
                &hKey,
                0LL);
        v18 = retaddr;
        if ( v17 )
        {
          v19 = 436LL;
          goto LABEL_28;
        }
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          v31,
          v34);
        v22 = v31[0];
        tip::details::test_common_data<1>::begin_update((__int64)v31[0] + 8);
        v23 = (__int64)v22 + 185;
        if ( !v22 )
        {
          v23 = 9LL;
        }
        *(_BYTE *)v23 = 1;
        tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)v31);
        v17 = RegSetValueExW(hKey, L"PhysicalDeviceAccessConfigured", 0, 4u, Data, 4u);
        v18 = retaddr;
        if ( v17 )
        {
          v19 = 439LL;
          goto LABEL_28;
        }
        v17 = RegSetValueExW(hKey, L"PhysicalDeviceAccessed", 0, 4u, Data, 4u);
        v18 = retaddr;
        if ( v17 )
        {
          v19 = 441LL;
          goto LABEL_28;
        }
      }
      else
      {
        if ( RegDeleteKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
               0,
               0) < 0 )
        {
          goto LABEL_40;
        }
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          v31,
          v34);
        v24 = v31[0];
        tip::details::test_common_data<1>::begin_update((__int64)v31[0] + 8);
        v25 = (__int64)v24 + 184;
        if ( !v24 )
        {
          v25 = 8LL;
        }
        *(_BYTE *)v25 = 1;
        tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)v31);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          &hKey,
          0LL);
        if ( RegCreateKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
               0,
               0LL,
               1u,
               0x20006u,
               0LL,
               &hKey,
               0LL) < 0 )
        {
          goto LABEL_40;
        }
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          v31,
          v34);
        v26 = v31[0];
        tip::details::test_common_data<1>::begin_update((__int64)v31[0] + 8);
        v27 = (__int64)v26 + 185;
        if ( !v26 )
        {
          v27 = 9LL;
        }
        *(_BYTE *)v27 = 1;
        tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)v31);
        if ( RegSetValueExW(hKey, L"PhysicalDeviceAccessConfigured", 0, 4u, Data, 4u) < 0 )
        {
          goto LABEL_40;
        }
      }
      std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
        v31,
        v34);
      v28 = v31[0];
      tip::details::test_common_data<1>::begin_update((__int64)v31[0] + 8);
      v29 = (__int64)v28 + 186;
      if ( !v28 )
      {
        v29 = 10LL;
      }
      *(_BYTE *)v29 = 1;
      tip::test_data_control<_tip_VDSlideAnimationPerfTest>::~test_data_control<_tip_VDSlideAnimationPerfTest>((__int64 *)v31);
      goto LABEL_39;
    }
    if ( *((_DWORD *)this + 30) == 1 )
    {
      winrt::Windows::Internal::Shell::implementation::CloudPCComponent::SubscribeToAccessPhysicalDevice(this);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1DF,
      (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\cloudpccomponent.cpp",
      v12);
  }
}
