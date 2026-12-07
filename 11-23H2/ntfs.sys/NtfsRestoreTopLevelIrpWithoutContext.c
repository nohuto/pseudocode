/*
 * XREFs of NtfsRestoreTopLevelIrpWithoutContext
 * Callers:
 *     NtfsFsdRead
 *     NtfsFsdWrite
 * Callees:
 *     <none>
 */

void NtfsRestoreTopLevelIrpWithoutContext()
{
  PIRP TopLevelIrp; // rax

  TopLevelIrp = IoGetTopLevelIrp();
  LOBYTE(TopLevelIrp->Size) = 0;
  *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
  TopLevelIrp->ThreadListEntry.Flink = 0LL;
  IoSetTopLevelIrp(TopLevelIrp->AssociatedIrp.MasterIrp);
}
