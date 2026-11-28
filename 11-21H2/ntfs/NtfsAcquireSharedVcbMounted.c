/*
 * XREFs of NtfsAcquireSharedVcbMounted @ 0x1C00304EC
 * Callers:
 *     TxfFsctlQueryRmInformation @ 0x1C017B430 (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C017C240 (TxfIoCreateFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsAcquireSharedVcbMounted(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  LOBYTE(a3) = 1;
  result = NtfsAcquireSharedVcb(a1, a2, a3);
  if ( (_BYTE)result && (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x4450E9u);
    ExRaiseStatus(-1073741202);
  }
  return result;
}
