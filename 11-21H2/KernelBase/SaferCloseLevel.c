/*
 * XREFs of SaferCloseLevel @ 0x180153820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SaferCloseLevel(SAFER_LEVEL_HANDLE hLevelHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
