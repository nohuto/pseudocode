/*
 * XREFs of sub_180081D80 @ 0x180081D80
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_180081C20 @ 0x180081C20 (sub_180081C20.c)
 *     sub_18013E204 @ 0x18013E204 (sub_18013E204.c)
 * Callees:
 *     sub_180081F44 @ 0x180081F44 (sub_180081F44.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_180081D80(int a1, _WORD *a2)
{
  int v4; // eax
  int v5; // [rsp+40h] [rbp-D8h] BYREF
  int v6; // [rsp+44h] [rbp-D4h] BYREF
  int v7; // [rsp+48h] [rbp-D0h] BYREF
  _WORD v8[88]; // [rsp+50h] [rbp-C8h] BYREF

  v5 = 0;
  if ( !(unsigned int)sub_180081F44(a1, (unsigned int)v8, 85, (unsigned int)&v6, (__int64)&v7, (__int64)&v5, 0LL) )
    return 0LL;
  if ( !v5 )
  {
    *(_DWORD *)a2 = 5898330;
    a2[2] = 0;
    return 0LL;
  }
  v4 = v6 + 1;
  if ( v7 > 0 )
    v4 = v7 + v6 + 2;
  if ( v5 > 0 )
    memcpy(a2, &v8[v4], 2LL * (unsigned int)v5);
  a2[v5] = 0;
  return 1LL;
}
