/*
 * XREFs of NtfsInitializeRestartTable @ 0x1C014D7C0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C01B009C (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C01B5798 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C0257C84 (PageUpdateAnalysis.c)
 * Callees:
 *     InitializeNewTable @ 0x1C001DC90 (InitializeNewTable.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsFreeRestartTable @ 0x1C014D860 (NtfsFreeRestartTable.c)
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
