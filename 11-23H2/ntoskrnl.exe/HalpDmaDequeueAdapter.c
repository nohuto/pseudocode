/*
 * XREFs of HalpDmaDequeueAdapter
 * Callers:
 *     HalpDmaProcessMapRegisterQueueV2
 *     HalpDmaProcessMapRegisterQueueV3
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 *__fastcall HalpDmaDequeueAdapter(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 **v7; // rcx
  __int64 *v8; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v13; // eax
  bool v14; // zf
  __int64 *result; // rax
  __int64 v16; // rdx
  __int64 *v17; // rdi
  unsigned __int64 v18; // rbx
  unsigned __int8 v19; // al
  struct _KPRCB *v20; // r11
  _DWORD *v21; // r9
  int v22; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 128), &LockHandle);
  v7 = (__int64 **)(a1 + 176);
  if ( !a2 )
  {
    v7 = (__int64 **)(a1 + 160);
  }
  v8 = *v7;
  if ( *v7 == (__int64 *)v7 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, v5, v6);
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
        v13 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v14 = (v13 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v13;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    result = 0LL;
    __writecr8(OldIrql);
  }
  else
  {
    v16 = *v8;
    if ( (__int64 **)v8[1] != v7 || *(__int64 **)(v16 + 8) != v8 )
    {
      __fastfail(3u);
    }
    *v7 = (__int64 *)v16;
    v17 = v8 - 21;
    *(_QWORD *)(v16 + 8) = v7;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v16, v5, v6);
    v18 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v19 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && LockHandle.OldIrql <= 0xFu && v19 >= 2u )
      {
        v20 = KeGetCurrentPrcb();
        v21 = v20->SchedulerAssist;
        v22 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v14 = (v22 & v21[5]) == 0;
        v21[5] &= v22;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v20);
        }
      }
    }
    __writecr8(v18);
    return v17;
  }
  return result;
}
