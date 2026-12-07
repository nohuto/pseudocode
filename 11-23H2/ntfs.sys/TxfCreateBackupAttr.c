/*
 * XREFs of TxfCreateBackupAttr
 * Callers:
 *     TxfOverwriteAttribute
 * Callees:
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsFixupQuota
 *     NtfsFlushFcb
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveScbIfOwned
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAttachBackupAttributeToTxfVscb
 *     TxfCurrentWritableVersion
 *     TxfDereferenceTxfVscb
 *     TxfMoveAttrInternal
 *     TxfPrepareToMoveAttribute
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteMoveAttrLogRecord
 */

char __fastcall TxfCreateBackupAttr(_LIST_ENTRY *a1, LONGLONG a2, __int64 a3, _QWORD *a4, __int64 a5, int a6, int a7)
{
  PFILE_OBJECT v10; // rdi
  char v11; // r12
  volatile signed __int32 *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  __int16 *v15; // rdi
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  __int16 *v24; // rdx
  _DWORD *FsContext; // rax
  int v27; // [rsp+20h] [rbp-B8h]
  int v28; // [rsp+20h] [rbp-B8h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-68h] BYREF
  ULONGLONG v30; // [rsp+78h] [rbp-60h] BYREF
  volatile signed __int32 *v31; // [rsp+80h] [rbp-58h]
  _WORD *v32; // [rsp+88h] [rbp-50h]
  __int16 *v33; // [rsp+90h] [rbp-48h]
  __int64 v34; // [rsp+98h] [rbp-40h]
  UNICODE_STRING v35; // [rsp+A0h] [rbp-38h] BYREF

  v10 = 0LL;
  FileObject = 0LL;
  v11 = 0;
  v12 = 0LL;
  v31 = 0LL;
  v35 = 0LL;
  v13 = *a4;
  v35.Buffer = (PWCH)(*a4 + *(unsigned __int16 *)(*a4 + 10LL));
  v35.Length = 2 * *(unsigned __int8 *)(v13 + 9);
  v35.MaximumLength = v35.Length;
  v14 = 128LL;
  if ( *(_DWORD *)v13 == 128 )
  {
    v15 = NtfsCreateScb((__int64)a1, a3, 128, &v35, a6 == 0, 0LL, 0LL);
    v33 = v15;
    v11 = 1;
    v16 = TxfCurrentWritableVersion(*((_QWORD *)v15 + 64), 0, 1);
    v31 = (volatile signed __int32 *)v16;
    NtfsCleanupAttributeContext(v17, a4);
    NtfsFlushFcb(a1, a3, 0);
    memset(a4, 0, 0x58uLL);
    v32 = v15 + 128;
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)v15 + 22),
            (int *)(*((_QWORD *)v15 + 22) + 8LL),
            *((unsigned int *)v15 + 62),
            (PCUNICODE_STRING)v15 + 16,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)a4)
      && (*((_DWORD *)v15 + 124) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA9002858AFLL,
        v18,
        (_DWORD *)(*((_QWORD *)v15 + 22) + 8LL),
        *((_QWORD *)v15 + 22),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9002858AFLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2858AFu);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*((_QWORD *)v15 + 22) + 8LL),
        *((_QWORD *)v15 + 22),
        2644143LL);
    }
    TxfPrepareToMoveAttribute(a1, a3, a5, (int **)a4, a7);
    v34 = *a4;
    v35.Buffer = (PWCH)(v34 + *(unsigned __int16 *)(v34 + 10));
    v30 = TxfWriteMoveAttrLogRecord((__int64)a1, a2, (_QWORD *)a3, (_QWORD *)(a5 + 312), v34, 0LL);
    if ( a6 )
    {
      NtfsAcquireQuotaControl((__int64)a1, *(_QWORD *)(a3 + 120));
    }
    TxfMoveAttrInternal(a1, a3, v19, (_DWORD *)a5, a4, a7, &FileObject);
    if ( a6 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4504LL) & 0x10) != 0 )
      {
        NtfsFixupQuota(a1, a5);
      }
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 4504LL) & 0x10) != 0 )
      {
        NtfsFixupQuota(a1, a3);
      }
    }
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a5,
      v20,
      v21,
      v27,
      0,
      ((*(_DWORD *)(a5 + 4) >> 20) & 1) == 0,
      &v30,
      &v30,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a3,
      v22,
      v23,
      v28,
      0,
      ((*(_DWORD *)(a3 + 4) >> 20) & 1) == 0,
      &v30,
      &v30,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseExclusiveScbIfOwned((__int64)a1, (__int64)a1[6].Flink[3].Flink);
    if ( a6 )
    {
      NtfsReleaseQuotaControlIfOwned((__int64)a1);
    }
    if ( !*(_QWORD *)(v16 + 112) )
    {
      TxfAttachBackupAttributeToTxfVscb(v16, (__int64)FileObject);
      FileObject = 0LL;
    }
    _InterlockedOr((volatile signed __int32 *)(v16 + 8), 4u);
    if ( !*v32 )
    {
      v24 = v33;
      if ( v33[222] < 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a3 + 328) + 4LL) |= 0x20u;
      }
      if ( *((_BYTE *)v24 + 444) )
      {
        *(_DWORD *)(*(_QWORD *)(a3 + 328) + 4LL) |= 0x10u;
      }
      if ( (v24[222] & 0x4000) != 0 )
      {
        *(_DWORD *)(*(_QWORD *)(a3 + 328) + 4LL) |= 0x40u;
      }
    }
    v10 = FileObject;
    v12 = v31;
  }
  if ( v10 )
  {
    if ( v10->PrivateCacheMap )
    {
      CcUninitializeCacheMap(v10, 0LL, 0LL);
    }
    FsContext = v10->FsContext;
    if ( FsContext && (FsContext[48] & 0x4000) == 0 )
    {
      *(_DWORD *)&v10->FileName.Length = 0;
      v10->FileName.Buffer = 0LL;
    }
    ObfDereferenceObject(v10);
  }
  if ( v12 )
  {
    TxfDereferenceTxfVscb(v12, 0, v14, 0);
  }
  return v11;
}
