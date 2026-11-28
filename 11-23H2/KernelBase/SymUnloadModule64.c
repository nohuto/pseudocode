/*
 * XREFs of SymUnloadModule64 @ 0x1801884B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SymUnloadModule64(HANDLE hProcess, DWORD64 BaseOfDll)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
