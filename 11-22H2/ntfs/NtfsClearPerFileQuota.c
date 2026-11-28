/*
 * XREFs of NtfsClearPerFileQuota @ 0x1C0252420
 * Callers:
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7FC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C019FB6C (TxfInitializeTopsStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01DF300 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsClearPerFileQuota(__int64 a1, __int64 a2)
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
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v9) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2753372, v7, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8D002A035CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A035Cu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2753372LL);
    }
    v10 = 0LL;
    NtfsChangeAttributeValue(a1, a2, 0x38u, (char *)&v10, 8u, 0, 0, 0, 0, v9);
    if ( v4 )
      NtfsDereferenceQuotaControlBlock(v5, (PVOID *)(a2 + 120), 0);
    NtfsCleanupAttributeContext(v8, v9);
  }
  return 0LL;
}
