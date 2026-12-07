/*
 * XREFs of ?QueryDockedOrientationRegistrySetting@CLegacyRotationMgr@@AEAAJPEAK0@Z
 * Callers:
 *     ?GetDockedOrientationValue@CLegacyRotationMgr@@AEAAKPEAK@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CLegacyRotationMgr::QueryDockedOrientationRegistrySetting(
        CLegacyRotationMgr *this,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 result; // rax
  char v6; // cl
  __int64 v7; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[12]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v11; // [rsp+4Ch] [rbp-B4h]
  int v12; // [rsp+80h] [rbp-80h]

  v8 = 1;
  result = DrvQueryDisplayConfig(3221225490LL, (__int64)&v8, (__int64)v9, 0LL, v7);
  if ( (int)result >= 0 )
  {
    if ( v12 == 0x80000000 || v12 == 11 || v12 == 13 )
    {
      result = DrvGetMonitorOrientation((__int64)v10, v11, (__int64)&v7 + 4, (__int64)&v7, 0LL);
      if ( (int)result >= 0 )
      {
        v6 = v7 - BYTE4(v7);
        *a2 = HIDWORD(v7);
        *a3 = v6 & 3;
        return 0LL;
      }
    }
    else
    {
      return 3221225473LL;
    }
  }
  return result;
}
