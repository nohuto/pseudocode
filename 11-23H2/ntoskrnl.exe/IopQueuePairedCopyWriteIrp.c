/*
 * XREFs of IopQueuePairedCopyWriteIrp
 * Callers:
 *     IopSynchronousServiceTail
 * Callees:
 *     IopQueueIrpForServiceTail
 */

char __fastcall IopQueuePairedCopyWriteIrp(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  char result; // al

  v1 = *(_QWORD *)(a1 + 112);
  v2 = *(_QWORD *)(v1 - 40);
  if ( v2 )
  {
    return IopQueueIrpForServiceTail(v2, *(_QWORD *)(v1 - 24), 0);
  }
  return result;
}
