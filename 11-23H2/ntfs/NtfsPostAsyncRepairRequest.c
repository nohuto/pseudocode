/*
 * XREFs of NtfsPostAsyncRepairRequest @ 0x1C025ABAC
 * Callers:
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C013E7EC (NtfsVerifyFileRecordIsNotInUse.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostRepairRequest @ 0x1C005BDB4 (NtfsPostRepairRequest.c)
 */

void __fastcall NtfsPostAsyncRepairRequest(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_QWORD *)(a1 + 376) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x2E53BFu);
    *(_DWORD *)(a1 + 20) = -1073741566;
    NtfsPostRepairRequest(a1, 0LL);
    v2 = *(_QWORD *)(a1 + 376);
    if ( !v2 || (v2 & 3) != 0 && (v2 & 2) == 0 )
      *(_QWORD *)(a1 + 376) = 0LL;
  }
}
