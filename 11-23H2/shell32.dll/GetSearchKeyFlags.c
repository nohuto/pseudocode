/*
 * XREFs of ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z
 * Callers:
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QEBA_NPEBGAEBV1@PEAH@Z
 * Callees:
 *     ?_IsLocaleEqual@@YA_NPEBGI0@Z
 *     ?GetSystemNormalization@@YAKXZ
 */

__int64 __fastcall GetSearchKeyFlags(const WCHAR *a1)
{
  unsigned int v2; // ebx

  v2 = _IsLocaleEqual(aFr_0, 2u, a1) || _IsLocaleEqual(aOc, 2u, a1) || _IsLocaleEqual(aWo, 2u, a1);
  if ( _IsLocaleEqual(aZh_0, 2u, a1) || _IsLocaleEqual(aJaJpRadstr, 0xCu, a1) )
  {
    v2 |= 2u;
  }
  if ( (GetSystemNormalization() & 2) != 0 )
  {
    v2 |= 4u;
  }
  return v2;
}
