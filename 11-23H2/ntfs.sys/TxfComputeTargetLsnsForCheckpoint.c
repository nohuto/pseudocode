/*
 * XREFs of TxfComputeTargetLsnsForCheckpoint
 * Callers:
 *     TxfAsyncCheckpoint
 *     TxfFsctlRollforwardUndo
 *     TxfRollforwardRedo
 *     TxfShutdownRm
 * Callees:
 *     memset
 *     TxfDereferenceTransaction
 *     TxfGetImplicitTrans
 *     TxfTransFreeze
 *     TxfTransWriteLogArray
 */

char __fastcall TxfComputeTargetLsnsForCheckpoint(__int64 a1, char a2, CLFS_LSN *a3, const CLFS_LSN *a4)
{
  _QWORD *v4; // rsi
  CLFS_LSN *v5; // rbx
  CLFS_LSN *v6; // r13
  char v7; // al
  __int64 v8; // r14
  __int64 v9; // r12
  _WORD *PoolWithTag; // r15
  CLFS_LSN v11; // rax
  signed __int64 v12; // rax
  __int64 v13; // rsi
  ULONGLONG *v14; // rdi
  __int64 v15; // r8
  _QWORD *v16; // rax
  _QWORD *v17; // r14
  _QWORD *v18; // rbx
  unsigned int v19; // eax
  const CLFS_LSN *v20; // rdi
  const CLFS_LSN *v21; // rbx
  BOOLEAN v22; // al
  const CLFS_LSN *v23; // rcx
  int v24; // edi
  CLFS_CONTAINER_ID v25; // ebx
  __int64 v26; // rbx
  const CLFS_LSN *v27; // rdi
  unsigned __int16 v28; // bx
  _QWORD *v29; // rcx
  _WORD *v30; // r13
  __int64 v31; // rsi
  const CLFS_LSN *v32; // rdi
  CLFS_CONTAINER_ID v33; // eax
  CLFS_CONTAINER_ID v34; // ebx
  bool v35; // al
  __int16 v36; // cx
  char *v37; // r8
  unsigned int v38; // edx
  ULONGLONG v39; // rax
  int v40; // ebx
  char v42; // [rsp+58h] [rbp-49h]
  unsigned __int8 v43; // [rsp+59h] [rbp-48h]
  unsigned __int16 v44; // [rsp+5Ah] [rbp-47h]
  NTSTATUS ImplicitTrans; // [rsp+5Ch] [rbp-45h] BYREF
  CLFS_LSN plsn1; // [rsp+60h] [rbp-41h] BYREF
  const CLFS_LSN *v47; // [rsp+68h] [rbp-39h]
  GUID *v48; // [rsp+70h] [rbp-31h] BYREF
  _QWORD *v49; // [rsp+78h] [rbp-29h]
  int v50; // [rsp+80h] [rbp-21h]
  _QWORD *v51; // [rsp+88h] [rbp-19h]
  unsigned __int16 *v52; // [rsp+90h] [rbp-11h]
  ULONGLONG Internal; // [rsp+98h] [rbp-9h] BYREF
  CLFS_WRITE_ENTRY v54; // [rsp+A0h] [rbp-1h] BYREF

  v4 = (_QWORD *)(a1 + 168);
  plsn1.Internal = 0LL;
  v5 = (CLFS_LSN *)a4;
  v43 = 0;
  v6 = a3;
  ImplicitTrans = 0;
  v48 = 0LL;
  v7 = a2 & 1;
  v8 = a1;
  v50 = a2 & 1;
  v9 = 0LL;
  v42 = a2 & 1;
  PoolWithTag = 0LL;
  while ( 1 )
  {
    if ( !v7 )
    {
      KeWaitForSingleObject(*(PVOID *)(v8 + 184), Executive, 0, 0, 0LL);
      v42 = 1;
    }
    if ( (_QWORD *)*v4 == v4 )
    {
      break;
    }
    v13 = *(_QWORD *)(v8 + 176);
    if ( !PoolWithTag )
    {
      v9 = 1LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 - 96) + 80LL), 1u);
    v14 = (ULONGLONG *)(v13 - 80);
    v5->Internal = *(ULONGLONG *)(v13 - 88);
    plsn1.Internal = *(_QWORD *)(v13 - 80);
    if ( ClfsLsnGreater((const CLFS_LSN *)(v13 - 64), (const CLFS_LSN *)(v13 - 80)) )
    {
      v14 = (ULONGLONG *)(v13 - 64);
    }
    v6->Internal = *v14;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 - 96) + 80LL));
    v16 = *(_QWORD **)(v13 + 8);
    v4 = (_QWORD *)(v8 + 168);
    if ( v16 != (_QWORD *)(v8 + 168) )
    {
      v17 = v16;
      do
      {
        v18 = v17;
        v19 = v9 + 1;
        v17 = (_QWORD *)v17[1];
        v49 = v18;
        if ( PoolWithTag )
        {
          v19 = v9;
        }
        v9 = v19;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(v18 - 12) + 80LL), 1u);
        v20 = (const CLFS_LSN *)(v18 - 10);
        v21 = (const CLFS_LSN *)(v18 - 8);
        v22 = ClfsLsnGreater(v21, v20);
        v23 = v20;
        if ( v22 )
        {
          v23 = v21;
        }
        v47 = v23;
        if ( ClfsLsnLess(v23, v6) )
        {
          v6->Internal = v47->Internal;
        }
        if ( ClfsLsnLess(&plsn1, v20) )
        {
          plsn1.Internal = v20->Internal;
        }
        ExReleaseResourceLite((PERESOURCE)(*(v49 - 12) + 80LL));
      }
      while ( v17 != v4 );
      v8 = a1;
    }
    v24 = 0;
    if ( (a2 & 2) == 0 )
    {
      goto LABEL_8;
    }
    if ( v43 >= 3u )
    {
      goto LABEL_8;
    }
    if ( !v48 )
    {
      ImplicitTrans = TxfGetImplicitTrans(0LL, v8, v15, &v48);
      if ( ImplicitTrans )
      {
        goto LABEL_8;
      }
    }
    LOBYTE(v24) = v43 != 0;
    LODWORD(v49) = v24;
    v25 = v24 + ClfsLsnContainer(v6);
    if ( v25 > ClfsLsnContainer(&plsn1) )
    {
      goto LABEL_8;
    }
    if ( (unsigned int)v9 > 0x40 )
    {
      v9 = 64LL;
    }
    v26 = (unsigned int)(40 * v9 + 88);
    if ( !PoolWithTag )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, (unsigned int)(40 * v9 + 88) + 8 * v9, '1fxT');
      if ( !PoolWithTag )
      {
        goto LABEL_9;
      }
    }
    v27 = (const CLFS_LSN *)((char *)PoolWithTag + v26);
    v47 = (const CLFS_LSN *)((char *)PoolWithTag + v26);
    memset(PoolWithTag, 0, (unsigned int)(40 * v9 + 88));
    *(_DWORD *)(PoolWithTag + 41) = 5767208;
    *((_DWORD *)PoolWithTag + 1) = 22;
    v28 = 88;
    v44 = 88;
    *PoolWithTag = 1;
    v29 = *(_QWORD **)(v8 + 176);
    if ( v29 != v4 )
    {
      v52 = PoolWithTag + 40;
      v30 = PoolWithTag + 40;
      while ( 1 )
      {
        v31 = (__int64)(v29 - 15);
        v51 = (_QWORD *)v29[1];
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(v29 - 12) + 80LL), 1u);
        v32 = (const CLFS_LSN *)(v31 + 40);
        if ( ClfsLsnGreater((const CLFS_LSN *)(v31 + 56), (const CLFS_LSN *)(v31 + 40)) )
        {
          v32 = (const CLFS_LSN *)(v31 + 56);
        }
        v33 = ClfsLsnContainer(v32);
        v34 = (_DWORD)v49 + v33;
        if ( v34 > ClfsLsnContainer(&plsn1) )
        {
          v27 = v47;
        }
        else
        {
          v35 = TxfTransFreeze(v31, 24);
          v27 = v47;
          HIBYTE(v36) = 0;
          if ( v35 )
          {
            v37 = (char *)PoolWithTag + v44;
            v28 = PoolWithTag[41] + v44;
            *((_OWORD *)v37 + 1) = *(_OWORD *)(v31 + 256);
            *((_QWORD *)v37 + 1) = *(_QWORD *)(v31 + 72);
            *(_QWORD *)v37 = *(_QWORD *)(v31 + 48);
            v38 = *(_DWORD *)(v31 + 16);
            v44 = v28;
            LOBYTE(v36) = (v38 & 0x9000000) != 0;
            *((_WORD *)v37 + 16) = (8 * (v38 & 1)) | HIBYTE(v38) & 6 | (v38 >> 14) & 0x10 | v36;
            v30 = v52;
            v27[*v52].Internal = v31;
            ++*v30;
            goto LABEL_54;
          }
        }
        v28 = v44;
