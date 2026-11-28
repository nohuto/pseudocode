/*
 * XREFs of TxfActOnAllDirtyFilesInRm @ 0x1C01AB088
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     TxfAdvanceBaseLsn @ 0x1C0065A70 (TxfAdvanceBaseLsn.c)
 *     TxfRollforwardUndo @ 0x1C01B5858 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 *     TxfAsyncCheckpoint @ 0x1C027AD38 (TxfAsyncCheckpoint.c)
 * Callees:
 *     TxfReleaseTxfFcbCheckDelete @ 0x1C002FBD4 (TxfReleaseTxfFcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     LfsFlushToLsn @ 0x1C01154C0 (LfsFlushToLsn.c)
 *     TxfDereferenceTxfFcb @ 0x1C0174B28 (TxfDereferenceTxfFcb.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0192C90 (TxfTransMgrSearchAddTrans.c)
 */

__int64 __fastcall TxfActOnAllDirtyFilesInRm(__int64 a1, __int64 a2, char a3, CLFS_LSN *a4, CLFS_LSN *a5, _QWORD *a6)
{
  int v8; // r15d
  char v9; // cl
  PERESOURCE *v10; // r12
  int v11; // eax
  int v12; // r14d
  int v13; // edi
  __int64 v14; // rbx
  __int64 v15; // rbx
  _QWORD *v16; // rbx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  char v25; // [rsp+40h] [rbp-A8h]
  GUID *v26; // [rsp+48h] [rbp-A0h] BYREF
  int v27; // [rsp+50h] [rbp-98h]
  int v28; // [rsp+54h] [rbp-94h]
  int v29; // [rsp+58h] [rbp-90h]
  CLFS_LSN plsn1; // [rsp+60h] [rbp-88h] BYREF
  _QWORD *v31; // [rsp+68h] [rbp-80h]
  __int64 v32; // [rsp+70h] [rbp-78h]
  PVOID v33; // [rsp+78h] [rbp-70h] BYREF
  CLFS_LSN *plsn2; // [rsp+80h] [rbp-68h]
  __int64 v35; // [rsp+88h] [rbp-60h]
  __int64 v36; // [rsp+90h] [rbp-58h]
  GUID v37; // [rsp+98h] [rbp-50h] BYREF

  plsn2 = a4;
  v36 = a1;
  v35 = a2;
  v31 = a6;
  v8 = 0;
  v9 = 0;
  v25 = 0;
  v10 = 0LL;
  v32 = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  if ( a6 )
    *a6 = 0LL;
  v11 = *(_DWORD *)(a1 + 12);
  v12 = (v11 & 1) == 0;
  v29 = v12;
  v13 = ~v11 & 0x10000;
  v28 = v13;
  *(_DWORD *)(a1 + 12) = v11 | 0x10001;
  v27 = a3 & 2;
  if ( (a3 & 2) == 0 )
    goto LABEL_7;
  if ( a5 )
  {
    plsn1 = *a5;
    goto LABEL_7;
  }
  ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
  plsn1 = *(CLFS_LSN *)(a2 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 8912));
  while ( 1 )
  {
    v9 = v25;
LABEL_7:
    if ( !v9 )
    {
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 856LL), Executive, 0, 0, 0LL);
      v25 = 1;
    }
    v14 = *(_QWORD *)(a2 + 632);
    if ( v14 == a2 + 632 )
      break;
    v15 = v14 - 104;
    v33 = (PVOID)v15;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
    if ( ClfsLsnInvalid((const CLFS_LSN *)(v15 + 120)) )
    {
      v16 = (_QWORD *)(v15 + 104);
      v17 = *v16;
      v18 = (_QWORD *)v16[1];
      if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v18 != v16 )
        goto LABEL_36;
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      v16[1] = v16;
      *v16 = v16;
      TxfReleaseTxfFcbCheckDelete(&v33);
    }
    else if ( v27 )
    {
      if ( plsn2 && ClfsLsnGreater((const CLFS_LSN *)(v15 + 120), plsn2) )
      {
LABEL_29:
        ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
        break;
      }
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 16LL) + 6240LL));
      ++*(_WORD *)(v15 + 16);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 16LL) + 6240LL));
      v10 = (PERESOURCE *)v15;
      v32 = v15;
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
      v25 = 0;
      while ( 1 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
        v19 = TxfActOnFile(a1, (PERESOURCE *)v15, 1, 0, 0, &plsn1, a2);
        v8 = v19;
        if ( !v19 )
          break;
        if ( v19 != -30 )
          goto LABEL_37;
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
        v20 = *(_QWORD *)(v15 + 24);
        if ( v20 )
        {
          if ( !v31 )
            goto LABEL_29;
          if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL), 0) )
          {
            ++*(_DWORD *)(*(_QWORD *)(v15 + 24) + 4LL);
            *v31 = *(_QWORD *)(v15 + 24);
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v15 + 24) + 24LL) + 80LL));
            goto LABEL_29;
          }
          v26 = 0LL;
          v37 = 0LL;
          v37 = *(GUID *)(*(_QWORD *)(v15 + 24) + 256LL);
          ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
          v8 = TxfTransMgrSearchAddTrans(a2, &v37, 0LL, 20, 0LL, &v26);
          if ( v26 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v26[1].Data4 + 80LL), 1u);
            ++*(_DWORD *)&v26->Data2;
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v26[1].Data4 + 80LL));
            *v31 = v26;
            TxfDereferenceTransaction((__int64 *)&v26, 1);
            goto LABEL_29;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
        }
      }
      TxfDereferenceTxfFcb((PERESOURCE *)v15, 0);
      v10 = 0LL;
      v32 = 0LL;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v21 = (_QWORD *)(v15 + 104);
        v22 = *(_QWORD *)(v15 + 104);
        v23 = *(_QWORD **)(v15 + 112);
        if ( *(_QWORD *)(v22 + 8) != v15 + 104 || (_QWORD *)*v23 != v21 )
LABEL_36:
          __fastfail(3u);
        *v23 = v22;
        *(_QWORD *)(v22 + 8) = v23;
        *(_QWORD *)(v15 + 112) = v15 + 104;
        *v21 = v21;
        *(CLFS_LSN *)(v15 + 120) = CLFS_LSN_INVALID_EXT;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
    }
  }
LABEL_37:
  if ( v25 )
    KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(a2 + 24) + 856LL), 0);
  if ( v10 )
    TxfDereferenceTxfFcb(v10, 0);
  *(_DWORD *)(a1 + 12) &= ~v13 & ~v12;
  if ( v8 >= 0 && (a3 & 4) != 0 )
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
  return (unsigned int)v8;
}
