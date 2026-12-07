/*
 * XREFs of NtGdiRestoreDC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NtGdiRestoreDC()
{
  return GreRestoreOwnedDC();
}
