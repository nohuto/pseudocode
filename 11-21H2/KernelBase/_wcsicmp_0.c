/*
 * XREFs of _wcsicmp_0 @ 0x1800B735C
 * Callers:
 *     PsmEqualApplication @ 0x180117670 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x180117760 (PsmEqualPackage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return _wcsicmp(String1, String2);
}
