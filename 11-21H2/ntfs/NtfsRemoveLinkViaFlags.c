/*
 * XREFs of NtfsRemoveLinkViaFlags @ 0x1C0105ACC
 * Callers:
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     TxfCleanTxfDir @ 0x1C01B8F04 (TxfCleanTxfDir.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     TxfDoSetShortNameWork @ 0x1C027E138 (TxfDoSetShortNameWork.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0288C7C (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C0288DC4 (TxfResolveShortNameConflict.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E7C44 (NtfsDeleteIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsRemoveLinkViaFlags(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int64 a6)
{
  int v10; // r9d
  unsigned __int8 *v11; // rsi
  unsigned __int8 v12; // al
  unsigned __int8 *PoolWithTag; // rbx
  unsigned __int8 v14; // dl
  void *v15; // rcx
  int v16; // eax
  int v17; // r9d
  __int64 v18; // rcx
  unsigned __int16 v19; // ax
  size_t Size; // [rsp+38h] [rbp-A0h]
  size_t v21; // [rsp+40h] [rbp-98h]
  size_t v22; // [rsp+40h] [rbp-98h]
  __int64 v23[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v23, 0, 0x58uLL);
  LODWORD(v21) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v21, (__int64)v23) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 209828, v10, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x41000333A4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x333A4u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209828LL);
  }
  while ( 1 )
  {
    v11 = (unsigned __int8 *)(v23[0] + *(unsigned __int16 *)(v23[0] + 20));
    if ( *(_QWORD *)v11 == *(_QWORD *)(*(_QWORD *)(a3 + 176) + 8LL) )
    {
      v12 = v11[65];
      if ( v12 == a4 )
        break;
    }
    if ( v23[5] )
    {
      LODWORD(Size) = 0;
      LOBYTE(v16) = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, Size, (__int64)v23);
    }
    else
    {
      LODWORD(v22) = 0;
      LOBYTE(v16) = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v22, (__int64)v23);
    }
    v16 = (unsigned __int8)v16;
    if ( !(_BYTE)v16 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, v16 + 2, 209866, v17, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x42000333CALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x333CAu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 209866LL);
    }
  }
  if ( a5 )
  {
    if ( (v12 & 2) != 0 )
    {
      if ( !*(_WORD *)a5 )
      {
        memmove(*(void **)(a5 + 8), v11 + 66, 2LL * v11[64]);
        *(_WORD *)a5 = 2 * v11[64];
      }
    }
    else if ( !*(_WORD *)(a5 + 16) )
    {
      v14 = v11[64];
      if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v14 )
      {
        v15 = *(void **)(a5 + 24);
        if ( v15 != (void *)(a5 + 56) )
        {
          ExFreePoolWithTag(v15, 0);
          *(_QWORD *)(a5 + 24) = a5 + 56;
          *(_WORD *)(a5 + 18) = 52;
          v14 = v11[64];
        }
        *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v14, 0x4146744Eu);
        *(_WORD *)(a5 + 18) = 2 * v11[64];
        v14 = v11[64];
      }
      memmove(*(void **)(a5 + 24), v11 + 66, 2LL * v14);
      *(_WORD *)(a5 + 16) = 2 * v11[64];
    }
  }
  PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v11[64] + 68, 0x4146744Eu);
  memmove(PoolWithTag, v11, 2LL * v11[64] + 66);
  NtfsDeleteAttributeRecord(a1, a2, 7LL, v23);
  NtfsDeleteIndexEntry(a1, a3, (int)PoolWithTag, a2 + 8, 0, 0LL);
  NtfsCleanupAttributeContext(v18, v23);
  if ( PoolWithTag )
  {
    if ( a6 )
    {
      v19 = 2 * PoolWithTag[64];
      *(_WORD *)a6 = v19;
      *(_WORD *)(a6 + 2) = v19;
      memmove(PoolWithTag, PoolWithTag + 66, v19);
      *(_QWORD *)(a6 + 8) = PoolWithTag;
    }
    else
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
  }
}
