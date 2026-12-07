/*
 * XREFs of CcQueueLazyWriteScanThreadForVolume
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CcAllocateWorkQueueEntry
 *     CcIsLazyWriteScanQueuedInternal
 *     CcNotifyExternalCachesInternal
 *     CcPostWorkQueue
 *     CcPostWorkQueueSpecial
 *     CcSetLazyWriteScanQueuedInternal
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeWaitForMultipleObjects
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcQueueLazyWriteScanThreadForVolume(_QWORD *StartContext)
{
  __int64 v1; // r13
  _BYTE *v2; // r12
  int v4; // ebx
  NTSTATUS v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rdi
  __int64 v9; // rdx
  _BYTE *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 v16; // r14
  PSLIST_ENTRY v17; // rcx
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v26; // eax
  bool v27; // zf
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r10
  _DWORD *v30; // r9
  int v31; // eax
  int v32; // edx
  _KLOCK_QUEUE_HANDLE WaitBlockArray_8; // [rsp+48h] [rbp-C0h] BYREF
  PSLIST_ENTRY v34; // [rsp+60h] [rbp-A8h] BYREF
  PVOID Object[8]; // [rsp+68h] [rbp-A0h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+A8h] [rbp-60h] BYREF

  v1 = StartContext[4];
  v2 = StartContext + 115;
  Object[2] = StartContext + 115;
  v34 = 0LL;
  Object[0] = StartContext + 102;
  v4 = 0;
  Object[1] = StartContext + 105;
  Object[3] = StartContext + 108;
  Object[4] = StartContext + 111;
  Object[5] = StartContext + 150;
  Object[6] = StartContext + 195;
  memset(&WaitBlockArray_8, 0, sizeof(WaitBlockArray_8));
  while ( 1 )
  {
    v5 = KeWaitForMultipleObjects(7u, Object, WaitAny, WrFreePage, 0, 0, 0LL, &WaitBlockArray);
    if ( !v5 )
    {
      v4 = 1;
      goto LABEL_6;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      v4 = 2;
      goto LABEL_6;
    }
    v7 = v6 - 1;
    if ( v7 )
    {
      break;
    }
    v4 = 4;
LABEL_6:
    v8 = StartContext[8];
    if ( !v8 )
    {
      KeBugCheckEx(0x34u, 0x5F0uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    if ( CcNumberOfExternalCaches && (_QWORD *)StartContext[156] != StartContext + 156 )
    {
      CcNotifyExternalCachesInternal(v4, v1, (__int64)StartContext);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &WaitBlockArray_8);
    if ( CcIsLazyWriteScanQueuedInternal(v2, v4) )
    {
LABEL_30:
      KxReleaseQueuedSpinLock((signed __int64)&WaitBlockArray_8, v9, v11, v12);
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
          v26 = ~(unsigned __int16)(-1LL << (WaitBlockArray_8.OldIrql + 1));
          v27 = (v26 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v26;
          if ( v27 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
    }
    else
    {
      CcSetLazyWriteScanQueuedInternal(v10, v4, 1);
      KxReleaseQueuedSpinLock((signed __int64)&WaitBlockArray_8, v13, v14, v15);
      v16 = WaitBlockArray_8.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v28 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && WaitBlockArray_8.OldIrql <= 0xFu && v28 >= 2u )
        {
          v29 = KeGetCurrentPrcb();
          v30 = v29->SchedulerAssist;
          v31 = ~(unsigned __int16)(-1LL << (WaitBlockArray_8.OldIrql + 1));
          v27 = (v31 & v30[5]) == 0;
          v30[5] &= v31;
          if ( v27 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v29);
          }
        }
      }
      __writecr8(v16);
      if ( (int)CcAllocateWorkQueueEntry(v1, (__int64)StartContext, v8, &v34) < 0 )
      {
        ++CcDbgNumberOfFailedWorkQueueEntryAllocations;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &WaitBlockArray_8);
        v32 = v4;
        *(_BYTE *)(v1 + 1049) = 0;
LABEL_29:
        CcSetLazyWriteScanQueuedInternal(v2, v32, 0);
        goto LABEL_30;
      }
      v17 = v34;
      LODWORD(v34[8].Next) = 3;
      LODWORD(v17[1].Next) = v4;
      if ( v4 == 8 )
      {
        v18 = v8 + 72;
LABEL_13:
        CcPostWorkQueue((__int64 *)v17, v18);
      }
      else
      {
        v18 = v8 + 104;
        if ( v4 != 32 )
        {
          goto LABEL_13;
        }
        if ( !CcPostWorkQueueSpecial((__int64)v17, v18) )
        {
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &WaitBlockArray_8);
          v32 = 32;
          goto LABEL_29;
        }
      }
    }
  }
  v19 = v7 - 1;
  if ( !v19 )
  {
    v4 = 8;
    goto LABEL_6;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    v4 = 16;
    goto LABEL_6;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    return;
  }
  if ( v21 == 1 )
  {
    v4 = 32;
    goto LABEL_6;
  }
  if ( v4 )
  {
    goto LABEL_6;
  }
}
