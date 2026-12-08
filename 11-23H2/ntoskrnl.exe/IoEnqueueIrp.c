/*
 * XREFs of IoEnqueueIrp
 * Callers:
 *     <none>
 * Callees:
 *     IopQueueThreadIrp
 */

__int64 __fastcall IoEnqueueIrp(__int64 a1)
{
  return IopQueueThreadIrp((IRP *)a1);
}
