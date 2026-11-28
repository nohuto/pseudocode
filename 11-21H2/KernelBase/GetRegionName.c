/*
 * XREFs of GetRegionName @ 0x180080270
 * Callers:
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18008000C (MakeConstructedLocaleFromHashNode.c)
 *     GetConstructedRegionName @ 0x180104074 (GetConstructedRegionName.c)
 * Callees:
 *     CleanLocaleName @ 0x180080308 (CleanLocaleName.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall GetRegionName(int a1, _WORD *a2)
{
  int v4; // eax
  int v5; // [rsp+40h] [rbp-D8h] BYREF
  int v6; // [rsp+44h] [rbp-D4h] BYREF
  int v7; // [rsp+48h] [rbp-D0h] BYREF
  _WORD v8[88]; // [rsp+50h] [rbp-C8h] BYREF

  v5 = 0;
  if ( !(unsigned int)CleanLocaleName(a1, (unsigned int)v8, 85, (unsigned int)&v6, (__int64)&v7, (__int64)&v5, 0LL) )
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
    memcpy_0(a2, &v8[v4], 2LL * (unsigned int)v5);
  a2[v5] = 0;
  return 1LL;
}
