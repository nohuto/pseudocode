/*
 * XREFs of ?_StrCmpNMixed@@YAHPEBDPEBGK@Z @ 0x180091C18
 * Callers:
 *     ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x180091B9C (-SchemeTypeFromStringA@@YA-AW4URL_SCHEME@@PEBDK@Z.c)
 *     ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x1800FF7D4 (-GetSchemeTypeAndFlagsA@@YA-AW4URL_SCHEME@@PEBDKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _StrCmpNMixed(const char *a1, const unsigned __int16 *a2, int a3)
{
  unsigned int v3; // r9d
  unsigned __int16 v5; // r10
  int v6; // ebx

  v3 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v5 = *a1;
      v6 = *a2;
      if ( v5 != (_WORD)v6 && ((unsigned __int16)(v5 - 65) > 0x19u || v5 + 32 != v6) )
        break;
      ++a1;
      ++a2;
      if ( !--a3 )
        return v3;
    }
    return (unsigned __int16)v6 < v5 ? 1 : -1;
  }
  return v3;
}