LABEL_54:
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v31 + 24) + 80LL));
        v4 = (_QWORD *)(v8 + 168);
        if ( (unsigned __int16)*v30 != (_DWORD)v9 )
        {
          v29 = v51;
          if ( v51 != v4 )
          {
            continue;
          }
        }
        v6 = a3;
        break;
      }
    }
    if ( PoolWithTag[40] )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v8 + 184), 0);
      v54.ByteLength = v28;
      v42 = 0;
      v54.Buffer = PoolWithTag;
      v39 = TxfTransWriteLogArray((LONGLONG)v48, &v54, 1u, 0, 0LL, 0, 0, 0, &ImplicitTrans);
      plsn1.Internal = v39;
      v40 = 0;
      if ( PoolWithTag[40] )
      {
        while ( 1 )
        {
          if ( ImplicitTrans >= 0 )
          {
            *(_QWORD *)(v27[v40].Internal + 56) = v39;
          }
          Internal = v27[v40].Internal;
          TxfDereferenceTransaction((__int64 *)&Internal, 1);
          if ( ++v40 >= (unsigned int)(unsigned __int16)PoolWithTag[40] )
          {
            break;
          }
          v39 = plsn1.Internal;
        }
        v6 = a3;
        v4 = (_QWORD *)(v8 + 168);
      }
      if ( ImplicitTrans < 0 )
      {
        goto LABEL_65;
      }
    }
    v7 = v42;
    ++v43;
    v5 = (CLFS_LSN *)a4;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 132), 4, 4) == 1 )
  {
    v11.Internal = *(_QWORD *)(v8 + 448);
    v6->Internal = v11.Internal;
  }
  else
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v8 + 472));
    v6->Internal = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)(v8 + 464),
                     NtfsLarge0.QuadPart,
                     NtfsLarge0.QuadPart);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v8 + 472));
    v11.Internal = v6->Internal;
  }
  v5->Internal = v11.Internal;
