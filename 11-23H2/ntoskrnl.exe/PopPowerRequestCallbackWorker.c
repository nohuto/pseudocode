/*
 * XREFs of PopPowerRequestCallbackWorker
 * Callers:
 *     PopPowerRequestHandleClose
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestHandleRequestUpdate
 *     PopPowerRequestStatsSetActive
 *     PopReleasePowerRequestPushLock
 */

__int64 __fastcall PopPowerRequestCallbackWorker(__int64 *a1)
{
  __int64 *v1; // r14
  __int64 *v2; // rsi
  __int64 result; // rax
  unsigned __int64 v4; // rbx
  __int64 v5; // rax
  __int64 *v6; // r15
  int v7; // r12d
  int v8; // edi
  unsigned __int64 OldIrql; // rbx
  unsigned int v10; // r12d
  unsigned int v11; // r14d
  int v12; // r13d
  unsigned int v13; // edi
  char v14; // bl
  int v15; // ecx
  __int64 v16; // rcx
  bool v17; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  __int64 **v22; // rax
  struct _KPRCB *v23; // r9
  _DWORD *v24; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-20h] BYREF

  v1 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
  while ( 1 )
  {
    v2 = (__int64 *)*v1;
    if ( (__int64 *)*v1 == v1 )
    {
      break;
    }
    v5 = *v2;
    if ( (__int64 *)v2[1] != v1 || *(__int64 **)(v5 + 8) != v2 )
    {
LABEL_28:
      __fastfail(3u);
    }
    *v1 = v5;
    v6 = v2 - 8;
    *(_QWORD *)(v5 + 8) = v1;
    v2[1] = (__int64)v2;
    *v2 = (__int64)v2;
    v7 = *((_DWORD *)v2 + 5);
    v8 = *((_DWORD *)v2 + 4);
    *((_DWORD *)v2 + 5) = v8;
    *((_DWORD *)v2 + 6) = 2;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
        v21 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v17 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    v10 = v8 ^ v7;
    if ( v10 )
    {
      v11 = v10;
      v12 = v8;
      do
      {
        _BitScanForward(&v13, v11);
        v11 &= ~(1 << v13);
        v14 = ((1 << v13) & v12) != 0;
        PopAcquirePowerRequestPushLock(1);
        PopPowerRequestStatsSetActive((__int64)(v2 - 8), v13, v14);
        PopPowerRequestHandleRequestUpdate((__int64)(v2 - 8), v13, v14);
        PopReleasePowerRequestPushLock();
      }
      while ( v11 );
      v1 = a1;
    }
    KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
    while ( v10 )
    {
      _BitScanForward((unsigned int *)&v15, v10);
      v10 &= ~(1 << v15);
      v16 = 48LL * v15;
      v17 = (*(_DWORD *)((char *)&PopPowerRequestAttributes + v16 + 16))-- == 1;
      if ( v17 )
      {
        KeSetEvent((PRKEVENT)((char *)&PopPowerRequestAttributes + v16 + 24), 0, 0);
      }
    }
    if ( *((_DWORD *)v6 + 20) == *((_DWORD *)v6 + 21) )
    {
      *((_DWORD *)v6 + 22) = 0;
      ObfDereferenceObjectWithTag(v2 - 8, 'rPoP');
    }
    else
    {
      v22 = (__int64 **)v1[1];
      if ( *v22 != v1 )
      {
        goto LABEL_28;
      }
      *v2 = (__int64)v1;
      v2[1] = (__int64)v22;
      *v22 = v2;
      v1[1] = (__int64)v2;
      *((_DWORD *)v6 + 22) = 1;
    }
  }
  if ( v1 == &PopPowerRequestUpdateQueue )
  {
    _InterlockedExchange(&dword_140C3F600, 0);
  }
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v4 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      v23 = KeGetCurrentPrcb();
      v24 = v23->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v17 = ((unsigned int)result & v24[5]) == 0;
      v24[5] &= result;
      if ( v17 )
      {
        result = KiRemoveSystemWorkPriorityKick(v23);
      }
    }
  }
  __writecr8(v4);
  return result;
}
