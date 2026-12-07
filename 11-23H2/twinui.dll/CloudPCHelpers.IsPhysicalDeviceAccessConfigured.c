/*
 * XREFs of ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BASBF@@@details@wil@@QEAA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?IsPhysicalDeviceAccessPolicyEnabled@CloudPCHelpers@@YA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CloudPCHelpers::IsPhysicalDeviceAccessConfigured(CloudPCHelpers *this, __int64 a2, __int64 a3, int *a4)
{
  CloudPCHelpers *v4; // rcx
  bool v5; // bl
  LSTATUS v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  bool v10; // sf
  unsigned __int32 ValueW; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int pvData; // [rsp+50h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+18h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+20h] BYREF

  v5 = 0;
  if ( !CloudPCHelpers::IsBootToCloudModeRegistryCheck(this, a2, a3, a4)
    || !CloudPCHelpers::IsPhysicalDeviceAccessPolicyEnabled(v4) )
  {
    return 0;
  }
  pvData = 0;
  pcbData = 4;
  phkResult = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v6 = RegOpenCurrentUser(0x20019u, &phkResult);
  v10 = v6 < 0;
  if ( v6 > 0 )
  {
    v10 = 1;
  }
  if ( v10 )
  {
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    return 0;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_BASBF>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_BASBF>::GetImpl'::`2'::impl,
          v7,
          v8,
          v9) )
  {
    ValueW = RegGetValueW(
               phkResult,
               L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
               L"PhysicalDeviceAccessConfigured",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    v12 = retaddr;
    if ( ValueW )
    {
      v13 = 139LL;
      goto LABEL_12;
    }
    goto LABEL_15;
  }
  ValueW = RegGetValueW(
             phkResult,
             L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
             L"PhysicalDeviceAccessConfigured",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  if ( ValueW != 2 )
  {
    v12 = retaddr;
    if ( ValueW )
    {
      v13 = 132LL;
LABEL_12:
      wil::details::in1diag3::_Log_Win32(
        v12,
        v13,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
        (const char *)ValueW);
      goto LABEL_13;
    }
LABEL_15:
    v5 = pvData != 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  return v5;
}
