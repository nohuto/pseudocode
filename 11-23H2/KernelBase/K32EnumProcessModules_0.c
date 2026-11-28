/*
 * XREFs of K32EnumProcessModules_0 @ 0x18019A2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall K32EnumProcessModules_0(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
