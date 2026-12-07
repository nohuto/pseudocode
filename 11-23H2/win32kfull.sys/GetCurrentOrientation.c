/*
 * XREFs of ?GetCurrentOrientation@@YAJPEAK@Z
 * Callers:
 *     ?CacheRotationInfo@CLegacyRotationMgr@@UEAAXXZ
 *     ?IsOrientationWithinPreferences@CLegacyRotationMgr@@AEAAHK@Z
 *     ?RotationRequired@CLegacyRotationMgr@@AEAAHW4ORIENTATION_PREFERENCE@@PEAK@Z
 *     ?xxxApplyOrientationPreference@CLegacyRotationMgr@@AEAAXXZ
 * Callees:
 *     ?ConvertDisplayConfigRotationToDMDO@@YAKW4DISPLAYCONFIG_ROTATION@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetCurrentOrientation(unsigned int *a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-108h] BYREF
  int v4; // [rsp+24h] [rbp-104h] BYREF
  _BYTE v5[16]; // [rsp+30h] [rbp-F8h] BYREF
  _BYTE v6[8]; // [rsp+40h] [rbp-E8h] BYREF
  unsigned int v7; // [rsp+48h] [rbp-E0h]
  DISPLAYCONFIG_ROTATION v8; // [rsp+98h] [rbp-90h]

  result = DrvQueryDisplayConfig(3221225474LL, (__int64)&v4, (__int64)v5, 0LL, 0x100000000LL);
  if ( (int)result >= 0 )
  {
    result = DrvIsSourceInHardwareClone((__int64)v6, v7, (__int64)&v3);
    if ( (int)result >= 0 )
    {
      if ( v3 )
      {
        return 3223192321LL;
      }
      else
      {
        *a1 = ConvertDisplayConfigRotationToDMDO(v8);
        return 0LL;
      }
    }
  }
  return result;
}
