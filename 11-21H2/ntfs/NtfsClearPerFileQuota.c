/*
 * XREFs of NtfsClearPerFileQuota @ 0x1C0248F80
 * Callers:
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018D948 (TxfInitializeTxfSystemDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0249C04 (NtfsDereferenceQuotaControlBlock.c)
 */

__int64 __fastcall NtfsClearPerFileQuota(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r15
  __int64 v7; // r9
  __int64 v8; // rcx
  size_t v9; // [rsp+40h] [rbp-98h]
  __int64 v10[12]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v11; // [rsp+E8h] [rbp+10h] BYREF

  v11 = 0LL;
  memset(v10, 0, 0x58uLL);
  v4 = *(_QWORD *)(a2 + 120);
  v5 = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
    LODWORD(v9) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v9, (__int64)v10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 2753372, v7, (int *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x8D002A035CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2A035Cu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2753372LL);
    }
    v11 = 0LL;
    NtfsChangeAttributeValue(a1, a2, 0x38u, (char *)&v11, 8u, 0, 0, 0, 0, v10);
    if ( v4 )
      NtfsDereferenceQuotaControlBlock(v5, a2 + 120, 0LL);
    NtfsCleanupAttributeContext(v8, v10);
  }
  return 0LL;
}
