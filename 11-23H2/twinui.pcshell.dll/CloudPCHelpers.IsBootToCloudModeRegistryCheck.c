/*
 * XREFs of ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 * Callers:
 *     ?DeletePDAKeyIfPhysicalDeviceAccessed@CloudPCHelpers@@YAXXZ
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?IsSignOutConfiguredForPhysicalDeviceAccess@CloudPCHelpers@@YA_NXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ
 */

char __fastcall CloudPCHelpers::IsBootToCloudModeRegistryCheck(CloudPCHelpers *this, __int64 a2, __int64 a3, int *a4)
{
  char v4; // bl
  bool v5; // zf
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  pvData = 0;
  pcbData = 4;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\PolicyManager\\current\\Device\\CloudDesktop",
           L"BootToCloudMode",
           0x10u,
           0LL,
           &pvData,
           &pcbData) )
    {
      return 0;
    }
    v4 = 1;
    v5 = pvData == 1;
  }
  else
  {
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\PolicyManager\\current\\Device\\CloudDesktop",
           L"BootToCloudMode",
           0x10u,
           0LL,
           &pvData,
           &pcbData) )
    {
      return 0;
    }
    v4 = 1;
    if ( pvData != 1 )
    {
      return 0;
    }
    v5 = (unsigned int)GetSharedModeType() == 1;
  }
  if ( !v5 )
  {
    return 0;
  }
  return v4;
}
