/*
 * XREFs of SetupSetDirectoryIdW @ 0x18019C650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupSetDirectoryIdW(HINF InfHandle, DWORD Id, PCWSTR Directory)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
