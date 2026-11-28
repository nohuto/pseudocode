/*
 * XREFs of K32EnumProcessModulesEx_0 @ 0x1800F8FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall K32EnumProcessModulesEx_0(
        HANDLE hProcess,
        HMODULE *lphModule,
        DWORD cb,
        LPDWORD lpcbNeeded,
        DWORD dwFilterFlag)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
