/*
 * XREFs of NtfsUpdateVcbStateToReloadClusters @ 0x1C024FA60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 */

__int64 __fastcall NtfsUpdateVcbStateToReloadClusters(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
    SetFlagInterlocked((unsigned int *)(a2 + 4), 0x80u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL), 0);
  }
  return NtfsPurgeFileRecordCache(a1);
}
