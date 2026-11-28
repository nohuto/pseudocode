/*
 * XREFs of VerifyPackageFullName @ 0x18006A790
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

LONG __stdcall VerifyPackageFullName(PCWSTR packageFullName)
{
  __int64 v2; // rdx
  unsigned int v4[4]; // [rsp+20h] [rbp-118h] BYREF
  _BYTE v5[240]; // [rsp+30h] [rbp-108h] BYREF

  if ( !packageFullName )
    return 87;
  memset(v5, 0, sizeof(v5));
  v4[0] = 240;
  return sub_18001FC10((WCHAR *)packageFullName, v2, v4, (__int64)v5);
}
