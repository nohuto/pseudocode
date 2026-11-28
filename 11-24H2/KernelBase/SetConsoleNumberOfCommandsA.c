/*
 * XREFs of SetConsoleNumberOfCommandsA @ 0x18015BD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetConsoleNumberOfCommandsA(DWORD Number, LPSTR ExeName)
{
  return SetConsoleNumberOfCommandsInternal(Number, (__int64)ExeName, 0);
}
