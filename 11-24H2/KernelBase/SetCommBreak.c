/*
 * XREFs of SetCommBreak @ 0x18018CEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetCommBreak(HANDLE hFile)
{
  return EscapeCommFunction(hFile, 8u);
}
