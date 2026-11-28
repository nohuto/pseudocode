/*
 * XREFs of sub_18013E7B0 @ 0x18013E7B0
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 * Callees:
 *     sub_180081F44 @ 0x180081F44 (sub_180081F44.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_18013E7B0(__int64 a1, _DWORD *a2)
{
  unsigned int v4; // [rsp+40h] [rbp-D8h] BYREF
  int v5[3]; // [rsp+44h] [rbp-D4h] BYREF
  __int16 v6[88]; // [rsp+50h] [rbp-C8h] BYREF

  v4 = 0;
  if ( !(unsigned int)sub_180081F44(a1, v6, 85, v5, (int *)&v4, 0LL, 0LL) )
    return 0LL;
  if ( !v4 )
  {
    *a2 = 7929946;
    a2[1] = 7929977;
    *((_WORD *)a2 + 4) = 0;
    return 0LL;
  }
  if ( (int)v4 > 0 )
    memcpy(a2, &v6[v5[0] + 1], 2LL * v4);
  *((_WORD *)a2 + (int)v4) = 0;
  return 1LL;
}
