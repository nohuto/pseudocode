/*
 * XREFs of PopCompleteNotifyTransitionCommon
 * Callers:
 *     PopCompleteDirectedPowerTransitionCallback
 *     PopSystemIrpCompletion
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseSemaphoreEx
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PopDiagTraceDriverVeto
 *     PopPrepChildWake
 *     PopReadyChildWake
 *     PopReadyParentSleep
 */

void __fastcall PopCompleteNotifyTransitionCommon(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  _QWORD *v4; // r14
  __int64 v5; // rbp
  __int64 v6; // r15
  char v8; // r12
  char v9; // r13
  int ready; // edi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rax
  __int64 *v18; // rdx
  _QWORD *i; // r14
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v24; // eax
  bool v25; // zf
  __int64 v26; // rax
  __int64 *v27; // r15
  __int64 v28; // r11
  __int64 j; // r10
  __int64 *v30; // r10
  int v31; // eax
  _KLOCK_QUEUE_HANDLE v32[4]; // [rsp+30h] [rbp-68h] BYREF

  v4 = *(_QWORD **)(a2 - 152);
  v5 = a1;
  memset(v32, 0, 24);
  v6 = 0LL;
  v8 = (DWORD1(PopCurrentBroadcast) & 0x800000) != 0;
  if ( *(PVOID *)(a2 - 144) != IopRootDeviceNode )
  {
    v6 = *(_QWORD *)(a2 - 144);
  }
  v9 = 0;
  ready = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)qword_140C3CDB0 + 1, v32);
  v13 = v5 + 48;
  v14 = *(_QWORD *)a2;
  v15 = 9LL * *(unsigned __int8 *)(a2 + 56);
  v16 = *(_QWORD **)(a2 + 8);
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v16 != a2 )
  {
    goto LABEL_53;
  }
  *v16 = v14;
  *(_QWORD *)(v14 + 8) = v16;
  if ( *(_BYTE *)(v5 + 464) )
  {
    v17 = v5 + 72 + 8 * v15;
    v18 = *(__int64 **)(v17 + 8);
    if ( *v18 == v17 )
    {
      *(_QWORD *)a2 = v17;
      *(_QWORD *)(a2 + 8) = v18;
      *v18 = a2;
      *(_QWORD *)(v17 + 8) = a2;
      ++*(_DWORD *)(v13 + 8 * v15 + 20);
      while ( v4 )
      {
        if ( PopReadyChildWake(v4 + 20, v5 + 48, *(_BYTE *)(a2 + 56), v8) )
        {
          ++ready;
        }
        v4 = (_QWORD *)*v4;
      }
      for ( i = *(_QWORD **)(a2 + 16); i != (_QWORD *)(a2 + 16); i = (_QWORD *)*i )
      {
        if ( PopReadyChildWake((__int64 *)*(i - 1), v5 + 48, *(_BYTE *)(a2 + 56), v8) )
        {
          ++ready;
        }
      }
      goto LABEL_17;
    }
LABEL_53:
    __fastfail(3u);
  }
  v26 = v5 + 104 + 8 * v15;
  v18 = *(__int64 **)(v26 + 8);
  if ( *v18 != v26 )
  {
    goto LABEL_53;
  }
  *(_QWORD *)a2 = v26;
  *(_QWORD *)(a2 + 8) = v18;
  *v18 = a2;
  *(_QWORD *)(v26 + 8) = a2;
  --*(_DWORD *)(v13 + 8 * v15 + 20);
  if ( v6 )
  {
    ready = PopReadyParentSleep((__int64 *)(v6 + 160), v5 + 48, *(_BYTE *)(a2 + 56), v8);
  }
  v27 = *(__int64 **)(a2 + 32);
  if ( v27 != (__int64 *)(a2 + 32) )
  {
    do
    {
      if ( PopReadyParentSleep((__int64 *)v27[5], v13, *(_BYTE *)(a2 + 56), v8) )
      {
        ++ready;
      }
      v27 = (__int64 *)*v27;
    }
    while ( v27 != (__int64 *)(a2 + 32) );
    v5 = a1;
  }
  while ( v4 )
  {
    PopPrepChildWake(v4 + 20, v13, v8);
    v4 = (_QWORD *)*v4;
  }
  v28 = a2 + 16;
  for ( j = *(_QWORD *)(a2 + 16); j != v28; j = *v30 )
  {
    PopPrepChildWake(*(__int64 **)(j - 8), v13, v8);
  }
  v31 = a3;
  if ( a3 >= 0 )
  {
    goto LABEL_49;
  }
  if ( a4 && *(_BYTE *)v5 == 3 )
  {
    PopDiagTraceDriverVeto(a4, a2);
    v31 = a3;
  }
  if ( *(_BYTE *)(v5 + 466) || v31 == -1073741637 && *(_BYTE *)(v5 + 467) )
  {
LABEL_49:
    v9 = 0;
  }
  else if ( *(int *)(v5 + 448) < 0 )
  {
    v9 = 0;
  }
  else
  {
    *(_DWORD *)(v5 + 448) = v31;
    v9 = 1;
    *(_QWORD *)(v5 + 456) = *(_QWORD *)(a2 + 64);
  }
LABEL_17:
  KxReleaseQueuedSpinLock((signed __int64)v32, (__int64)v18, v11, v12);
  OldIrql = v32[0].OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v32[0].OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v24 = ~(unsigned __int16)(-1LL << (v32[0].OldIrql + 1));
      v25 = (v24 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v24;
      if ( v25 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v9 )
  {
    KeSetEvent(*(PRKEVENT *)(v5 + 24), 0, 0);
  }
  else if ( ready )
  {
    KeReleaseSemaphoreEx(*(_QWORD *)(v5 + 32), 0, ready);
  }
}
