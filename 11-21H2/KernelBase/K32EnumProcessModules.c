/*
 * XREFs of K32EnumProcessModules @ 0x18005ADB0
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x18005ADD0 (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
