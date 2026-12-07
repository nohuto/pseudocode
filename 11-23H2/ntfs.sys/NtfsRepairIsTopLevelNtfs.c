/*
 * XREFs of NtfsRepairIsTopLevelNtfs
 * Callers:
 *     NtfsPostRepairRequest
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairIsTopLevelNtfs(_LIST_ENTRY *a1)
{
  PIRP TopLevelIrp; // rax
  char v3; // dl
  _LIST_ENTRY *Flink; // rcx

  TopLevelIrp = IoGetTopLevelIrp();
  v3 = 0;
  if ( a1 == a1[8].Blink )
  {
    if ( !HIBYTE(TopLevelIrp->Type) )
    {
      return 1;
    }
    Flink = TopLevelIrp->AssociatedIrp.MasterIrp->ThreadListEntry.Flink;
    if ( (HIDWORD(Flink->Flink) & 0x200) == 0 || Flink[8].Blink == a1 )
    {
      return 1;
    }
  }
  return v3;
}
