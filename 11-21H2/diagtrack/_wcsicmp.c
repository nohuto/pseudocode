/*
 * XREFs of _wcsicmp @ 0x18017A1E4
 * Callers:
 *     StringEquals @ 0x1802A5DD4 (StringEquals.c)
 *     PathDecompose @ 0x1802A678C (PathDecompose.c)
 *     SiGetEspFromFirmware @ 0x180305854 (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x180305CF8 (SiIsValidDiskDevice.c)
 *     SiIsValidWindowsBootEntry @ 0x180305DA4 (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
