/*
 * XREFs of AdviseHook @ 0x1801A00A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 AdviseHook()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
