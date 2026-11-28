/*
 * XREFs of NtfsInitializeRestartTable @ 0x1C011A6C8
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C019C12C (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C01AC9B0 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C024FEEC (PageUpdateAnalysis.c)
 * Callees:
 *     InitializeNewTable @ 0x1C00119AC (InitializeNewTable.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsFreeRestartTable @ 0x1C011A660 (NtfsFreeRestartTable.c)
 */

__int64 __fastcall NtfsInitializeRestartTable(
        unsigned int a1,
        unsigned int a2,
        unsigned __int16 a3,
        char a4,
        PERESOURCE Resource)
{
  memset(Resource, 0, 0xE0uLL);
  ExInitializeResourceLite(Resource);
  ExInitializeResourceLite(Resource + 1);
  LOBYTE(Resource[2].SystemResourcesList.Blink) = 1;
  BYTE2(Resource[2].SystemResourcesList.Blink) = a4;
  return InitializeNewTable(a1, a2, a3, (__int64)Resource);
}
