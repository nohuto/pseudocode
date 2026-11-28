/*
 * XREFs of K32GetModuleInformation_0 @ 0x18019A3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall K32GetModuleInformation_0(HANDLE hProcess, HMODULE hModule, LPMODULEINFO lpmodinfo, DWORD cb)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
