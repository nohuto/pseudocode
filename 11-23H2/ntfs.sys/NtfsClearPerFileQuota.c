/*
 * XREFs of NtfsClearPerFileQuota
 * Callers:
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfSystemDirectory
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsClearPerFileQuota(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r15
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9[12]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v10; // [rsp+E8h] [rbp+10h] BYREF

  v10 = 0LL;
  memset(v9, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 120);
  v5 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    if ( !NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v9) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x8D002A035CLL, v7, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x8D002A035CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A035Cu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 2753372LL);
    }
    v10 = 0LL;
    NtfsChangeAttributeValue(a1, a2, 0x38u, &v10, 8u, 0, 0, 0, 0, v9);
    if ( v4 )
    {
      NtfsDereferenceQuotaControlBlock(v5, (PVOID *)(a2 + 120), 0);
    }
    NtfsCleanupAttributeContext(v8, v9);
  }
  return 0LL;
}
