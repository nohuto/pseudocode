/*
 * XREFs of _wcsnicmp @ 0x1800F04D0
 * Callers:
 *     GetInstallLanguage @ 0x180656D60 (GetInstallLanguage.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsnicmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return _o__wcsnicmp(String1, String2, MaxCount);
}
