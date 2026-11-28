/*
 * XREFs of CheckForHiberboot @ 0x180151170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall CheckForHiberboot(PBOOLEAN pHiberboot, BOOLEAN bClearFlag)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
