/*
 * XREFs of NtfsFreeRestartTable @ 0x1C011A660
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C011A6C8 (NtfsInitializeRestartTable.c)
 *     NtfsDeleteVcb @ 0x1C015C698 (NtfsDeleteVcb.c)
 *     ReleaseRestartState @ 0x1C019C0A8 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C019C12C (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C01AC9B0 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C024FEEC (PageUpdateAnalysis.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeRestartTable(PERESOURCE Resource)
{
  _LIST_ENTRY *Flink; // rcx

  Flink = Resource[2].SystemResourcesList.Flink;
  if ( Flink )
  {
    ExFreePoolWithTag(Flink, 0);
    Resource[2].SystemResourcesList.Flink = 0LL;
  }
  if ( LOBYTE(Resource[2].SystemResourcesList.Blink) )
  {
    ExDeleteResourceLite(Resource);
    ExDeleteResourceLite(Resource + 1);
    LOBYTE(Resource[2].SystemResourcesList.Blink) = 0;
  }
}
