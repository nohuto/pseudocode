/*
 * XREFs of ?Evaluate@CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180340990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x180340C54 (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
 *     ?IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z @ 0x180340D9C (-IsFeatureEnabled@CBitLockerLicenseQuery@@CAJPEBGPEA_N@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x180346758 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 */

__int64 __fastcall CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition::Evaluate(
        CDeviceEncryptionOnlyNoMoSetClassicCPLVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  __int64 result; // rax
  bool v5; // [rsp+20h] [rbp-18h] BYREF
  bool v6; // [rsp+21h] [rbp-17h] BYREF
  bool v7; // [rsp+22h] [rbp-16h] BYREF

  *a3 = 0;
  v6 = 0;
  v5 = 0;
  v7 = 0;
  result = CBitLockerLicenseQuery::IsDeviceEncryptionOnlySku(&v7);
  if ( (int)result >= 0 )
  {
    if ( v7 )
      result = CBitLockerLicenseQuery::IsFeatureEnabled(
                 L"SecureStartupFeature-Enabled-DeviceEncryption-BlockRevert",
                 &v6);
    if ( (int)result >= 0 && v6 )
    {
      result = CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned(&v5);
      if ( (int)result >= 0 && v6 && !v5 )
        *a3 = 1;
    }
  }
  return result;
}
