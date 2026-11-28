/*
 * XREFs of ClearCommBreak @ 0x180172580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ClearCommBreak(HANDLE hFile)
{
  return EscapeCommFunction(hFile, 9u);
}
