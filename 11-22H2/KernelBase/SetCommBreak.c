/*
 * XREFs of SetCommBreak @ 0x18017AE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetCommBreak(HANDLE hFile)
{
  return EscapeCommFunction(hFile, 8u);
}
