/*
 * XREFs of _wcsicmp @ 0x1800B21EC
 * Callers:
 *     PsmEqualApplication @ 0x180150ED0 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x180150FC0 (PsmEqualPackage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _wcsicmp(String1, String2);
}
