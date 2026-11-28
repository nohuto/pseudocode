/*
 * XREFs of WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0068A68
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0065F80 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0069B18 (WfpAlepDeleteEntryFromTable.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 */

char __fastcall WfpAlepFreeRemoteEndpointsForEndpointContext(PKSPIN_LOCK SpinLock)
{
  ULONG TimeIncrement; // eax
  unsigned int v3; // ecx
  __int64 v4; // rbx
  __int64 v5; // r14
  char v6; // r15
  __int64 v7; // r12
  unsigned __int64 v8; // r13
  bool v9; // di
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  bool v13; // zf
  __int64 v14; // rdi
  volatile signed __int32 **v15; // rcx
  volatile signed __int32 *v16; // rax
  __int64 *v17; // r13
  void *v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // r12
  _DWORD *v21; // rcx
  __int64 v23; // rdx
  volatile signed __int32 *v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rax
  int v28; // r14d
  unsigned int v29; // edi
  void *v30; // [rsp+20h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+48h] BYREF
  __int64 v33; // [rsp+90h] [rbp+50h]
  KSPIN_LOCK v34; // [rsp+98h] [rbp+58h] BYREF

  HIDWORD(v33) = 0;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  TimeIncrement = KeQueryTimeIncrement();
  v3 = 0;
  LODWORD(v33) = 0xF4240 / TimeIncrement;
  v4 = v33 + MEMORY[0xFFFFF78000000320];
  v5 = pRemoteEndpointTable;
  LODWORD(v33) = 0;
  if ( !*(_DWORD *)pRemoteEndpointTable )
    return 0;
  v6 = 1;
  do
  {
    v7 = v3 & *(_DWORD *)(v5 + 8);
    LODWORD(v34) = *(_DWORD *)(v5 + 8);
    v8 = (unsigned __int64)(unsigned int)v7 << 7;
    v9 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v5 + v8 + 64), &LockState, 0);
    if ( !v9 && gWfpPerProContext )
    {
      v10 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v10 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v10 = 4;
    }
    v11 = pRemoteEndpointTable;
    if ( (_DWORD)v34 != *(_DWORD *)(pRemoteEndpointTable + 8) )
    {
      v28 = v33;
      do
      {
        WfpReleaseFastWriteLock(v11 + v8 + 64, &LockState);
        v29 = *(_DWORD *)(pRemoteEndpointTable + 8);
        v7 = v28 & v29;
        v8 = v7 << 7;
        WfpAcquireFastWriteLock((v7 << 7) + pRemoteEndpointTable + 64, &LockState);
        v11 = pRemoteEndpointTable;
      }
      while ( v29 != *(_DWORD *)(pRemoteEndpointTable + 8) );
    }
    v12 = 0LL;
    v34 = 0LL;
    if ( gAleDebugEnabled )
    {
      v12 = WfpPoolAllocNonPaged(45LL, 0x4C656C41u, (__int64 *)&v34);
      if ( !v12 )
        WfpStringCchCopyA("WfpAlepFreeRemoteEndpointsForEndpointContext", 45LL, v34);
    }
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v13 = gAleDebugEnabled == 1;
    SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
    if ( v13 && !v12 )
      SpinLock[3] = v34;
    v14 = 16 * v7;
    do
    {
      v15 = (volatile signed __int32 **)(v14 + SpinLock[69]);
      v16 = *v15;
      if ( *v15 == (volatile signed __int32 *)v15 )
        break;
      v23 = *(_QWORD *)v16;
      if ( *((volatile signed __int32 ***)v16 + 1) != v15 )
        goto LABEL_28;
      if ( *(volatile signed __int32 **)(v23 + 8) != v16 )
        goto LABEL_28;
      *v15 = (volatile signed __int32 *)v23;
      v24 = v16 - 150;
      *(_QWORD *)(v23 + 8) = v15;
      _InterlockedOr(v16 - 138, 0x800u);
      _InterlockedAnd(v16 - 138, 0xFFFDFFFF);
      v25 = (__int64)(v16 - 22);
      v26 = *(_QWORD *)v25;
      v27 = (_QWORD *)*((_QWORD *)v16 - 10);
      if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 || *v27 != v25 )
LABEL_28:
        __fastfail(3u);
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      WfpAleDereferenceEndpoint(v24, 3LL);
      WfpAlepDeleteEntryFromTable(v24);
    }
    while ( MEMORY[0xFFFFF78000000320] <= v4 );
    v17 = (__int64 *)(v14 + SpinLock[69]);
    v30 = 0LL;
    v13 = gAleDebugEnabled == 1;
    v18 = 0LL;
    v34 = *v17;
    SpinLock[2] = 0LL;
    if ( v13 )
    {
      v18 = (void *)SpinLock[3];
      v30 = v18;
      SpinLock[3] = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 && v18 )
      WfpPoolFree(&v30);
    v19 = pRemoteEndpointTable;
    v20 = v7 << 7;
    if ( gWfpPerProContext )
    {
      v21 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v21 == 4 )
        *v21 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v20 + v19 + 64), &LockState);
    v5 = pRemoteEndpointTable;
    v3 = v33 + 1;
    LODWORD(v33) = v3;
  }
  while ( v3 < *(_DWORD *)pRemoteEndpointTable );
  if ( (__int64 *)v34 != v17 )
    return 0;
  return v6;
}
