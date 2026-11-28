/*
 * XREFs of SymFromAddr @ 0x18015B0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SymFromAddr(HANDLE hProcess, DWORD64 Address, PDWORD64 Displacement, PSYMBOL_INFO Symbol)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
