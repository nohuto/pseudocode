/*
 * XREFs of SymLoadModuleEx @ 0x180095840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD64 __stdcall SymLoadModuleEx(
        HANDLE hProcess,
        HANDLE hFile,
        PCSTR ImageName,
        PCSTR ModuleName,
        DWORD64 BaseOfDll,
        DWORD DllSize,
        PMODLOAD_DATA Data,
        DWORD Flags)
{
  return 0LL;
}
