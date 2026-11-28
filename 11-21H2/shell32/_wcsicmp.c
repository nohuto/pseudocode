/*
 * XREFs of _wcsicmp @ 0x18010A9B4
 * Callers:
 *     LookupPreVistaLangId @ 0x1805A9A24 (LookupPreVistaLangId.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