LABEL_8:
  if ( PoolWithTag )
  {
LABEL_65:
    ExFreePoolWithTag(PoolWithTag, 0);
  }
LABEL_9:
  if ( v48 )
  {
    TxfDereferenceTransaction((__int64 *)&v48, 1);
  }
  if ( _bittest((const signed __int32 *)(v8 + 136), 0x11u) && ClfsLsnGreater(a4, (const CLFS_LSN *)(v8 + 416)) )
  {
    _InterlockedAnd((volatile signed __int32 *)(v8 + 136), 0xFFFDFFFF);
  }
  LOBYTE(v12) = ClfsLsnInvalid((const CLFS_LSN *)(v8 + 408));
  if ( !(_BYTE)v12 )
  {
    LOBYTE(v12) = ClfsLsnInvalid((const CLFS_LSN *)(v8 + 416));
    if ( !(_BYTE)v12 )
    {
      if ( _bittest((const signed __int32 *)(v8 + 136), 0x11u) )
      {
        LOBYTE(v12) = ClfsLsnLess(v6, (const CLFS_LSN *)(v8 + 408));
        if ( (_BYTE)v12 )
        {
          v12 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v8 + 408),
                  NtfsLarge0.QuadPart,
                  NtfsLarge0.QuadPart);
          v6->Internal = v12;
        }
      }
    }
  }
  if ( !v50 && v42 )
  {
    LOBYTE(v12) = KeReleaseMutex(*(PRKMUTEX *)(v8 + 184), 0);
  }
  return v12;
}
