/*
 * XREFs of _wcsicmp @ 0x1801692C4
 * Callers:
 *     StringEquals @ 0x1802E15E0 (StringEquals.c)
 *     PathDecompose @ 0x1802E1F90 (PathDecompose.c)
 *     SiGetEspFromFirmware @ 0x18034064C (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x180340AF0 (SiIsValidDiskDevice.c)
 *     SiIsValidWindowsBootEntry @ 0x180340B9C (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
