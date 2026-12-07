/*
 * XREFs of HalpDmaAllocateScatterPagesFromScatterPoolV2
 * Callers:
 *     HalpDmaAllocateScatterPagesFromScatterPool
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall HalpDmaAllocateScatterPagesFromScatterPoolV2(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        char a5,
        unsigned int *a6)
{
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // ecx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v19; // eax
  bool v20; // zf
  __int64 result; // rax
  unsigned int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned __int64 v27; // rdi
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r11
  _DWORD *v30; // r9
  int v31; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 128), &LockHandle);
  LOBYTE(v12) = a5;
  if ( a5 )
  {
    v13 = *(_DWORD *)(a2 + 216);
    v9 = a2;
    v14 = *(_DWORD *)(a2 + 220);
    if ( v13 <= v14 )
    {
      goto LABEL_3;
    }
    v22 = v13 - v14;
    if ( a3 > v22 )
    {
      a3 = v22;
    }
  }
  v23 = *(_DWORD *)(a2 + 40);
  if ( a3 > v23 )
  {
    if ( a4 )
    {
      goto LABEL_3;
    }
    a3 = *(_DWORD *)(a2 + 40);
  }
  if ( !a3 )
  {
LABEL_3:
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v12, v11);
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
        v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v20 = (v19 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v19;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    *a6 = 0;
    return 0LL;
  }
  v24 = *(_QWORD *)(a2 + 32);
  v25 = v24;
  v26 = a3;
  do
  {
    v25 = *(_QWORD *)(v25 + 8);
    --v26;
  }
  while ( v26 );
  *(_QWORD *)(a2 + 32) = v25;
  *(_DWORD *)(a2 + 40) = v23 - a3;
  if ( a5 )
  {
    *(_DWORD *)(v9 + 216) -= a3;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, 0LL, v12, v11);
  v27 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v28 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && LockHandle.OldIrql <= 0xFu && v28 >= 2u )
    {
      v29 = KeGetCurrentPrcb();
      v30 = v29->SchedulerAssist;
      v31 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v20 = (v31 & v30[5]) == 0;
      v30[5] &= v31;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v29);
      }
    }
  }
  __writecr8(v27);
  result = v24;
  *a6 = a3;
  return result;
}
