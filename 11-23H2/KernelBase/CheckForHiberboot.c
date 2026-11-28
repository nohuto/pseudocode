/*
 * XREFs of CheckForHiberboot @ 0x18017E440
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
