/*
 * XREFs of SymGetLineFromAddr64 @ 0x18015B120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SymGetLineFromAddr64(HANDLE hProcess, DWORD64 qwAddr, PDWORD pdwDisplacement, PIMAGEHLP_LINE64 Line64)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
