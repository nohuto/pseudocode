/*
 * XREFs of SetupSetDirectoryIdExW @ 0x18019C620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupSetDirectoryIdExW(
        HINF InfHandle,
        DWORD Id,
        PCWSTR Directory,
        DWORD Flags,
        DWORD Reserved1,
        PVOID Reserved2)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
