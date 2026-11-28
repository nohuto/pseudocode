/*
 * XREFs of ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x1802E0874
 * Callers:
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7600 (-OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x1802E7A38 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x1802E899C (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidOpenSearchTemplate(PCWSTR pszFirst)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( StrStrW(pszFirst, L"{searchTerms}") || StrStrW(pszFirst, L"{searchTerms?}") )
    return 1;
  return v2;
}
