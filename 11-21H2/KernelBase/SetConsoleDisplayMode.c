/*
 * XREFs of SetConsoleDisplayMode @ 0x18013DEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetConsoleDisplayMode(HANDLE hConsoleOutput, DWORD dwFlags, PCOORD lpNewScreenBufferDimensions)
{
  RtlSetLastWin32Error(0x78u);
  return 0;
}
