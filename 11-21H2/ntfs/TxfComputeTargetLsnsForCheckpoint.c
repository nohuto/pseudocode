/*
 * XREFs of TxfComputeTargetLsnsForCheckpoint @ 0x1C01AC814
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C0061AFC (TxfFsctlRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 *     TxfAsyncCheckpoint @ 0x1C027AD38 (TxfAsyncCheckpoint.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfGetImplicitTrans @ 0x1C016DB58 (TxfGetImplicitTrans.c)
 *     TxfTransFreeze @ 0x1C0174070 (TxfTransFreeze.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 */

char __fastcall TxfComputeTargetLsnsForCheckpoint(__int64 a1, char a2, CLFS_LSN *a3, const CLFS_LSN *a4)
{
  __int64 v4; // r14
  CLFS_LSN *v5; // rbx
  CLFS_LSN *v6; // r13
  __int64 v7; // r12
  _WORD *PoolWithTag; // r15
  char v9; // al
  _QWORD *v10; // rdi
  CLFS_LSN v11; // rax
  signed __int64 v12; // rax
  __int64 v13; // rsi
  CLFS_LSN *v14; // rdi
  __int64 v15; // r8
  _QWORD *v16; // r14
  _QWORD *v17; // rbx
  unsigned int v18; // eax
  const CLFS_LSN *v19; // rsi
  const CLFS_LSN *v20; // rbx
  BOOLEAN v21; // al
  const CLFS_LSN *v22; // rcx
  int v23; // ebx
  unsigned __int8 v24; // si
  CLFS_CONTAINER_ID v25; // ebx
  unsigned __int16 v26; // bx
  _QWORD *v27; // r13
  __int64 v28; // rsi
  const CLFS_LSN *v29; // rdi
  CLFS_CONTAINER_ID v30; // eax
  CLFS_CONTAINER_ID v31; // ebx
  bool v32; // al
  __int16 v33; // cx
  char *v34; // r8
  unsigned int v35; // edx
  CLFS_LSN v36; // rax
  int v37; // ebx
  CLFS_LSN *v38; // r13
  unsigned __int8 v40; // [rsp+58h] [rbp-39h]
  char v41; // [rsp+59h] [rbp-38h]
  unsigned __int16 v42; // [rsp+5Ah] [rbp-37h]
  NTSTATUS ImplicitTrans; // [rsp+5Ch] [rbp-35h] BYREF
  CLFS_LSN plsn1; // [rsp+60h] [rbp-31h] BYREF
  CLFS_LSN *v45; // [rsp+68h] [rbp-29h]
  LONGLONG v46; // [rsp+70h] [rbp-21h] BYREF
  _QWORD *v47; // [rsp+78h] [rbp-19h]
  int v48; // [rsp+80h] [rbp-11h]
  CLFS_LSN v49; // [rsp+90h] [rbp-1h] BYREF
  CLFS_WRITE_ENTRY v50; // [rsp+98h] [rbp+7h] BYREF

  v4 = a1;
  v5 = (CLFS_LSN *)a4;
  v6 = a3;
  plsn1.ullOffset = 0LL;
  v40 = 0;
  v7 = 0LL;
  PoolWithTag = 0LL;
  ImplicitTrans = 0;
  v46 = 0LL;
  v9 = a2 & 1;
  v10 = (_QWORD *)(a1 + 168);
  v48 = a2 & 1;
  v41 = a2 & 1;
  while ( 1 )
  {
    if ( !v9 )
    {
      KeWaitForSingleObject(*(PVOID *)(v4 + 184), Executive, 0, 0, 0LL);
      v41 = 1;
    }
    if ( (_QWORD *)*v10 == v10 )
      break;
    v13 = *(_QWORD *)(v4 + 176);
    if ( !PoolWithTag )
      v7 = 1LL;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 - 96) + 80LL), 1u);
    v14 = (CLFS_LSN *)(v13 - 80);
    *v5 = *(CLFS_LSN *)(v13 - 88);
    plsn1 = *(CLFS_LSN *)(v13 - 80);
    if ( ClfsLsnGreater((const CLFS_LSN *)(v13 - 64), (const CLFS_LSN *)(v13 - 80)) )
      v14 = (CLFS_LSN *)(v13 - 64);
    *v6 = *v14;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 - 96) + 80LL));
    v10 = (_QWORD *)(v4 + 168);
    if ( *(_QWORD *)(v13 + 8) == v4 + 168 )
    {
      v23 = 0;
    }
    else
    {
      v16 = *(_QWORD **)(v13 + 8);
      do
      {
        v17 = v16;
        v18 = v7 + 1;
        v16 = (_QWORD *)v16[1];
        v47 = v17;
        if ( PoolWithTag )
          v18 = v7;
        v7 = v18;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(v17 - 12) + 80LL), 1u);
        v19 = (const CLFS_LSN *)(v17 - 10);
        v20 = (const CLFS_LSN *)(v17 - 8);
        v21 = ClfsLsnGreater(v20, v19);
        v22 = v19;
        if ( v21 )
          v22 = v20;
        v45 = (CLFS_LSN *)v22;
        v23 = 0;
        if ( ClfsLsnLess(v22, v6) )
          *v6 = *v45;
        if ( ClfsLsnLess(&plsn1, v19) )
          plsn1 = *v19;
        ExReleaseResourceLite((PERESOURCE)(*(v47 - 12) + 80LL));
      }
      while ( v16 != v10 );
      v4 = a1;
    }
    if ( (a2 & 2) == 0 )
      goto LABEL_8;
    v24 = v40;
    if ( v40 >= 3u )
      goto LABEL_8;
    if ( !v46 )
    {
      ImplicitTrans = TxfGetImplicitTrans(0LL, v4, v15, &v46);
      if ( ImplicitTrans )
        goto LABEL_8;
    }
    LOBYTE(v23) = v40 != 0;
    LODWORD(v47) = v23;
    v25 = ClfsLsnContainer(v6) + v23;
    if ( v25 > ClfsLsnContainer(&plsn1) )
      goto LABEL_8;
    if ( (unsigned int)v7 > 0x40 )
      v7 = 64LL;
    if ( !PoolWithTag )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, (unsigned int)(40 * v7 + 88) + 8 * v7, 0x31667854u);
      if ( !PoolWithTag )
        goto LABEL_9;
    }
    v45 = (CLFS_LSN *)((char *)PoolWithTag + (unsigned int)(40 * v7 + 88));
    memset(PoolWithTag, 0, (unsigned int)(40 * v7 + 88));
    *(_DWORD *)(PoolWithTag + 41) = 5767208;
    v26 = 88;
    v42 = 88;
    *((_DWORD *)PoolWithTag + 1) = 22;
    *PoolWithTag = 1;
    if ( *(_QWORD **)(v4 + 176) != v10 )
    {
      v27 = *(_QWORD **)(v4 + 176);
      do
      {
        v28 = (__int64)(v27 - 15);
        v27 = (_QWORD *)v27[1];
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v28 + 24) + 80LL), 1u);
        v29 = (const CLFS_LSN *)(v28 + 40);
        if ( ClfsLsnGreater((const CLFS_LSN *)(v28 + 56), (const CLFS_LSN *)(v28 + 40)) )
          v29 = (const CLFS_LSN *)(v28 + 56);
        v30 = ClfsLsnContainer(v29);
        v31 = v30 + (_DWORD)v47;
        if ( v31 <= ClfsLsnContainer(&plsn1) && (v32 = TxfTransFreeze(v28, 24), HIBYTE(v33) = 0, v32) )
        {
          v34 = (char *)PoolWithTag + v42;
          v26 = PoolWithTag[41] + v42;
          *((_OWORD *)v34 + 1) = *(_OWORD *)(v28 + 256);
          *((_QWORD *)v34 + 1) = *(_QWORD *)(v28 + 72);
          *(_QWORD *)v34 = *(_QWORD *)(v28 + 48);
          v35 = *(_DWORD *)(v28 + 16);
          v42 = v26;
          LOBYTE(v33) = (v35 & 0x9000000) != 0;
          *((_WORD *)v34 + 16) = (8 * (v35 & 1)) | HIBYTE(v35) & 6 | (v35 >> 14) & 0x10 | v33;
          v45[(unsigned __int16)PoolWithTag[40]++].ullOffset = v28;
        }
        else
        {
          v26 = v42;
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v28 + 24) + 80LL));
        v10 = (_QWORD *)(v4 + 168);
      }
      while ( (unsigned __int16)PoolWithTag[40] != (_DWORD)v7 && v27 != v10 );
      v6 = a3;
      v24 = v40;
    }
    if ( PoolWithTag[40] )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v4 + 184), 0);
      v50.ByteLength = v26;
      v41 = 0;
      v50.Buffer = PoolWithTag;
      v36 = TxfTransWriteLogArray(v46, &v50, 1u, 0, 0LL, 0, 0, 0, &ImplicitTrans);
      plsn1 = v36;
      v37 = 0;
      if ( PoolWithTag[40] )
      {
        v38 = v45;
        while ( 1 )
        {
          if ( ImplicitTrans >= 0 )
            *(CLFS_LSN *)(v38[v37].ullOffset + 56) = v36;
          v49 = v38[v37];
          TxfDereferenceTransaction((__int64 *)&v49, 1);
          if ( ++v37 >= (unsigned int)(unsigned __int16)PoolWithTag[40] )
            break;
          v36 = plsn1;
        }
        v6 = a3;
        v10 = (_QWORD *)(v4 + 168);
        v24 = v40;
      }
      if ( ImplicitTrans < 0 )
        goto LABEL_67;
    }
    v9 = v41;
    v5 = (CLFS_LSN *)a4;
    v40 = v24 + 1;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 132), 4, 4) == 1 )
  {
    v11 = *(CLFS_LSN *)(v4 + 448);
    *v6 = v11;
  }
  else
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 472));
    v6->ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v4 + 464),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 472));
    v11 = *v6;
  }
  *v5 = v11;
