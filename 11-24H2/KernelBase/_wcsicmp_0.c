/*
 * XREFs of _wcsicmp_0 @ 0x180126D8C
 * Callers:
 *     PsmEqualApplication @ 0x18013C410 (PsmEqualApplication.c)
 *     PsmEqualPackage @ 0x18013C500 (PsmEqualPackage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return _wcsicmp(String1, String2);
}
