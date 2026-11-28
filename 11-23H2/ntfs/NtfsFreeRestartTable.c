/*
 * XREFs of NtfsFreeRestartTable @ 0x1C014D920
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C014D880 (NtfsInitializeRestartTable.c)
 *     NtfsDeleteVcb @ 0x1C016C790 (NtfsDeleteVcb.c)
 *     ReleaseRestartState @ 0x1C01AFFE8 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C01B006C (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C01B5768 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C0257A84 (PageUpdateAnalysis.c)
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
