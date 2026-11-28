/*
 * XREFs of SetConsoleDisplayMode @ 0x180174060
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
