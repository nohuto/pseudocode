/*
 * XREFs of NtfsInitializeRestartTable
 * Callers:
 *     InitializeRestartState
 *     NtfsCheckpointVolume
 *     NtfsMountVolume
 *     NtfsUpdateOatVersion
 *     PageUpdateAnalysis
 * Callees:
 *     InitializeNewTable
 *     memset
 *     NtfsFreeRestartTable
 */

__int64 __fastcall NtfsInitializeRestartTable(
        unsigned int a1,
        unsigned int a2,
        __int16 a3,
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
