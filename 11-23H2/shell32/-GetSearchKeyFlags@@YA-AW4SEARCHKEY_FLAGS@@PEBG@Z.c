/*
 * XREFs of ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x18069560C
 * Callers:
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z @ 0x180638918 (-IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z.c)
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x18069538C (-CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z.c)
 * Callees:
 *     ?GetSystemNormalization@@YAKXZ @ 0x1801A2136 (-GetSystemNormalization@@YAKXZ.c)
 *     ?_IsLocaleEqual@@YA_NPEBGI0@Z @ 0x180695784 (-_IsLocaleEqual@@YA_NPEBGI0@Z.c)
 */

__int64 __fastcall GetSearchKeyFlags(const WCHAR *a1)
{
  unsigned int v2; // ebx

  v2 = _IsLocaleEqual(aFr_0, 2u, a1) || _IsLocaleEqual(aOc, 2u, a1) || _IsLocaleEqual(aWo, 2u, a1);
  if ( _IsLocaleEqual(aZh_0, 2u, a1) || _IsLocaleEqual(aJaJpRadstr, 0xCu, a1) )
    v2 |= 2u;
  if ( (GetSystemNormalization() & 2) != 0 )
    v2 |= 4u;
  return v2;
}
