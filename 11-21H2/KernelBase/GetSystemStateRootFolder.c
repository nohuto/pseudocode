/*
 * XREFs of GetSystemStateRootFolder @ 0x1801191B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 GetSystemStateRootFolder()
{
  RtlSetLastWin32Error(0x80004001);
  return 0LL;
}
