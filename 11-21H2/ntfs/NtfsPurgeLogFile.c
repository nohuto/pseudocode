/*
 * XREFs of NtfsPurgeLogFile @ 0x1C0054158
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 * Callees:
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsPurgeLogFile(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a1 + 4) & 0x8000823) == 1 && *(_QWORD *)(a1 + 232) )
    NtfsCheckpointVolume(a2, a1, (*(_DWORD *)(a1 + 572) & 0x12) != 0, 1, 0, 0, NtfsLarge0.QuadPart);
  return NtfsPurgeCacheSection(a2, *(_QWORD *)(*(_QWORD *)(a1 + 216) + 24LL), 0LL, 0LL, 0);
}
