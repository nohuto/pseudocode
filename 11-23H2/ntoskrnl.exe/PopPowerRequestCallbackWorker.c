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
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 *v5; // rsi
  __int64 result; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 *v9; // r15
  int v10; // r12d
  int v11; // edi
  unsigned __int64 OldIrql; // rbx
  unsigned int v13; // r12d
  unsigned int v14; // r14d
  int v15; // r13d
  unsigned int v16; // edi
  char v17; // bl
  int v18; // ecx
  __int64 v19; // rcx
  bool v20; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v24; // eax
  __int64 **v25; // rax
  struct _KPRCB *v26; // r9
  _DWORD *v27; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-20h] BYREF

  v1 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
  while ( 1 )
  {
    v5 = (__int64 *)*v1;
    if ( (__int64 *)*v1 == v1 )
    {
      break;
    }
    v8 = *v5;
    if ( (__int64 *)v5[1] != v1 || *(__int64 **)(v8 + 8) != v5 )
    {
LABEL_28:
      __fastfail(3u);
    }
    *v1 = v8;
    v9 = v5 - 8;
    *(_QWORD *)(v8 + 8) = v1;
    v5[1] = (__int64)v5;
    *v5 = (__int64)v5;
    v10 = *((_DWORD *)v5 + 5);
    v11 = *((_DWORD *)v5 + 4);
    *((_DWORD *)v5 + 5) = v11;
    *((_DWORD *)v5 + 6) = 2;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v2, v3, v4);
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
        v24 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v20 = (v24 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v24;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    v13 = v11 ^ v10;
    if ( v13 )
    {
      v14 = v13;
      v15 = v11;
      do
      {
        _BitScanForward(&v16, v14);
        v14 &= ~(1 << v16);
        v17 = ((1 << v16) & v15) != 0;
        PopAcquirePowerRequestPushLock(1);
        PopPowerRequestStatsSetActive((__int64)(v5 - 8), v16, v17);
        PopPowerRequestHandleRequestUpdate((__int64)(v5 - 8), v16, v17);
        PopReleasePowerRequestPushLock();
      }
      while ( v14 );
      v1 = a1;
    }
    KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
    while ( v13 )
    {
      _BitScanForward((unsigned int *)&v18, v13);
      v13 &= ~(1 << v18);
      v19 = 48LL * v18;
      v20 = (*(_DWORD *)((char *)&PopPowerRequestAttributes + v19 + 16))-- == 1;
      if ( v20 )
      {
        KeSetEvent((PRKEVENT)((char *)&PopPowerRequestAttributes + v19 + 24), 0, 0);
      }
    }
    if ( *((_DWORD *)v9 + 20) == *((_DWORD *)v9 + 21) )
    {
      *((_DWORD *)v9 + 22) = 0;
      ObfDereferenceObjectWithTag(v5 - 8, 'rPoP');
    }
    else
    {
      v25 = (__int64 **)v1[1];
      if ( *v25 != v1 )
      {
        goto LABEL_28;
      }
      *v5 = (__int64)v1;
      v5[1] = (__int64)v25;
      *v25 = v5;
      v1[1] = (__int64)v5;
      *((_DWORD *)v9 + 22) = 1;
    }
  }
  if ( v1 == &PopPowerRequestUpdateQueue )
  {
    _InterlockedExchange(&dword_140C3F600, 0);
  }
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v2, v3, v4);
  v7 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      v26 = KeGetCurrentPrcb();
      v27 = v26->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v20 = ((unsigned int)result & v27[5]) == 0;
      v27[5] &= result;
      if ( v20 )
      {
        result = KiRemoveSystemWorkPriorityKick(v26);
      }
    }
  }
  __writecr8(v7);
  return result;
}
