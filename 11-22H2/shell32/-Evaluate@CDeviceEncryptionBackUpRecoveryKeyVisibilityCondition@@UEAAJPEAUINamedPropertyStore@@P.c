/*
 * XREFs of ?Evaluate@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803C3560
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z @ 0x1803C39CC (-IsDeviceEncryptionOnlySku@CBitLockerLicenseQuery@@SAJPEA_N@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1803CA420 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 */

__int64 __fastcall CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::Evaluate(
        CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition *this,
        struct INamedPropertyStore *a2,
        int *a3)
{
  bool v3; // bl
  __int64 result; // rax
  bool v6; // [rsp+20h] [rbp-28h] BYREF
  bool v7; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0;
  v3 = 0;
  v7 = 0;
  v6 = 0;
  result = CBitLockerLicenseQuery::IsDeviceEncryptionOnlySku(&v7);
  if ( (int)result >= 0 )
  {
    if ( v7 )
    {
      result = CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned(&v6);
      if ( (int)result < 0 )
        return result;
      v3 = v6;
    }
    if ( v3 )
      *a3 = 1;
  }
  return result;
}
