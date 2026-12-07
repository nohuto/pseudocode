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

__int64 __fastcall WmipReceiveNotifications(_DWORD *a1, int *a2, __int64 a3)
{
  unsigned int v3; // r15d
  __int64 v4; // r13
  int *v6; // r12
  unsigned int v8; // eax
  unsigned __int64 v9; // rbx
  _KEVENT **Pool2; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  void **v14; // rax
  void *v15; // rcx
  _DWORD *v16; // rcx
  unsigned int v17; // edx
  PVOID *v18; // rax
  int v19; // eax
  __int64 v20; // rax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 *v26; // rax
  __int64 v27; // r9
  int v28; // eax
  int v29; // esi
  int v30; // ebx
  PVOID *v31; // rbx
  __int64 v32; // rdi
  int v33; // ecx
  __int64 v34; // rcx
  unsigned int v35; // r9d
  _KEVENT **v36; // rdx
  _KEVENT *v37; // rax
  __int64 *p_WaitListHead; // rax
  __int64 **v39; // r8
  __int64 v40; // rax
  bool v41; // bl
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v49; // eax
  bool v50; // zf
  unsigned int v51; // [rsp+40h] [rbp-C0h] BYREF
  int v52; // [rsp+44h] [rbp-BCh]
  int v53; // [rsp+48h] [rbp-B8h]
  NTSTATUS v54; // [rsp+4Ch] [rbp-B4h]
  __int64 v55; // [rsp+50h] [rbp-B0h] BYREF
  int v56; // [rsp+58h] [rbp-A8h]
  int v57; // [rsp+5Ch] [rbp-A4h]
  int v58; // [rsp+60h] [rbp-A0h]
  __int64 v59; // [rsp+68h] [rbp-98h]
  int v60; // [rsp+70h] [rbp-90h]
  unsigned int v61; // [rsp+74h] [rbp-8Ch]
  _KEVENT **v62; // [rsp+78h] [rbp-88h]
  PVOID Object; // [rsp+80h] [rbp-80h] BYREF
  __int64 v64; // [rsp+88h] [rbp-78h]
  unsigned __int64 v65; // [rsp+90h] [rbp-70h]
  int *v66; // [rsp+98h] [rbp-68h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v68[256]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = 0;
  v66 = a2;
  v4 = 0LL;
  v55 = 0LL;
  v51 = 0;
  v6 = a2;
  v54 = STATUS_INVALID_PARAMETER;
  ((void (*)(void))Feature_2528534843__private_IsEnabledDeviceUsage)();
  v8 = *a1;
  v9 = (unsigned int)*v6;
  v61 = v8;
  v62 = (_KEVENT **)(a1 + 2);
  if ( v8 <= 0x10 )
  {
    Pool2 = (_KEVENT **)v68;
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
  v60 = 0;
  LOBYTE(v53) = 0;
  LOBYTE(v52) = 0;
  LOBYTE(v56) = 0;
  v57 = 0;
  v58 = 0;
  v65 = 0LL;
  v64 = 0LL;
  v59 = 0LL;
  if ( v61 )
  {
    v14 = (void **)(a1 + 2);
    do
    {
      v15 = *v14;
      Object = 0LL;
      v54 = ObReferenceObjectByHandle(v15, 4u, WmipGuidObjectType, 1, &Object, 0LL);
      if ( v54 < 0 )
      {
        goto LABEL_45;
      }
      v16 = Object;
      v17 = 0;
      if ( v3 )
      {
        v18 = (PVOID *)Pool2;
        while ( Object != *v18 )
        {
          ++v17;
          v18 += 2;
          if ( v17 >= v3 )
          {
            goto LABEL_12;
          }
        }
        ObfDereferenceObjectWithTag(Object, 'tlfD');
      }
      else
      {
LABEL_12:
        v19 = (unsigned __int8)v56;
        if ( *((_QWORD *)Object + 9) )
        {
          v19 = 1;
        }
        v56 = v19;
        v20 = v3++;
        Pool2[2 * v20] = (_KEVENT *)Object;
        if ( *((_QWORD *)v16 + 12) )
        {
          v21 = (unsigned __int8)v52;
          if ( v16[29] )
          {
            v21 = 1;
          }
          v52 = v21;
        }
        if ( *((_QWORD *)v16 + 16) )
        {
          v22 = (unsigned __int8)v53;
          if ( v16[37] )
          {
            v22 = 1;
          }
          v53 = v22;
        }
        v57 += (v16[29] + 7) & 0xFFFFFFF8;
        v58 += (v16[37] + 7) & 0xFFFFFFF8;
        if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage(v16, 4294967288LL, 0LL) )
        {
          v64 += (*((_DWORD *)Object + 29) + 7) & 0xFFFFFFF8;
          v59 += (*((_DWORD *)Object + 37) + 7) & 0xFFFFFFF8;
        }
      }
      v12 = (unsigned int)(v60 + 1);
      v14 = (void **)(v62 + 1);
      v60 = v12;
      ++v62;
    }
    while ( (unsigned int)v12 < v61 );
  }
  if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage(v12, 1LL, v13) )
  {
    v65 = v59 + v64;
  }
  if ( (_BYTE)v56 == 1 && v3 )
  {
    v26 = (__int64 *)Pool2;
    v23 = v3;
    v62 = Pool2;
    v59 = v3;
    do
    {
      v24 = *v26;
      if ( *(_QWORD *)(*v26 + 72) )
      {
        WmipCompleteGuidIrpWithError(v24);
        v26 = (__int64 *)v62;
        v23 = v59;
      }
      v26 += 2;
      --v23;
      v62 = (_KEVENT **)v26;
      v59 = v23;
    }
    while ( v23 );
    v6 = v66;
  }
  if ( !((unsigned __int8)v53 | (unsigned __int8)v52) )
  {
    v34 = a3 + 120;
    v35 = 0;
    *(_QWORD *)&LockHandle.OldIrql = 0LL;
    *(_QWORD *)(a3 + 128) = a3 + 120;
    *(_QWORD *)(a3 + 120) = a3 + 120;
    LockHandle.LockQueue = 0LL;
    if ( v3 )
    {
      v36 = Pool2;
      do
      {
        v37 = *v36;
        *(_QWORD *)&v37[3].Header.Lock = a3;
        p_WaitListHead = (__int64 *)&v37[3].Header.WaitListHead;
        v39 = *(__int64 ***)(a3 + 128);
        if ( *v39 != (__int64 *)v34 )
        {
          __fastfail(3u);
        }
        *p_WaitListHead = v34;
        ++v35;
        p_WaitListHead[1] = (__int64)v39;
        v36 += 2;
        *v39 = p_WaitListHead;
        *(_QWORD *)(a3 + 128) = p_WaitListHead;
      }
      while ( v35 < v3 );
    }
    v40 = *(_QWORD *)(a3 + 184);
    v54 = STATUS_PENDING;
    v41 = 0;
    *(_BYTE *)(v40 + 3) |= 1u;
    KeAcquireInStackQueuedSpinLock(&WmipCancelSpinLock, &LockHandle);
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)&WmipNotificationIrpCancel);
    if ( *(_BYTE *)(a3 + 68) )
    {
      WmipClearIrpObjectList(a3);
      v54 = STATUS_CANCELLED;
      v41 = _InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) != 0;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v42, v43, v44);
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
        v49 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v50 = (v49 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v49;
        if ( v50 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( v41 )
    {
      *(_QWORD *)(a3 + 56) = 0LL;
      *(_DWORD *)(a3 + 48) = -1073741536;
      IofCompleteRequest((PIRP)a3, 0);
    }
    *v6 = 0;
    goto LABEL_45;
  }
  if ( (unsigned int)Feature_2528534843__private_IsEnabledDeviceUsage(v24, v23, v25) )
  {
    v33 = v65;
    if ( v65 <= 0xFFFFFFFF )
    {
      if ( v65 <= v9 )
      {
        goto LABEL_37;
      }
      v30 = 56;
      a1[11] = 32;
      *a1 = 56;
      a1[12] = v33;
    }
    else
    {
      v54 = STATUS_INTEGER_OVERFLOW;
      v30 = 0;
    }
  }
  else
  {
    v28 = v57 + v58;
    if ( v57 + v58 <= (unsigned int)v9 )
    {
LABEL_37:
      v29 = v9;
      if ( (_BYTE)v52 )
      {
        WmipCopyFromEventQueues(Pool2, v3, a1, v27, &v51, &v55, 1);
        v4 = v55;
        a1 = (_DWORD *)((char *)a1 + v51);
        v29 = v9 - v51;
      }
      if ( (_BYTE)v53 )
      {
        WmipCopyFromEventQueues(Pool2, v3, a1, v27, &v51, &v55, 0);
        v29 -= v51;
        v4 = v55;
      }
      if ( v4 )
      {
        *(_DWORD *)(v4 + 12) = 0;
      }
      v30 = v9 - v29;
      goto LABEL_44;
    }
    v30 = 56;
    a1[11] = 32;
    *a1 = 56;
    a1[12] = v28;
  }
LABEL_44:
  *v6 = v30;
LABEL_45:
  KeReleaseMutex(&WmipSMMutex, 0);
  if ( v3 )
  {
    v31 = (PVOID *)Pool2;
    v32 = v3;
    do
    {
      ObfDereferenceObjectWithTag(*v31, 'tlfD');
      v31 += 2;
      --v32;
    }
    while ( v32 );
  }
  if ( Pool2 != (_KEVENT **)v68 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v54;
}
