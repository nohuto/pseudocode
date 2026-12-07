/*
 * XREFs of PopFxActivateComponent
 * Callers:
 *     PoFxActivateComponent
 *     PoFxAddComponentRelation
 *     PoFxAddDeviceRelation
 *     PoFxRemoveComponentRelation
 *     PopFxActivateComponentDependencies
 *     PopFxNotifyPreDIrpIssue
 *     PopFxRegisterDeviceWorker
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopFxActivateComponentWorker
 */

void __fastcall PopFxActivateComponent(ULONG_PTR a1, __int64 a2, char a3, char a4)
{
  int v6; // eax
  __int64 v7; // rbp
  char v8; // si
  unsigned int *v9; // r9
  int v10; // eax
  struct _KTHREAD *v11; // rcx
  bool v12; // zf
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v14; // r14
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v18; // eax
  _OWORD v19[3]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v20; // [rsp+60h] [rbp-28h]
  int v21; // [rsp+68h] [rbp-20h]

  v20 = 0LL;
  v21 = 0;
  v6 = *(_DWORD *)(a1 + 824);
  v7 = a2;
  memset(v19, 0, sizeof(v19));
  if ( (v6 & 1) != 0 )
  {
    return;
  }
  if ( (a3 & 6) == 4 )
  {
    CurrentThread = KeGetCurrentThread();
    v8 = 1;
    --CurrentThread->SpecialApcDisable;
  }
  else
  {
    v8 = 0;
  }
  v9 = (unsigned int *)v19;
  if ( (a3 & 2) != 0 )
  {
    v9 = 0LL;
  }
  v10 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 88));
  if ( v10 == 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 88));
    PopFxActivateComponentWorker(a1, a2, a4, v9);
LABEL_14:
    if ( (a3 & 1) != 0 )
    {
      KeWaitForSingleObject((PVOID)(v7 + 104), Executive, 0, 0, 0LL);
    }
    goto LABEL_8;
  }
  if ( v10 >= 0 )
  {
    if ( (v10 & 0x40000000) != 0 && (a3 & 8) == 0 )
    {
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 128));
      KxReleaseSpinLock((volatile signed __int64 *)(v7 + 128));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v14 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          a2 = -1LL << ((unsigned __int8)v14 + 1);
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v18 = ~(unsigned __int16)a2;
          v12 = (v18 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v18;
          if ( v12 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v14);
    }
    goto LABEL_14;
  }
LABEL_8:
  if ( v8 )
  {
    v11 = KeGetCurrentThread();
    v12 = v11->SpecialApcDisable++ == -1;
    if ( v12 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v11->ApcState.ApcListHead[0].Flink != &v11->152 )
    {
      KiCheckForKernelApcDelivery(v11, a2);
    }
  }
}