LABEL_8:
  if ( !PoolWithTag )
    goto LABEL_9;
LABEL_67:
  ExFreePoolWithTag(PoolWithTag, 0);
LABEL_9:
  if ( v46 )
    TxfDereferenceTransaction(&v46, 1);
  if ( _bittest((const signed __int32 *)(v4 + 136), 0x11u) && ClfsLsnGreater(a4, (const CLFS_LSN *)(v4 + 416)) )
    _InterlockedAnd((volatile signed __int32 *)(v4 + 136), 0xFFFDFFFF);
  LOBYTE(v12) = ClfsLsnInvalid((const CLFS_LSN *)(v4 + 408));
  if ( !(_BYTE)v12 )
  {
    LOBYTE(v12) = ClfsLsnInvalid((const CLFS_LSN *)(v4 + 416));
    if ( !(_BYTE)v12 )
    {
      if ( _bittest((const signed __int32 *)(v4 + 136), 0x11u) )
      {
        LOBYTE(v12) = ClfsLsnLess(v6, (const CLFS_LSN *)(v4 + 408));
        if ( (_BYTE)v12 )
        {
          v12 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v4 + 408),
                  NtfsLarge0.QuadPart,
                  NtfsLarge0.QuadPart);
          v6->ullOffset = v12;
        }
      }
    }
  }
  if ( !v48 && v41 )
    LOBYTE(v12) = KeReleaseMutex(*(PRKMUTEX *)(v4 + 184), 0);
  return v12;
}
