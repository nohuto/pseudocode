/*
 * XREFs of NtfsAcquireSharedVcbMounted @ 0x1C002E67C
 * Callers:
 *     TxfFsctlQueryRmInformation @ 0x1C0183EE8 (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C01860FC (TxfIoCreateFile.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsAcquireSharedVcbMounted(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  LOBYTE(a3) = 1;
  result = NtfsAcquireSharedVcb(a1, a2, a3);
  if ( (_BYTE)result && (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    NtfsReleaseVcb(a1, a2);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x4451ACu);
    ExRaiseStatus(-1073741202);
  }
  return result;
}
