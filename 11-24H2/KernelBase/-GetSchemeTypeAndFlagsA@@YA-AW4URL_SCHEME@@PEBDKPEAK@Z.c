/*
 * XREFs of ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x18012EA70
 * Callers:
 *     UrlGetLocationA @ 0x18012F700 (UrlGetLocationA.c)
 *     UrlIsA @ 0x18012F8E0 (UrlIsA.c)
 * Callees:
 *     ?_StrCmpNMixed@@YAHPEBDPEBGK@Z @ 0x180036DA0 (-_StrCmpNMixed@@YAHPEBDPEBGK@Z.c)
 */

__int64 __fastcall GetSchemeTypeAndFlagsA(const char *a1, int a2, unsigned int *a3)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < 0x18; i = (unsigned int)(i + 1) )
  {
    if ( !(unsigned int)_StrCmpNMixed(a1, (&off_1801AD9E0)[3 * i], a2) )
    {
      if ( a3 )
        *a3 = (unsigned int)(&off_1801AD9E0)[3 * i + 1];
      return *((unsigned int *)&off_1801AD9E0 + 6 * i + 2);
    }
  }
  if ( a3 )
    *a3 = 0;
  return 0LL;
}
