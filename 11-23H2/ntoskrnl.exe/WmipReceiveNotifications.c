/*
 * XREFs of WmipReceiveNotifications
 * Callers:
 *     WmipIoControl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_2528534843__private_IsEnabledDeviceUsage
 *     IofCompleteRequest
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     WmipClearIrpObjectList
 *     WmipCompleteGuidIrpWithError
 *     WmipCopyFromEventQueues
 */

__int64 __fastcall WmipReceiveNotifications(unsigned int *a1, int *a2, IRP *a3)
{
  unsigned int v3; // r15d
  __int64 v4; // r13
  int *v6; // r12
  unsigned int v8; // eax
  unsigned __int64 v9; // rbx
  _KEVENT **Pool2; // r14
  void **v12; // rax
  void *v13; // rcx
  _DWORD *v14; // rcx
  unsigned int v15; // edx
  PVOID *v16; // rax
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  int v20; // eax
  __int64 *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  unsigned int v24; // eax
  int v25; // esi
  int v26; // ebx
  PVOID *v27; // rbx
  __int64 v28; // rdi
  unsigned int v29; // ecx
  union _IRP::$66699B8BF83DC91F51A70E4C6E3F33A6 *p_Tail; // rcx
  unsigned int v31; // r9d
  _KEVENT **v32; // rdx
  struct _LIST_ENTRY *v33; // rax
  struct _LIST_ENTRY *v34; // rax
  struct _LIST_ENTRY *Blink; // r8
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  bool v37; // bl
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v42; // eax
  bool v43; // zf
  unsigned int v44; // [rsp+40h] [rbp-C0h] BYREF
  int v45; // [rsp+44h] [rbp-BCh]
  int v46; // [rsp+48h] [rbp-B8h]
  NTSTATUS v47; // [rsp+4Ch] [rbp-B4h]
  __int64 v48; // [rsp+50h] [rbp-B0h] BYREF
  int v49; // [rsp+58h] [rbp-A8h]
  int v50; // [rsp+5Ch] [rbp-A4h]
  int v51; // [rsp+60h] [rbp-A0h]
  __int64 v52; // [rsp+68h] [rbp-98h]
  unsigned int v53; // [rsp+70h] [rbp-90h]
  unsigned int v54; // [rsp+74h] [rbp-8Ch]
  unsigned int *v55; // [rsp+78h] [rbp-88h]
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  __int64 v57; // [rsp+88h] [rbp-78h]
  unsigned __int64 v58; // [rsp+90h] [rbp-70h]
  int *v59; // [rsp+98h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v61[256]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = 0;
  v59 = a2;
  v4 = 0LL;
  v48 = 0LL;
  v44 = 0;
  v6 = a2;
  v47 = STATUS_INVALID_PARAMETER;
  Feature_2528534843__private_IsEnabledDeviceUsage();
  v8 = *a1;
  v9 = (unsigned int)*v6;
  v54 = v8;
  v55 = a1 + 2;
  if ( v8 <= 0x10 )
  {
    Pool2 = (_KEVENT **)v61;
  }
  else
  {
    Pool2 = (_KEVENT **)ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v8, 'pimW');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
  }
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v53 = 0;
  LOBYTE(v46) = 0;
  LOBYTE(v45) = 0;
  LOBYTE(v49) = 0;
  v50 = 0;
  v51 = 0;
  v58 = 0LL;
  v57 = 0LL;
  v52 = 0LL;
  if ( v54 )
  {
    v12 = (void **)(a1 + 2);
    do
    {
      v13 = *v12;
      Object = 0LL;
      v47 = ObReferenceObjectByHandle(v13, 4u, WmipGuidObjectType, 1, &Object, 0LL);
      if ( v47 < 0 )
      {
        goto LABEL_45;
      }
      v14 = Object;
      v15 = 0;
      if ( v3 )
      {
        v16 = (PVOID *)Pool2;
        while ( Object != *v16 )
        {
          ++v15;
          v16 += 2;
          if ( v15 >= v3 )
          {
            goto LABEL_12;
          }
        }
        ObfDereferenceObjectWithTag(Object, 'tlfD');
      }
      else
      {
LABEL_12:
        v17 = (unsigned __int8)v49;
        if ( *((_QWORD *)Object + 9) )
        {
          v17 = 1;
        }
        v49 = v17;
        v18 = v3++;
        Pool2[2 * v18] = (_KEVENT *)Object;
        if ( *((_QWORD *)v14 + 12) )
        {
          v19 = (unsigned __int8)v45;
          if ( v14[29] )
          {
            v19 = 1;
          }
          v45 = v19;
        }
        if ( *((_QWORD *)v14 + 16) )
        {
          v20 = (unsigned __int8)v46;
          if ( v14[37] )
          {
            v20 = 1;
          }
          v46 = v20;
        }
        v50 += (v14[29] + 7) & 0xFFFFFFF8;
        v51 += (v14[37] + 7) & 0xFFFFFFF8;
        if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage() )
        {
          v57 += (*((_DWORD *)Object + 29) + 7) & 0xFFFFFFF8;
          v52 += (*((_DWORD *)Object + 37) + 7) & 0xFFFFFFF8;
        }
      }
      v12 = (void **)(v55 + 2);
      ++v53;
      v55 += 2;
    }
    while ( v53 < v54 );
  }
  if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage() )
  {
    v58 = v52 + v57;
  }
  if ( (_BYTE)v49 == 1 && v3 )
  {
    v21 = (__int64 *)Pool2;
    v22 = v3;
    v55 = (unsigned int *)Pool2;
    v52 = v3;
    do
    {
      if ( *(_QWORD *)(*v21 + 72) )
      {
        WmipCompleteGuidIrpWithError(*v21);
        v21 = (__int64 *)v55;
        v22 = v52;
      }
      v21 += 2;
      --v22;
      v55 = (unsigned int *)v21;
      v52 = v22;
    }
    while ( v22 );
    v6 = v59;
  }
  if ( !((unsigned __int8)v46 | (unsigned __int8)v45) )
  {
    p_Tail = &a3->Tail;
    v31 = 0;
    *(_QWORD *)&LockHandle.OldIrql = 0LL;
    a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = &a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry;
    a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = &a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry;
    LockHandle.LockQueue = 0LL;
    if ( v3 )
    {
      v32 = Pool2;
      do
      {
        v33 = (struct _LIST_ENTRY *)*v32;
        v33[4].Blink = (struct _LIST_ENTRY *)a3;
        v34 = v33 + 5;
        Blink = a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink;
        if ( (union _IRP::$66699B8BF83DC91F51A70E4C6E3F33A6 *)Blink->Flink != p_Tail )
        {
          __fastfail(3u);
        }
        v34->Flink = &p_Tail->Overlay.DeviceQueueEntry.DeviceListEntry;
        ++v31;
        v34->Blink = Blink;
        v32 += 2;
        Blink->Flink = v34;
        a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Blink = v34;
      }
      while ( v31 < v3 );
    }
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    v47 = STATUS_PENDING;
    v37 = 0;
    CurrentStackLocation->Control |= 1u;
    KeAcquireInStackQueuedSpinLock(&WmipCancelSpinLock, &LockHandle);
    _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)WmipNotificationIrpCancel);
    if ( a3->Cancel )
    {
      WmipClearIrpObjectList(a3);
      v47 = STATUS_CANCELLED;
      v37 = _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, 0LL) != 0;
    }
    KxReleaseQueuedSpinLock(&LockHandle);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v42 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v43 = (v42 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v42;
        if ( v43 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( v37 )
    {
      a3->IoStatus.Information = 0LL;
      a3->IoStatus.Status = STATUS_CANCELLED;
      IofCompleteRequest(a3, 0);
    }
    *v6 = 0;
    goto LABEL_45;
  }
  if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage() )
  {
    v29 = v58;
    if ( v58 <= 0xFFFFFFFF )
    {
      if ( v58 <= v9 )
      {
        goto LABEL_37;
      }
      v26 = 56;
      a1[11] = 32;
      *a1 = 56;
      a1[12] = v29;
    }
    else
    {
      v47 = STATUS_INTEGER_OVERFLOW;
      v26 = 0;
    }
  }
  else
  {
    v24 = v50 + v51;
    if ( v50 + v51 <= (unsigned int)v9 )
    {
LABEL_37:
      v25 = v9;
      if ( (_BYTE)v45 )
      {
        WmipCopyFromEventQueues(Pool2, v3, a1, v23, &v44, &v48, 1);
        v4 = v48;
        a1 = (unsigned int *)((char *)a1 + v44);
        v25 = v9 - v44;
      }
      if ( (_BYTE)v46 )
      {
        WmipCopyFromEventQueues(Pool2, v3, a1, v23, &v44, &v48, 0);
        v25 -= v44;
        v4 = v48;
      }
      if ( v4 )
      {
        *(_DWORD *)(v4 + 12) = 0;
      }
      v26 = v9 - v25;
      goto LABEL_44;
    }
    v26 = 56;
    a1[11] = 32;
    *a1 = 56;
    a1[12] = v24;
  }
LABEL_44:
  *v6 = v26;
LABEL_45:
  KeReleaseMutex(&WmipSMMutex, 0);
  if ( v3 )
  {
    v27 = (PVOID *)Pool2;
    v28 = v3;
    do
    {
      ObfDereferenceObjectWithTag(*v27, 'tlfD');
      v27 += 2;
      --v28;
    }
    while ( v28 );
  }
  if ( Pool2 != (_KEVENT **)v61 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v47;
}
