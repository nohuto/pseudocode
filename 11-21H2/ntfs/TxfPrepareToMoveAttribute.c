/*
 * XREFs of TxfPrepareToMoveAttribute @ 0x1C026D82C
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C026A4C0 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C02834FC (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfPurgeDataStream @ 0x1C0060308 (TxfPurgeDataStream.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C5048 (NtfsDecrementScbCloseCount.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  char v16; // dl
  __int16 *v17; // rax
  __int16 *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  size_t v22; // [rsp+40h] [rbp-E8h]
  size_t v23; // [rsp+40h] [rbp-E8h]
  UNICODE_STRING v24; // [rsp+60h] [rbp-C8h] BYREF
  NTSTATUS v25; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+78h] [rbp-B0h]
  __int64 v27; // [rsp+80h] [rbp-A8h]
  __int16 *v28; // [rsp+88h] [rbp-A0h]
  __int16 *v29; // [rsp+90h] [rbp-98h]
  int v30[24]; // [rsp+A0h] [rbp-88h] BYREF

  v24 = 0LL;
  v26 = *a4;
  v9 = v26;
  memset(v30, 0, 0x58uLL);
  v24.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v24.Length = 2 * *(unsigned __int8 *)(v26 + 9);
  v24.MaximumLength = v24.Length;
  v10 = NtfsCreateScb(a1, a2, *(_DWORD *)v26, &v24, 1, 0LL, 0LL);
  v11 = (__int64)v10;
  v29 = v10;
  if ( v10 )
  {
    if ( (*((_DWORD *)v10 + 48) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v10, v9);
    NtfsSnapshotScb(a1, v11);
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 280) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 204));
      v12 = v29;
      v25 = NtfsFlushUserStream(a1, (__int64)v29, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v25);
      if ( (*(_DWORD *)(v11 + 192) & 0x200) != 0 )
        NtfsWriteFileSizes(a1, (__int64)v12, 0LL, 1, 1, 1);
      if ( !(unsigned __int8)TxfPurgeDataStream(a1, (__int64)v12) && !a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 0x285A21u);
        NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644513LL);
      }
      NtfsDecrementScbCloseCount(v12);
      v9 = v26;
    }
  }
  LODWORD(v22) = 0;
  if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v9, &v24, 0LL, 0, 0LL, v22, (__int64)v30) )
  {
    v14 = *(_QWORD *)v30;
    v27 = *(_QWORD *)v30;
    v15 = *(_BYTE *)(v9 + 8);
    v16 = *(_BYTE *)(*(_QWORD *)v30 + 8LL);
    if ( (v15 == 0) != (v16 == 0)
      || !v16
      && (unsigned int)(*(_DWORD *)(v9 + 4) + *(_DWORD *)(*(_QWORD *)&v30[2] + 24LL) - *(_DWORD *)(*(_QWORD *)v30 + 4LL)) > *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL) )
    {
      if ( !v15 )
      {
        NtfsConvertToNonresident(a1, a2, v9, 1, a4);
        v9 = *a4;
        v26 = v9;
        v24.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
        v24.Length = 2 * *(unsigned __int8 *)(v9 + 9);
        v24.MaximumLength = v24.Length;
        v16 = *(_BYTE *)(v14 + 8);
      }
      if ( !v16 )
      {
        NtfsConvertToNonresident(a1, a3, v14, 1, (__int64 *)v30);
        v14 = *(_QWORD *)v30;
        v27 = *(_QWORD *)v30;
      }
    }
    v17 = NtfsCreateScb(a1, a3, *(_DWORD *)v14, &v24, 1, 0LL, 0LL);
    v18 = v17;
    v28 = v17;
    if ( v17 )
    {
      if ( (*((_DWORD *)v17 + 48) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, (__int64)v17, *(__int64 *)v30);
      NtfsSnapshotScb(a1, (__int64)v18);
      if ( *(_QWORD *)(*((_QWORD *)v18 + 35) + 16LL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v18 + 51);
        v18 = v28;
        if ( !(unsigned __int8)TxfPurgeDataStream(a1, (__int64)v28) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 0x285AA4u);
          NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644644LL);
        }
        NtfsDecrementScbCloseCount(v18);
        v9 = v26;
      }
    }
    v19 = *(_QWORD *)v30;
    v27 = *(_QWORD *)v30;
    if ( *(_BYTE *)(*(_QWORD *)v30 + 8LL) && *(_QWORD *)(*(_QWORD *)v30 + 40LL) )
    {
      if ( !v18 )
      {
        v18 = NtfsCreateScb(a1, a3, **(_DWORD **)v30, &v24, 0, 0LL, 0LL);
        v28 = v18;
        if ( (*((_DWORD *)v18 + 48) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)v18, *(__int64 *)v30);
      }
      NtfsSnapshotScb(a1, (__int64)v18);
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)v18, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      NtfsCleanupAttributeContext(v20, v30);
      memset(v30, 0, 0x58uLL);
      LODWORD(v23) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)v18 + 22),
              (_DWORD *)(*((_QWORD *)v18 + 22) + 8LL),
              *((_DWORD *)v18 + 62),
              (PCUNICODE_STRING)v18 + 16,
              0LL,
              0,
              0LL,
              v23,
              (__int64)v30)
        && (*((_DWORD *)v18 + 124) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2u,
          2644714,
          v21,
          (int *)(*((_QWORD *)v18 + 22) + 8LL),
          *((_QWORD *)v18 + 22),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900285AEALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x285AEAu);
        NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v18 + 22) + 8, *((_QWORD *)v18 + 22), 2644714LL);
      }
      v19 = *(_QWORD *)v30;
      v27 = *(_QWORD *)v30;
    }
    if ( *(_WORD *)(v9 + 12) != *(_WORD *)(v19 + 12) )
      NtfsDeleteAttributeRecord(a1, a3, 5, (__int64)v30);
  }
  NtfsCleanupAttributeContext(v13, v30);
}
