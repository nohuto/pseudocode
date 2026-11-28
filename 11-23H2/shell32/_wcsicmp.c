/*
 * XREFs of _wcsicmp @ 0x1800F04C4
 * Callers:
 *     LookupPreVistaLangId @ 0x1806570C8 (LookupPreVistaLangId.c)
 *     SystemHasXhciControllers @ 0x1806941EC (SystemHasXhciControllers.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
