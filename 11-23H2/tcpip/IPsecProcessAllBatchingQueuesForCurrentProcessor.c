/*
 * XREFs of IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C01A3CF8
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01A65E8 (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     LwLockQueue @ 0x1C016197C (LwLockQueue.c)
 *     LwUnlockQueue @ 0x1C0161AB4 (LwUnlockQueue.c)
 */

void __fastcall IPsecProcessAllBatchingQueuesForCurrentProcessor()
{
  __int64 v0; // rax
  KSPIN_LOCK *v1; // r15
  KSPIN_LOCK *v2; // rsi
  KSPIN_LOCK **i; // rdi
  __int64 *v4; // r14
  bool v5; // zf
  KSPIN_LOCK *v6; // rax
  KSPIN_LOCK **v7; // rbx
  KIRQL CurrentIrql; // al
  __int64 v9; // rbx
  char v10; // r12
  bool v11; // bp
  KIRQL v12; // al
  unsigned int v13; // ecx
  __int64 v14; // r14
  int v15; // ebx
  KIRQL v16; // al
  unsigned int v17; // ecx
  __int64 *v18; // rdx
  __int64 v19; // rbx
  __int64 *v20; // rax
  KSPIN_LOCK *v21; // rcx
  KSPIN_LOCK ***v22; // rax
  KSPIN_LOCK **v23; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  KSPIN_LOCK **v25; // [rsp+70h] [rbp+8h] BYREF

  LODWORD(v0) = HIDWORD(KeGetPcr()[1].LockArray);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v1 = (KSPIN_LOCK *)(gPacketBatchingQueuesList + 24 * v0);
  KeAcquireInStackQueuedSpinLock(v1, &LockHandle);
  v2 = v1 + 1;
  for ( i = (KSPIN_LOCK **)v1[1]; v2 != (KSPIN_LOCK *)i; i = (KSPIN_LOCK **)*i )
  {
    v4 = (__int64 *)(i - 2);
    v5 = *((_DWORD *)i - 1) == 0;
    v25 = i - 2;
    if ( v5 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v9 = *v4;
      v10 = CurrentIrql >= 2u;
      v11 = 0;
      v12 = LwLockQueue(*v4, CurrentIrql >= 2u);
      v13 = *(_DWORD *)(v9 + 116);
      if ( v13 )
        v11 = *(_DWORD *)(v9 + 112) >= v13;
      LwUnlockQueue(v9, v12);
      if ( v11 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v14 = *v4;
        v15 = 0;
        v16 = LwLockQueue(v14, v10);
        v17 = *(_DWORD *)(v14 + 112);
        if ( v17 && v17 >= *(_DWORD *)(v14 + 116) )
        {
          v18 = *(__int64 **)v14;
          ++*(_QWORD *)(v14 + 104);
          v19 = *v18;
          *v18 = 0LL;
          LOBYTE(v18) = v16;
          v20 = *(__int64 **)v14;
          ++*(_QWORD *)(v14 + 120);
          *(_DWORD *)(v14 + 112) = 0;
          *(_QWORD *)(v14 + 8) = v20;
          LwUnlockQueue(v14, (KIRQL)v18);
          (*(void (__fastcall **)(_QWORD, __int64))(v14 + 48))(*(_QWORD *)(v14 + 80), v19);
          v15 = 1;
        }
        else
        {
          LwUnlockQueue(v14, v16);
        }
        KeAcquireInStackQueuedSpinLock(v1, &LockHandle);
        if ( v15 )
        {
          v21 = *i;
          v22 = (KSPIN_LOCK ***)i[1];
          if ( (KSPIN_LOCK **)(*i)[1] != i
            || *v22 != i
            || (*v22 = (KSPIN_LOCK **)v21, v21[1] = (KSPIN_LOCK)v22, v23 = (KSPIN_LOCK **)v1[2], *v23 != v2) )
          {
LABEL_21:
            __fastfail(3u);
          }
          *i = v2;
          i[1] = (KSPIN_LOCK *)v23;
          *v23 = (KSPIN_LOCK *)i;
          v1[2] = (KSPIN_LOCK)i;
          break;
        }
      }
    }
    else
    {
      v6 = *i;
      v7 = (KSPIN_LOCK **)i[1];
      if ( (KSPIN_LOCK **)(*i)[1] != i || *v7 != (KSPIN_LOCK *)i )
        goto LABEL_21;
      *v7 = v6;
      v6[1] = (KSPIN_LOCK)v7;
      WfpPoolFree((void **)&v25);
      i = v7;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
