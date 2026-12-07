/*
 * XREFs of CcQueueLazyWriteScanThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcAllocateWorkQueueEntry
 *     CcDereferencePartition
 *     CcIsLazyWriteScanQueuedInternal
 *     CcNotifyExternalCachesInternal
 *     CcPostWorkQueue
 *     CcSetLazyWriteScanQueuedInternal
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcQueueLazyWriteScanThread(_QWORD *StartContext)
{
  _BYTE *v1; // r13
  int v3; // r12d
  char v4; // di
  NTSTATUS v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // ebx
  signed __int64 v11; // rax
  unsigned __int64 i; // rcx
  signed __int64 v13; // rtt
  __int64 v14; // r14
  _QWORD *v15; // rdx
  __int64 v16; // rdx
  _BYTE *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int64 v23; // rdi
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r10
  _DWORD *v26; // r9
  int v27; // eax
  bool v28; // zf
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v36; // eax
  PSLIST_ENTRY v37; // rcx
  __int64 v38; // rdx
  _KLOCK_QUEUE_HANDLE WaitBlockArray_8; // [rsp+48h] [rbp-C0h] BYREF
  PSLIST_ENTRY v40; // [rsp+60h] [rbp-A8h] BYREF
  PVOID v41; // [rsp+68h] [rbp-A0h]
  PVOID Object[7]; // [rsp+70h] [rbp-98h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A8h] [rbp-60h] BYREF

  v40 = 0LL;
  v1 = StartContext + 123;
  Object[2] = StartContext + 123;
  Object[0] = StartContext + 110;
  v41 = StartContext + 166;
  Object[1] = StartContext + 113;
  Object[5] = StartContext + 166;
  Object[3] = StartContext + 116;
  v3 = 0;
  v4 = 0;
  Object[4] = StartContext + 119;
  memset(&WaitBlockArray_8, 0, sizeof(WaitBlockArray_8));
LABEL_2:
  v5 = KeWaitForMultipleObjects(6u, Object, WaitAny, WrFreePage, 0, 0, 0LL, &WaitBlockArray);
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( !v6 )
    {
      v10 = 2;
LABEL_11:
      v4 = 1;
      goto LABEL_16;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            return;
          }
          v10 = v3;
          v4 = 0;
          if ( !v3 )
          {
            return;
          }
          goto LABEL_16;
        }
        v10 = 16;
      }
      else
      {
        v10 = 8;
      }
      goto LABEL_11;
    }
    v10 = 4;
  }
  else
  {
    v10 = 1;
    v4 = 1;
  }
LABEL_16:
  v3 = v10;
  _m_prefetchw(StartContext + 162);
  v11 = StartContext[162];
  for ( i = v11 + 1; i > 1; i = v11 + 1 )
  {
    v13 = v11;
    v11 = _InterlockedCompareExchange64(StartContext + 162, i, v11);
    if ( v13 == v11 )
    {
      v14 = StartContext[14];
      if ( !v14 )
      {
        KeBugCheckEx(0x34u, 0x7A5uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
      }
      if ( CcNumberOfExternalCaches )
      {
        if ( (__int64 *)CcExternalCacheList != &CcExternalCacheList )
        {
          v15 = (_QWORD *)*((_QWORD *)PspSystemPartition + 1);
          if ( StartContext == v15 )
          {
            CcNotifyExternalCachesInternal(v10, (__int64)v15, 0LL);
          }
        }
      }
      CcAdjustWriteBehindThreadPoolIfNeeded((__int64)StartContext, v4);
      KeAcquireInStackQueuedSpinLock(StartContext + 96, &WaitBlockArray_8);
      if ( CcIsLazyWriteScanQueuedInternal(v1, v10) )
      {
        KxReleaseQueuedSpinLock((signed __int64)&WaitBlockArray_8, v16, v18, v19);
LABEL_40:
        OldIrql = WaitBlockArray_8.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && WaitBlockArray_8.OldIrql <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v36 = ~(unsigned __int16)(-1LL << (WaitBlockArray_8.OldIrql + 1));
            v28 = (v36 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v36;
            if ( v28 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
      }
      else
      {
        CcSetLazyWriteScanQueuedInternal(v17, v10, 1);
        KxReleaseQueuedSpinLock((signed __int64)&WaitBlockArray_8, v20, v21, v22);
        v23 = WaitBlockArray_8.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v24 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && WaitBlockArray_8.OldIrql <= 0xFu && v24 >= 2u )
          {
            v25 = KeGetCurrentPrcb();
            v26 = v25->SchedulerAssist;
            v27 = ~(unsigned __int16)(-1LL << (WaitBlockArray_8.OldIrql + 1));
            v28 = (v27 & v26[5]) == 0;
            v26[5] &= v27;
            if ( v28 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v25);
            }
          }
        }
        __writecr8(v23);
        if ( (int)CcAllocateWorkQueueEntry((__int64)StartContext, 0LL, v14, &v40) < 0 )
        {
          ++CcDbgNumberOfFailedWorkQueueEntryAllocations;
          KeAcquireInStackQueuedSpinLock(StartContext + 96, &WaitBlockArray_8);
          *((_BYTE *)StartContext + 1049) = 0;
          CcSetLazyWriteScanQueuedInternal(v1, v10, 0);
          KxReleaseQueuedSpinLock((signed __int64)&WaitBlockArray_8, v29, v30, v31);
          goto LABEL_40;
        }
        v37 = v40;
        v38 = v14 + 72;
        LODWORD(v40[8].Next) = 3;
        LODWORD(v37[1].Next) = v10;
        if ( v10 != 8 )
        {
          v38 = v14 + 104;
        }
        CcPostWorkQueue((__int64 *)v37, v38);
      }
      v4 = 0;
      CcDereferencePartition((__int64)StartContext);
      goto LABEL_2;
    }
  }
  if ( i != 1 )
  {
    __fastfail(0xEu);
  }
  KeWaitForSingleObject(v41, Executive, 0, 0, 0LL);
}
