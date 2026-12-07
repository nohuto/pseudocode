/*
 * XREFs of TxfActOnAllDirtyFilesInRm
 * Callers:
 *     NtfsPreRequestProcessingExtend
 *     TxfAdvanceBaseLsn
 *     TxfAsyncCheckpoint
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfShutdownRm
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     TxfActOnFile
 *     TxfDereferenceTransaction
 *     TxfDereferenceTxfFcb
 *     TxfReleaseTxfFcbCheckDelete
 *     TxfTransMgrSearchAddTrans
 */

__int64 __fastcall TxfActOnAllDirtyFilesInRm(__int64 a1, __int64 a2, char a3, CLFS_LSN *a4, ULONGLONG *a5, _QWORD *a6)
{
  int v8; // r12d
  char v9; // cl
  int v10; // eax
  int v11; // r14d
  int v12; // esi
  CLFS_LSN *v13; // rbx
  __int64 *v14; // rdi
  CLFS_LSN v15; // rcx
  __int64 **Internal; // rax
  _ERESOURCE *v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  CLFS_LSN v20; // rcx
  __int64 **v21; // rax
  char v23; // [rsp+40h] [rbp-A8h]
  GUID *v24; // [rsp+48h] [rbp-A0h] BYREF
  PVOID Entry; // [rsp+50h] [rbp-98h]
  int v26; // [rsp+58h] [rbp-90h]
  int v27; // [rsp+5Ch] [rbp-8Ch]
  int v28; // [rsp+60h] [rbp-88h]
  CLFS_LSN plsn1; // [rsp+68h] [rbp-80h] BYREF
  _QWORD *v30; // [rsp+70h] [rbp-78h]
  CLFS_LSN *v31; // [rsp+78h] [rbp-70h] BYREF
  CLFS_LSN *plsn2; // [rsp+80h] [rbp-68h]
  __int64 v33; // [rsp+88h] [rbp-60h]
  __int64 v34; // [rsp+90h] [rbp-58h]
  GUID v35; // [rsp+98h] [rbp-50h] BYREF

  plsn2 = a4;
  v34 = a1;
  v33 = a2;
  v30 = a6;
  v8 = 0;
  v9 = 0;
  v23 = 0;
  Entry = 0LL;
  plsn1.Internal = CLFS_LSN_NULL_EXT;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v10 = *(_DWORD *)(a1 + 12);
  v11 = (v10 & 1) == 0;
  v28 = v11;
  v12 = ~v10 & 0x10000;
  v27 = v12;
  *(_DWORD *)(a1 + 12) = v10 | 0x10001;
  v26 = a3 & 2;
  if ( (a3 & 2) == 0 )
  {
    goto LABEL_7;
  }
  if ( a5 )
  {
    plsn1.Internal = *a5;
    goto LABEL_7;
  }
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
  plsn1.Internal = *(_QWORD *)(a2 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
  while ( 1 )
  {
LABEL_6:
    while ( 1 )
    {
      v9 = v23;
LABEL_7:
      if ( !v9 )
      {
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 856LL), Executive, 0, 0, 0LL);
        v23 = 1;
      }
      v13 = *(CLFS_LSN **)(a2 + 632);
      if ( v13 == (CLFS_LSN *)(a2 + 632) )
      {
        goto LABEL_39;
      }
      v14 = (__int64 *)&v13[-13];
      v31 = v13 - 13;
      ExAcquireResourceExclusiveLite((PERESOURCE)v13[4].Internal, 1u);
      if ( !ClfsLsnInvalid(v13 + 2) )
      {
        break;
      }
      v15.Internal = v13->Internal;
      Internal = (__int64 **)v13[1].Internal;
      if ( *(CLFS_LSN **)(v13->Internal + 8) != v13 || *Internal != (__int64 *)v13 )
      {
        goto LABEL_38;
      }
      *Internal = (__int64 *)v15.Internal;
      *(_QWORD *)(v15.Internal + 8) = Internal;
      v13[1].Internal = (ULONGLONG)v13;
      v13->Internal = (ULONGLONG)v13;
      TxfReleaseTxfFcbCheckDelete((char **)&v31);
    }
    if ( v26 )
    {
      break;
    }
    if ( (a3 & 1) != 0 )
    {
      v20.Internal = v13->Internal;
      v21 = (__int64 **)v13[1].Internal;
      if ( *(CLFS_LSN **)(v13->Internal + 8) != v13 || *v21 != (__int64 *)v13 )
      {
LABEL_38:
        __fastfail(3u);
      }
      *v21 = (__int64 *)v20.Internal;
      *(_QWORD *)(v20.Internal + 8) = v21;
      v13[1].Internal = (ULONGLONG)v13;
      v13->Internal = (ULONGLONG)v13;
      v13[2].Internal = CLFS_LSN_INVALID_EXT.Internal;
    }
    ExReleaseResourceLite((PERESOURCE)v13[4].Internal);
  }
  if ( plsn2 && ClfsLsnGreater(v13 + 2, plsn2) )
  {
    v17 = (_ERESOURCE *)v13[4].Internal;
    goto LABEL_31;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v13[-8].Internal + 16) + 6256LL));
  ++LOWORD(v13[-11].Internal);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v13[-8].Internal + 16) + 6256LL));
  Entry = &v13[-13];
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
  v23 = 0;
  while ( 1 )
  {
    do
    {
      ExReleaseResourceLite((PERESOURCE)v14[17]);
      v18 = TxfActOnFile(a1, (char *)v14, 1, 0, 0, &plsn1, a2);
      v8 = v18;
      if ( !v18 )
      {
        TxfDereferenceTxfFcb(v14, 0);
        Entry = 0LL;
        goto LABEL_6;
      }
      if ( v18 != -30 )
      {
        goto LABEL_39;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)v14[17], 1u);
      v19 = v14[3];
    }
    while ( !v19 );
    if ( !v30 )
    {
      goto LABEL_30;
    }
    if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 80LL), 0) )
    {
      ++*(_DWORD *)(v14[3] + 4);
      *v30 = v14[3];
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14[3] + 24) + 80LL));
      goto LABEL_30;
    }
    v24 = 0LL;
    v35 = 0LL;
    v35 = *(GUID *)(v14[3] + 256);
    ExReleaseResourceLite((PERESOURCE)v14[17]);
    v8 = TxfTransMgrSearchAddTrans(a2, &v35, 0LL, 20, 0LL, &v24);
    if ( v24 )
    {
      break;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)v14[17], 1u);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v24[1].Data4 + 80LL), 1u);
  ++*(_DWORD *)&v24->Data2;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v24[1].Data4 + 80LL));
  *v30 = v24;
  TxfDereferenceTransaction((__int64 *)&v24, 1);
LABEL_30:
  v17 = (_ERESOURCE *)v14[17];
LABEL_31:
  ExReleaseResourceLite(v17);
LABEL_39:
  if ( v23 )
  {
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
  }
  if ( Entry )
  {
    TxfDereferenceTxfFcb(Entry, 0);
  }
  *(_DWORD *)(a1 + 12) &= ~v12 & ~v11;
  if ( v8 >= 0 && (a3 & 4) != 0 )
  {
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
  }
  return (unsigned int)v8;
}
