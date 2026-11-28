/*
 * XREFs of sub_18013E5F8 @ 0x18013E5F8
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 * Callees:
 *     sub_180081F44 @ 0x180081F44 (sub_180081F44.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18013E5F8(__int64 a1, _DWORD *a2)
{
  unsigned int v4[4]; // [rsp+40h] [rbp-D8h] BYREF
  __int16 Src[88]; // [rsp+50h] [rbp-C8h] BYREF

  v4[0] = 0;
  if ( !(unsigned int)sub_180081F44(a1, Src, 85, (int *)v4, 0LL, 0LL, 0LL) )
    return 0LL;
  if ( !v4[0] )
  {
    *a2 = 7209077;
    a2[1] = 100;
    return 0LL;
  }
  if ( (int)v4[0] > 0 )
    memcpy(a2, Src, 2LL * v4[0]);
  *((_WORD *)a2 + (int)v4[0]) = 0;
  return 1LL;
}
