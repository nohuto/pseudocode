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
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rax
  __int64 *v16; // rdx
  _QWORD *i; // r14
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v22; // eax
  bool v23; // zf
  __int64 v24; // rax
  __int64 *v25; // rdx
  __int64 *v26; // r15
  __int64 v27; // r11
  __int64 j; // r10
  __int64 *v29; // r10
  int v30; // eax
  _KLOCK_QUEUE_HANDLE v31[4]; // [rsp+30h] [rbp-68h] BYREF

  v4 = *(_QWORD **)(a2 - 152);
  v5 = a1;
  memset(v31, 0, 24);
  v6 = 0LL;
  v8 = (DWORD1(PopCurrentBroadcast) & 0x800000) != 0;
  if ( *(PVOID *)(a2 - 144) != IopRootDeviceNode )
  {
    v6 = *(_QWORD *)(a2 - 144);
  }
  v9 = 0;
  ready = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)qword_140C3CDB0 + 1, v31);
  v11 = v5 + 48;
  v12 = *(_QWORD *)a2;
  v13 = 9LL * *(unsigned __int8 *)(a2 + 56);
  v14 = *(_QWORD **)(a2 + 8);
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || *v14 != a2 )
  {
    goto LABEL_53;
  }
  *v14 = v12;
  *(_QWORD *)(v12 + 8) = v14;
  if ( *(_BYTE *)(v5 + 464) )
  {
    v15 = v5 + 72 + 8 * v13;
    v16 = *(__int64 **)(v15 + 8);
    if ( *v16 == v15 )
    {
      *(_QWORD *)a2 = v15;
      *(_QWORD *)(a2 + 8) = v16;
      *v16 = a2;
      *(_QWORD *)(v15 + 8) = a2;
      ++*(_DWORD *)(v11 + 8 * v13 + 20);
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
  v24 = v5 + 104 + 8 * v13;
  v25 = *(__int64 **)(v24 + 8);
  if ( *v25 != v24 )
  {
    goto LABEL_53;
  }
  *(_QWORD *)a2 = v24;
  *(_QWORD *)(a2 + 8) = v25;
  *v25 = a2;
  *(_QWORD *)(v24 + 8) = a2;
  --*(_DWORD *)(v11 + 8 * v13 + 20);
  if ( v6 )
  {
    ready = PopReadyParentSleep((__int64 *)(v6 + 160), v5 + 48, *(_BYTE *)(a2 + 56), v8);
  }
  v26 = *(__int64 **)(a2 + 32);
  if ( v26 != (__int64 *)(a2 + 32) )
  {
    do
    {
      if ( PopReadyParentSleep((__int64 *)v26[5], v11, *(_BYTE *)(a2 + 56), v8) )
      {
        ++ready;
      }
      v26 = (__int64 *)*v26;
    }
    while ( v26 != (__int64 *)(a2 + 32) );
    v5 = a1;
  }
  while ( v4 )
  {
    PopPrepChildWake(v4 + 20, v11, v8);
    v4 = (_QWORD *)*v4;
  }
  v27 = a2 + 16;
  for ( j = *(_QWORD *)(a2 + 16); j != v27; j = *v29 )
  {
    PopPrepChildWake(*(__int64 **)(j - 8), v11, v8);
  }
  v30 = a3;
  if ( a3 >= 0 )
  {
    goto LABEL_49;
  }
  if ( a4 && *(_BYTE *)v5 == 3 )
  {
    PopDiagTraceDriverVeto(a4, a2);
    v30 = a3;
  }
  if ( *(_BYTE *)(v5 + 466) || v30 == -1073741637 && *(_BYTE *)(v5 + 467) )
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
    *(_DWORD *)(v5 + 448) = v30;
    v9 = 1;
    *(_QWORD *)(v5 + 456) = *(_QWORD *)(a2 + 64);
  }
LABEL_17:
  KxReleaseQueuedSpinLock((signed __int64)v31);
  OldIrql = v31[0].OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v31[0].OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v22 = ~(unsigned __int16)(-1LL << (v31[0].OldIrql + 1));
      v23 = (v22 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v22;
      if ( v23 )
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
