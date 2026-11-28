/*
 * XREFs of LookupLangID @ 0x18065702C
 * Callers:
 *     LoadMUILibraryW @ 0x180657490 (LoadMUILibraryW.c)
 * Callees:
 *     LookupPreVistaLangId @ 0x1806570C8 (LookupPreVistaLangId.c)
 */

__int64 __fastcall LookupLangID(unsigned __int16 a1, WCHAR *a2, WCHAR *a3, _WORD *a4)
{
  if ( !a2 || !a3 || !LCIDToLocaleName(a1, a2, 85, 0x8000000u) )
    return 0LL;
  GetLocaleInfoEx(a2, 0x6Du, a3, 85);
  if ( a4 )
  {
    *a4 = 0;
    LookupPreVistaLangId(a2);
  }
  return 1LL;
}
