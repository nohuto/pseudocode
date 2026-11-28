/*
 * XREFs of TxfPrepareToMoveAttribute @ 0x1C027AFC0
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C0277AF8 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C02909A8 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     TxfPurgeDataStream @ 0x1C00636BC (TxfPurgeDataStream.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsDecrementScbCloseCount @ 0x1C0132F24 (NtfsDecrementScbCloseCount.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfPrepareToMoveAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, int a5)
{
  __int64 v9; // rsi
  __int16 *v10; // rax
  __int64 v11; // rdi
  __int16 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdi
  char v15; // r9
  char v16; // r8
  __int16 *v17; // rax
  __int16 *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  UNICODE_STRING v22; // [rsp+60h] [rbp-C8h] BYREF
  NTSTATUS v23; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+78h] [rbp-B0h]
  __int64 v25; // [rsp+80h] [rbp-A8h]
  __int16 *v26; // [rsp+88h] [rbp-A0h]
  __int16 *v27; // [rsp+90h] [rbp-98h]
  int v28[24]; // [rsp+A0h] [rbp-88h] BYREF

  v22 = 0LL;
  v24 = *a4;
  v9 = v24;
  memset(v28, 0, 0x58uLL);
  v22.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v22.Length = 2 * *(unsigned __int8 *)(v24 + 9);
  v22.MaximumLength = v22.Length;
  v10 = NtfsCreateScb(a1, a2, *(_DWORD *)v24, &v22, 1, 0LL, 0LL);
  v11 = (__int64)v10;
  v27 = v10;
  if ( v10 )
  {
    if ( (*((_DWORD *)v10 + 48) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v10, v9);
    NtfsSnapshotScb(a1, v11);
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 280) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 204));
      v12 = v27;
      v23 = NtfsFlushUserStream(a1, (__int64)v27, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v23);
      if ( (*(_DWORD *)(v11 + 192) & 0x200) != 0 )
        NtfsWriteFileSizes(a1, (__int64)v12, 0LL, 1, 1, 1);
      if ( !(unsigned __int8)TxfPurgeDataStream(a1, (__int64)v12) && !a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 0x285A22u);
        NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644514LL);
      }
      NtfsDecrementScbCloseCount(v12);
      v9 = v24;
    }
  }
  if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v9, &v22, 0LL, 0, 0LL, 0, (unsigned __int64)v28) )
  {
    v14 = *(_QWORD *)v28;
    v25 = *(_QWORD *)v28;
    v15 = *(_BYTE *)(v9 + 8);
    v16 = *(_BYTE *)(*(_QWORD *)v28 + 8LL);
    if ( (v15 == 0) != (v16 == 0)
      || !v16
      && (unsigned int)(*(_DWORD *)(v9 + 4) + *(_DWORD *)(*(_QWORD *)&v28[2] + 24LL) - *(_DWORD *)(*(_QWORD *)v28 + 4LL)) > *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL) )
    {
      if ( !v15 )
      {
        NtfsConvertToNonresident(a1, a2, v9, 1, a4);
        v9 = *a4;
        v24 = v9;
        v22.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
        v22.Length = 2 * *(unsigned __int8 *)(v9 + 9);
        v22.MaximumLength = v22.Length;
      }
      if ( !*(_BYTE *)(v14 + 8) )
      {
        NtfsConvertToNonresident(a1, a3, v14, 1, v28);
        v14 = *(_QWORD *)v28;
        v25 = *(_QWORD *)v28;
      }
    }
    v17 = NtfsCreateScb(a1, a3, *(_DWORD *)v14, &v22, 1, 0LL, 0LL);
    v18 = v17;
    v26 = v17;
    if ( v17 )
    {
      if ( (*((_DWORD *)v17 + 48) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, (__int64)v17, *(__int64 *)v28);
      NtfsSnapshotScb(a1, (__int64)v18);
      if ( *(_QWORD *)(*((_QWORD *)v18 + 35) + 16LL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v18 + 51);
        v18 = v26;
        if ( !(unsigned __int8)TxfPurgeDataStream(a1, (__int64)v26) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 0x285AA5u);
          NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644645LL);
        }
        NtfsDecrementScbCloseCount(v18);
        v9 = v24;
      }
    }
    v19 = *(_QWORD *)v28;
    v25 = *(_QWORD *)v28;
    if ( *(_BYTE *)(*(_QWORD *)v28 + 8LL) && *(_QWORD *)(*(_QWORD *)v28 + 40LL) )
    {
      if ( !v18 )
      {
        v18 = NtfsCreateScb(a1, a3, **(_DWORD **)v28, &v22, 0, 0LL, 0LL);
        v26 = v18;
        if ( (*((_DWORD *)v18 + 48) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)v18, *(__int64 *)v28);
      }
      NtfsSnapshotScb(a1, (__int64)v18);
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)v18, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      NtfsCleanupAttributeContext(v20, v28);
      memset(v28, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)v18 + 22),
              (_DWORD *)(*((_QWORD *)v18 + 22) + 8LL),
              *((_DWORD *)v18 + 62),
              (PCUNICODE_STRING)v18 + 16,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v28)
        && (*((_DWORD *)v18 + 124) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2644715,
          v21,
          (_DWORD *)(*((_QWORD *)v18 + 22) + 8LL),
          *((_QWORD *)v18 + 22),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900285AEBLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x285AEBu);
        NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v18 + 22) + 8, *((_QWORD *)v18 + 22), 2644715LL);
      }
      v19 = *(_QWORD *)v28;
      v25 = *(_QWORD *)v28;
    }
    if ( *(_WORD *)(v9 + 12) != *(_WORD *)(v19 + 12) )
      NtfsDeleteAttributeRecord(a1, a3, 5, (__int64)v28);
  }
  NtfsCleanupAttributeContext(v13, v28);
}
