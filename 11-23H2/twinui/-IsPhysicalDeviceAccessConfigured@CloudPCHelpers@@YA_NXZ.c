/*
 * XREFs of ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ @ 0x1800BD964
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x180018CC0 (-PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003CFFC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x1800BD8B8 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?IsPhysicalDeviceAccessPolicyEnabled@CloudPCHelpers@@YA_NXZ @ 0x1800BDA94 (-IsPhysicalDeviceAccessPolicyEnabled@CloudPCHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BASBF@@@details@wil@@QEAA_NXZ @ 0x1800BE084 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BASBF@@@details@wil@@QEAA_NXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1801637E0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18026A604 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CloudPCHelpers::IsPhysicalDeviceAccessConfigured(CloudPCHelpers *this)
{
  CloudPCHelpers *v1; // rcx
  bool v2; // bl
  LSTATUS v3; // eax
  bool v4; // sf
  unsigned __int32 ValueW; // eax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rdx
  unsigned int pdwType; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int pvData; // [rsp+50h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+18h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+20h] BYREF

  v2 = 0;
  if ( !CloudPCHelpers::IsBootToCloudModeRegistryCheck(this) || !CloudPCHelpers::IsPhysicalDeviceAccessPolicyEnabled(v1) )
    return 0;
  pvData = 0;
  pcbData = 4;
  phkResult = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v3 = RegOpenCurrentUser(0x20019u, &phkResult);
  v4 = v3 < 0;
  if ( v3 > 0 )
    v4 = 1;
  if ( v4 )
  {
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    return 0;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BASBF>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BASBF>::GetImpl'::`2'::impl) )
  {
    ValueW = RegGetValueW(
               phkResult,
               L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
               L"PhysicalDeviceAccessConfigured",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    v6 = retaddr;
    if ( ValueW )
    {
      v7 = 139LL;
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
    v6 = retaddr;
    if ( ValueW )
    {
      v7 = 132LL;
LABEL_12:
      wil::details::in1diag3::_Log_Win32(
        v6,
        (void *)v7,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
        (const char *)ValueW,
        pdwType);
      goto LABEL_13;
    }
LABEL_15:
    v2 = pvData != 0;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  return v2;
}
