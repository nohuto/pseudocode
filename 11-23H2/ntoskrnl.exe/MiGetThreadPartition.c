/*
 * XREFs of MiGetThreadPartition
 * Callers:
 *     MiResolveMemoryEvent
 *     NtSetSystemInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetThreadPartition(struct _KTHREAD *a1)
{
  return *(_QWORD *)(qword_140C67488 + 8LL * a1->ApcState.Process[1].IdealProcessor[25]);
}
