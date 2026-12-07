/*
 * XREFs of IoPropagateActivityIdToThread
 * Callers:
 *     <none>
 * Callees:
 *     IoGetActivityIdIrp
 *     IopIrpHasExtensionType
 */

NTSTATUS IoPropagateActivityIdToThread(PIRP Irp, LPGUID PropagatedId, LPCGUID *OriginalId)
{
  IRP *v5; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  const GUID *Flink; // rax

  if ( !IopIrpHasExtensionType((__int64)Irp, 0) )
  {
    return STATUS_NOT_FOUND;
  }
  IoGetActivityIdIrp(v5, PropagatedId);
  CurrentThread = KeGetCurrentThread();
  Flink = (const GUID *)CurrentThread[1].WaitBlock[1].WaitListEntry.Flink;
  CurrentThread[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)PropagatedId;
  *OriginalId = Flink;
  return 0;
}
