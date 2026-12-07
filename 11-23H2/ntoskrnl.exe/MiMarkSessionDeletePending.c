/*
 * XREFs of MiMarkSessionDeletePending
 * Callers:
 *     MiDereferenceSessionFinal
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeWaitForGate
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall MiMarkSessionDeletePending(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 result; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v11; // eax
  bool v12; // zf
  struct _KPRCB *v13; // r10
  _DWORD *v14; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  *(_DWORD *)(a1 + 4) |= 2u;
  if ( *(_DWORD *)(a1 + 76) )
  {
    *(_DWORD *)(a1 + 84) = 0;
    *(_QWORD *)(a1 + 96) = a1 + 88;
    *(_QWORD *)(a1 + 88) = a1 + 88;
    *(_WORD *)(a1 + 80) = 263;
    *(_BYTE *)(a1 + 82) = 6;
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
        v11 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v12 = (v11 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v11;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    return KeWaitForGate(a1 + 80, 18, 0);
  }
  else
  {
    result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v2, v3, v4);
    v6 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      result = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)result <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && (unsigned __int8)result >= 2u )
      {
        v13 = KeGetCurrentPrcb();
        v14 = v13->SchedulerAssist;
        result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v12 = ((unsigned int)result & v14[5]) == 0;
        v14[5] &= result;
        if ( v12 )
        {
          result = KiRemoveSystemWorkPriorityKick(v13);
        }
      }
    }
    __writecr8(v6);
  }
  return result;
}
