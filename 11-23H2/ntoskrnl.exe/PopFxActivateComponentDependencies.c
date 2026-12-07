/*
 * XREFs of PopFxActivateComponentDependencies
 * Callers:
 *     PopFxActivateComponentWorker
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopFxActivateComponent
 *     PopFxNextParentRelationSafe
 */

bool __fastcall PopFxActivateComponentDependencies(__int64 a1, char a2)
{
  __int64 v2; // r13
  volatile signed __int64 *v3; // r14
  KIRQL v6; // al
  __int64 v7; // r9
  int v8; // r8d
  __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  __int64 v11; // rax
  bool v12; // bl
  __int64 v14; // rbx
  __int64 v15; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // edx
  bool v20; // zf
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 80);
  v3 = (volatile signed __int64 *)(a1 + 128);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
  v8 = *(_DWORD *)(a1 + 172);
  v9 = 0LL;
  v10 = v6;
  *(_DWORD *)(a1 + 184) = v8;
  if ( v8 )
  {
    do
    {
      LOBYTE(v7) = a2;
      v14 = *(_QWORD *)(*(_QWORD *)(v2 + 832) + 8LL * *(unsigned int *)(*(_QWORD *)(a1 + 176) + 8 * v9));
      PopFxActivateComponent(v2, v14, 10LL, v7);
      *(_BYTE *)(*(_QWORD *)(a1 + 176) + 8 * v9 + 4) = 1;
      if ( *(int *)(v14 + 88) < 0 )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 176) + 8 * v9 + 4) = 0;
        --*(_DWORD *)(a1 + 184);
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < *(_DWORD *)(a1 + 172) );
  }
  v11 = 0LL;
  v21 = 0LL;
  while ( PopFxNextParentRelationSafe((_QWORD **)(a1 + 456), v11, &v21) )
  {
    v15 = *(_QWORD *)(v21 + 24);
    PopFxActivateComponent(*(_QWORD *)(v15 + 80), v15, 10LL, 0LL);
    v11 = v21;
    if ( *(int *)(v15 + 88) < 0 )
    {
      *(_DWORD *)(v21 + 16) |= 2u;
    }
    else
    {
      *(_DWORD *)(v21 + 16) |= 1u;
      ++*(_DWORD *)(a1 + 184);
    }
  }
  v12 = *(_DWORD *)(a1 + 184) == 0;
  KxReleaseSpinLock(v3);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v10 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
      v20 = (v19 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v19;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v10);
  return v12;
}
