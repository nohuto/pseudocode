/*
 * XREFs of PopRecordPoIrpBlackboxInformation
 * Callers:
 *     PopRecordPoBlackboxInformation
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxReleaseSpinLock
 *     memmove
 *     NtPowerInformation
 *     PopDiagGetDriverName
 */

void PopRecordPoIrpBlackboxInformation()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 SchedulerAssist; // r9
  char v3; // r13
  __int64 v4; // rsi
  int v5; // r12d
  void *v6; // rbx
  SIZE_T v7; // rdi
  unsigned __int64 v8; // r14
  __int64 v9; // rax
  unsigned __int8 CurrentIrql; // al
  __int64 v11; // r15
  struct _KPRCB *CurrentPrcb; // r10
  int v13; // eax
  bool v14; // zf
  unsigned __int64 v15; // r11
  __int64 v16; // rax
  _DWORD *Pool2; // rax
  __int64 v18; // rcx
  __int64 *v19; // r11
  _DWORD *v20; // r14
  __int64 v21; // rsi
  __int64 v22; // r12
  unsigned __int64 v23; // rsi
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r9
  _DWORD *v26; // r8
  int v27; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-A1h] BYREF
  __int64 InputBuffer; // [rsp+48h] [rbp-89h]
  __int128 InputBuffer_8; // [rsp+50h] [rbp-81h] BYREF
  __int128 v31; // [rsp+60h] [rbp-71h]
  wchar_t Src[64]; // [rsp+78h] [rbp-59h] BYREF

  InputBuffer_8 = 0LL;
  InputBuffer = 0LL;
  v31 = 0LL;
  *(_OWORD *)&LockHandle.LockQueue.Lock = 0LL;
  KeAcquireInStackQueuedSpinLock(&PopIrpLock, (PKLOCK_QUEUE_HANDLE)&LockHandle.LockQueue.Lock);
  v3 = 0;
  v4 = PopIrpList;
  v5 = 0;
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  v6 = 0LL;
  v7 = 64LL;
  if ( (__int64 *)PopIrpList == &PopIrpList )
  {
    goto LABEL_33;
  }
  do
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 288));
    if ( *(_DWORD *)(v4 + 296) == 1 )
    {
      v9 = *(_QWORD *)(v4 + 48);
      v3 = 1;
    }
    else
    {
      v9 = 0LL;
    }
    *(_QWORD *)(v4 + 304) = v9;
    KxReleaseSpinLock((volatile signed __int64 *)(v4 + 288));
    if ( (_DWORD)KiIrqlFlags
      && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v8 <= 0xFu )
    {
      v11 = -1LL;
      if ( CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v0 = -1LL << ((unsigned __int8)v8 + 1);
        SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
        v13 = ~(unsigned __int16)v0;
        v14 = (v13 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
        v1 = (unsigned int)v13 & *(_DWORD *)(SchedulerAssist + 20);
        *(_DWORD *)(SchedulerAssist + 20) = v1;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    else
    {
      v11 = -1LL;
    }
    __writecr8(v8);
    if ( v3 )
    {
      v3 = 0;
      if ( PopDiagGetDriverName(*(_QWORD *)(v4 + 32), Src) >= 0 )
      {
        v16 = -1LL;
        do
        {
          ++v16;
        }
        while ( Src[v16] );
        v15 = 2 * v16 + 26;
        if ( v15 < 0x18 )
        {
          goto LABEL_33;
        }
      }
      ++v5;
      if ( v7 + v15 < v7 )
      {
        goto LABEL_33;
      }
      v7 += v15;
    }
    else
    {
      v3 = 0;
    }
    v4 = *(_QWORD *)v4;
  }
  while ( (__int64 *)v4 != &PopIrpList );
  if ( !v5 )
  {
LABEL_33:
    v7 = 0LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'BBOP');
    v6 = Pool2;
    if ( Pool2 )
    {
      v18 = ExWorkerQueue;
      v19 = &PopIrpList;
      *((_QWORD *)Pool2 + 2) = &PopIrpList;
      v20 = Pool2 + 10;
      Pool2[1] = 1;
      *Pool2 = v7;
      Pool2[2] = v5;
      *((_QWORD *)Pool2 + 3) = &PopIrpThreadList;
      *((_QWORD *)Pool2 + 4) = v18;
      v21 = PopIrpList;
      while ( (__int64 *)v21 != v19 )
      {
        if ( *(_QWORD *)(v21 + 304) )
        {
          LOBYTE(v18) = 1;
          v20[2] = *(unsigned __int8 *)(v21 + 184);
          v20[3] = *(_DWORD *)(v21 + 188);
          v20[4] = *(_DWORD *)(v21 + 192);
          v22 = 24LL;
          v20[1] = (KiQueryUnbiasedInterruptTime(v18) - *(_QWORD *)(v21 + 304)) / 0x2710;
          if ( PopDiagGetDriverName(*(_QWORD *)(v21 + 32), Src) >= 0 )
          {
            do
            {
              ++v11;
            }
            while ( Src[v11] );
            v22 = 2 * v11 + 26;
            memmove(v20 + 5, Src, 2 * v11);
            v19 = &PopIrpList;
            *((_WORD *)v20 + v11 + 10) = 0;
          }
          *v20 = v22;
          v20 = (_DWORD *)((char *)v20 + v22);
        }
        v21 = *(_QWORD *)v21;
        v11 = -1LL;
      }
    }
  }
  PopIrpLockThread = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle.LockQueue.Lock, v0, v1, SchedulerAssist);
  v23 = (unsigned __int8)InputBuffer;
  if ( (_DWORD)KiIrqlFlags )
  {
    v24 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && (unsigned __int8)InputBuffer <= 0xFu && v24 >= 2u )
    {
      v25 = KeGetCurrentPrcb();
      v26 = v25->SchedulerAssist;
      v27 = ~(unsigned __int16)(-1LL << ((unsigned __int8)InputBuffer + 1));
      v14 = (v27 & v26[5]) == 0;
      v26[5] &= v27;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v25);
      }
    }
  }
  __writecr8(v23);
  if ( v7 )
  {
    *(_QWORD *)&v31 = 0LL;
    *((_QWORD *)&v31 + 1) = 4LL;
    *(_QWORD *)&InputBuffer_8 = v6;
    *((_QWORD *)&InputBuffer_8 + 1) = (unsigned int)v7;
    NtPowerInformation(UpdateBlackBoxRecorder, &InputBuffer_8, 0x20u, 0LL, 0);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'BBOP');
  }
}
