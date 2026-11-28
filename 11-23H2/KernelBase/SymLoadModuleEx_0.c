/*
 * XREFs of SymLoadModuleEx_0 @ 0x180188720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD64 __stdcall SymLoadModuleEx_0(
        HANDLE hProcess,
        HANDLE hFile,
        PCSTR ImageName,
        PCSTR ModuleName,
        DWORD64 BaseOfDll,
        DWORD DllSize,
        PMODLOAD_DATA Data,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
