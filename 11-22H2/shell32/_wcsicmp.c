/*
 * XREFs of _wcsicmp @ 0x1800F01C4
 * Callers:
 *     LookupPreVistaLangId @ 0x180657B08 (LookupPreVistaLangId.c)
 *     SystemHasXhciControllers @ 0x180694C2C (SystemHasXhciControllers.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
