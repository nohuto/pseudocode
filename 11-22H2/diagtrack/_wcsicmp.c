/*
 * XREFs of _wcsicmp @ 0x1801699F4
 * Callers:
 *     StringEquals @ 0x1802E2880 (StringEquals.c)
 *     PathDecompose @ 0x1802E3230 (PathDecompose.c)
 *     SiGetEspFromFirmware @ 0x18034232C (SiGetEspFromFirmware.c)
 *     SiIsValidDiskDevice @ 0x1803427D0 (SiIsValidDiskDevice.c)
 *     SiIsValidWindowsBootEntry @ 0x18034287C (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}
