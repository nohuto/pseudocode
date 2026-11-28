/*
 * XREFs of SymLoadModuleExW @ 0x18015B270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD64 __stdcall SymLoadModuleExW(
        HANDLE hProcess,
        HANDLE hFile,
        PCWSTR ImageName,
        PCWSTR ModuleName,
        DWORD64 BaseOfDll,
        DWORD DllSize,
        PMODLOAD_DATA Data,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
