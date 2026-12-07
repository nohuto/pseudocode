/*
 * XREFs of ?B2CIsPhysicalDeviceAccessConfigured@@YA_NXZ
 * Callers:
 *     ?IsBootToCloudPCSession@@YA_NXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BASBF@@@details@wil@@QEAA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?B2CIsPhysicalDeviceAccessPolicyEnabled@@YA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 */

// Hidden C++ exception states: #wind=1
bool B2CIsPhysicalDeviceAccessConfigured(void)
{
  bool v0; // bl
  unsigned __int32 ValueW; // eax
  __int64 v2; // rdx
  __int64 v3; // r8
  int *v4; // r9
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  HKEY phkResult[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+10h]
  int v10; // [rsp+70h] [rbp+18h] BYREF
  int pvData; // [rsp+78h] [rbp+20h] BYREF
  DWORD v12; // [rsp+80h] [rbp+28h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp+30h] BYREF

  v0 = 0;
  pvData = 0;
  pcbData = 4;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\PolicyManager\\current\\Device\\CloudDesktop",
          L"BootToCloudMode",
          0x10u,
          0LL,
          &pvData,
          &pcbData)
    && pvData == 1
    && B2CIsPhysicalDeviceAccessPolicyEnabled() )
  {
    v10 = 0;
    v12 = 4;
    phkResult[0] = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      phkResult,
      0LL);
    ValueW = RegOpenCurrentUser(0x20019u, phkResult);
    v5 = retaddr;
    if ( ValueW )
    {
      v6 = 152LL;
LABEL_6:
      wil::details::in1diag3::_Log_Win32(
        v5,
        v6,
        (__int64)"onecoreuap\\internal\\shell\\inc\\ShellProgramConfiguration.h",
        (const char *)ValueW);
LABEL_14:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(phkResult);
      return v0;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BASBF>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_BASBF>::GetImpl'::`2'::impl,
           v2,
           v3,
           v4) )
    {
      ValueW = RegGetValueW(
                 phkResult[0],
                 L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
                 L"PhysicalDeviceAccessConfigured",
                 0x10u,
                 0LL,
                 &v10,
                 &v12);
      if ( ValueW == 2 )
      {
        goto LABEL_14;
      }
      v5 = retaddr;
      if ( ValueW )
      {
        v6 = 163LL;
        goto LABEL_6;
      }
    }
    else
    {
      ValueW = RegGetValueW(
                 phkResult[0],
                 L"Software\\Microsoft\\Windows\\BootToCloud\\PhysicalDeviceAccess",
                 L"PhysicalDeviceAccessConfigured",
                 0x10u,
                 0LL,
                 &v10,
                 &v12);
      v5 = retaddr;
      if ( ValueW )
      {
        v6 = 170LL;
        goto LABEL_6;
      }
    }
    v0 = v10 == 1;
    goto LABEL_14;
  }
  return 0;
}
