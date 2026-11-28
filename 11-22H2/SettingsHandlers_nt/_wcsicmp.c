/*
 * XREFs of _wcsicmp @ 0x18000D584
 * Callers:
 *     LookupPreVistaLangId @ 0x180225750 (LookupPreVistaLangId.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
