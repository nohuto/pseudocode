/*
 * XREFs of _wcsnicmp @ 0x1801692DC
 * Callers:
 *     SiIsValidDiskDevice @ 0x180340AF0 (SiIsValidDiskDevice.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsnicmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return _o__wcsnicmp(String1, String2, MaxCount);
}
