/*
 * XREFs of SetConsoleNumberOfCommandsA @ 0x1801728B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetConsoleNumberOfCommandsA(DWORD Number, LPSTR ExeName)
{
  return sub_1801728C0(Number, ExeName, 0LL);
}
