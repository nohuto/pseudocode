/*
 * XREFs of NtfsAcquireSharedVcbMounted
 * Callers:
 *     TxfFsctlQueryRmInformation
 *     TxfIoCreateFile
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsAcquireSharedVcbMounted(_LIST_ENTRY *a1, __int64 a2)
{
  char result; // al

  result = NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( result && (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    NtfsReleaseVcb((__int64)a1, a2);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x4451ACu);
    }
    ExRaiseStatus(STATUS_VOLUME_DISMOUNTED);
  }
  return result;
}
