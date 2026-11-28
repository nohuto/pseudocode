/*
 * XREFs of ?_StrCmpNMixed@@YAHPEBDPEBGK@Z @ 0x180036DA0
 * Callers:
 *     ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x180036D24 (-SchemeTypeFromStringA@@YA-AW4URL_SCHEME@@PEBDK@Z.c)
 *     ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x18012EA70 (-GetSchemeTypeAndFlagsA@@YA-AW4URL_SCHEME@@PEBDKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _StrCmpNMixed(const char *a1, unsigned __int16 *a2, int a3)
{
  unsigned int v4; // r9d
  unsigned __int16 v5; // r10

  v4 = 0;
  while ( a3 )
  {
    v5 = *a1;
    if ( v5 != *a2 && ((unsigned __int16)(v5 - 65) > 0x19u || v5 + 32 != *a2) )
      return *a2 < v5 ? 1 : -1;
    ++a1;
    ++a2;
    --a3;
  }
  return v4;
}
