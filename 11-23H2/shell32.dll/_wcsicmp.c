/*
 * XREFs of _wcsicmp
 * Callers:
 *     LookupPreVistaLangId
 *     SystemHasXhciControllers
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp((__int64)String1, (__int64)String2);
}
