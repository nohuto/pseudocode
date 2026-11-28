/*
 * XREFs of SymGetSearchPathW @ 0x180153020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SymGetSearchPathW(HANDLE hProcess, PWSTR SearchPathA, DWORD SearchPathLength)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
