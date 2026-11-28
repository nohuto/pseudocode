/*
 * XREFs of NtfsSaveQuotaFlagsSafe @ 0x1C0255354
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C0254710 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsSaveQuotaFlags @ 0x1C02550A4 (NtfsSaveQuotaFlags.c)
 */

void __fastcall NtfsSaveQuotaFlagsSafe(_DWORD *a1, __int64 a2)
{
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x2A1482u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 2757762LL);
  }
  NtfsSaveQuotaFlags(a1, a2);
  a1[1] |= 0x40400u;
  a1[3] |= 0x40u;
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
  NtfsReleaseVcb((__int64)a1, a2);
}
