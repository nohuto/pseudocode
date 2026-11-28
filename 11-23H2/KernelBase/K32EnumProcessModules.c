/*
 * XREFs of K32EnumProcessModules @ 0x1800595D0
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x1800595F0 (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
