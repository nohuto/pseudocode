/*
 * XREFs of DetachWndProc @ 0x18015E080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 DetachWndProc()
{
  RtlSetLastWin32Error(0x80004005);
  return 0LL;
}
