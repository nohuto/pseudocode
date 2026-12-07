/*
 * XREFs of TxfPrepareToMoveAttribute
 * Callers:
 *     TxfCreateBackupAttr
 *     TxfRedoMoveAttr
 *     TxfUndoMoveAttr
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateScb
 *     NtfsDecrementScbCloseCount
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsFlushUserStream
 *     NtfsLookupInFileRecord
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsRaiseStatusInternal
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     TxfPurgeDataStream
 */

void __fastcall TxfPrepareToMoveAttribute(_LIST_ENTRY *a1, __int64 a2, __int64 a3, int **a4, int a5)
{
  unsigned int *v9; // rsi
  __int16 *v10; // rax
  __int64 v11; // rdi
  __int64 *v12; // rsi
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
  int *v24; // [rsp+78h] [rbp-B0h]
  __int64 v25; // [rsp+80h] [rbp-A8h]
  __int16 *v26; // [rsp+88h] [rbp-A0h]
  __int16 *v27; // [rsp+90h] [rbp-98h]
  int v28[24]; // [rsp+A0h] [rbp-88h] BYREF

  v22 = 0LL;
  v24 = *a4;
  v9 = (unsigned int *)v24;
  memset(v28, 0, 0x58uLL);
  v22.Buffer = (PWCH)((char *)v9 + *((unsigned __int16 *)v9 + 5));
  v22.Length = 2 * *((unsigned __int8 *)v24 + 9);
  v22.MaximumLength = v22.Length;
  v10 = NtfsCreateScb((__int64)a1, a2, *v24, &v22, 1, 0LL, 0LL);
  v11 = (__int64)v10;
  v27 = v10;
  if ( v10 )
  {
    if ( (*((_DWORD *)v10 + 48) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v10, (__int64)v9);
    }
    NtfsSnapshotScb(a1, v11);
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 280) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 204));
      v12 = (__int64 *)v27;
      v23 = NtfsFlushUserStream((__int64)a1, (__int64)v27, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction((__int64)a1, &v23);
      if ( (*(_DWORD *)(v11 + 192) & 0x200) != 0 )
      {
        NtfsWriteFileSizes((__int64)a1, (__int64)v12, 0LL, 1, 1, 1);
      }
      if ( !TxfPurgeDataStream((__int64)a1, v12) && !a5 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 0x285A22u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC000001B, 0LL, 0LL, 2644514LL);
      }
      NtfsDecrementScbCloseCount(v12);
      v9 = (unsigned int *)v24;
    }
  }
  if ( NtfsLookupInFileRecord(a1, a3, (int *)(a3 + 8), *v9, &v22, 0LL, 0, 0LL, 0, (unsigned __int64)v28) )
  {
    v14 = *(_QWORD *)v28;
    v25 = *(_QWORD *)v28;
    v15 = *((_BYTE *)v9 + 8);
    v16 = *(_BYTE *)(*(_QWORD *)v28 + 8LL);
    if ( (v15 == 0) != (v16 == 0)
      || !v16
      && v9[1] + *(_DWORD *)(*(_QWORD *)&v28[2] + 24LL) - *(_DWORD *)(*(_QWORD *)v28 + 4LL) > *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL) )
    {
      if ( !v15 )
      {
        NtfsConvertToNonresident((__int64)a1, a2, (__int64)v9, 1, a4);
        v9 = (unsigned int *)*a4;
        v24 = (int *)v9;
        v22.Buffer = (PWCH)((char *)v9 + *((unsigned __int16 *)v9 + 5));
        v22.Length = 2 * *((unsigned __int8 *)v9 + 9);
        v22.MaximumLength = v22.Length;
      }
      if ( !*(_BYTE *)(v14 + 8) )
      {
        NtfsConvertToNonresident((__int64)a1, a3, v14, 1, v28);
        v14 = *(_QWORD *)v28;
        v25 = *(_QWORD *)v28;
      }
    }
    v17 = NtfsCreateScb((__int64)a1, a3, *(_DWORD *)v14, &v22, 1, 0LL, 0LL);
    v18 = v17;
    v26 = v17;
    if ( v17 )
    {
      if ( (*((_DWORD *)v17 + 48) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v17, *(__int64 *)v28);
      }
      NtfsSnapshotScb(a1, (__int64)v18);
      if ( *(_QWORD *)(*((_QWORD *)v18 + 35) + 16LL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v18 + 51);
        v18 = v26;
        if ( !TxfPurgeDataStream((__int64)a1, (__int64 *)v26) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 0x285AA5u);
          }
          NtfsRaiseStatusInternal((__int64)a1, 0xC000001B, 0LL, 0LL, 2644645LL);
        }
        NtfsDecrementScbCloseCount(v18);
        v9 = (unsigned int *)v24;
      }
    }
    v19 = *(_QWORD *)v28;
    v25 = *(_QWORD *)v28;
    if ( *(_BYTE *)(*(_QWORD *)v28 + 8LL) && *(_QWORD *)(*(_QWORD *)v28 + 40LL) )
    {
      if ( !v18 )
      {
        v18 = NtfsCreateScb((__int64)a1, a3, **(_DWORD **)v28, &v22, 0, 0LL, 0LL);
        v26 = v18;
        if ( (*((_DWORD *)v18 + 48) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v18, *(__int64 *)v28);
        }
      }
      NtfsSnapshotScb(a1, (__int64)v18);
      NtfsDeleteAllocation(a1, 0LL, (_CC_FILE_SIZES *)v18, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1u, 1);
      NtfsCleanupAttributeContext(v20, v28);
      memset(v28, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)v18 + 22),
              (int *)(*((_QWORD *)v18 + 22) + 8LL),
              *((unsigned int *)v18 + 62),
              (PCUNICODE_STRING)v18 + 16,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v28)
        && (*((_DWORD *)v18 + 124) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          0xA900285AEBLL,
          v21,
          (_DWORD *)(*((_QWORD *)v18 + 22) + 8LL),
          *((_QWORD *)v18 + 22),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900285AEBLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x285AEBu);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*((_QWORD *)v18 + 22) + 8LL),
          *((_QWORD *)v18 + 22),
          2644715LL);
      }
      v19 = *(_QWORD *)v28;
      v25 = *(_QWORD *)v28;
    }
    if ( *((_WORD *)v9 + 6) != *(_WORD *)(v19 + 12) )
    {
      NtfsDeleteAttributeRecord((__int64)a1, a3, 5, (__int64)v28);
    }
  }
  NtfsCleanupAttributeContext(v13, v28);
}
