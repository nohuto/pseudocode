/*
 * XREFs of KeGenericProcessorCallback
 * Callers:
 *     ExpUpdateTimerConfiguration
 *     KeDisableTimer2
 *     KeFlushQueuedDpcs
 *     KeGenericCallDpc
 *     KeRemoveQueueDpcEx
 *     KeSetIntervalProfile
 *     KeUpdateDpcWatchdogConfiguration
 *     PspSetVmProcessorHostProcessWorkerRoutine
 *     RtlUpdateSwapReference
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KeRevertToUserGroupAffinityThread
 *     KeSetPriorityBoost
 *     KeSetPriorityThread
 *     KeSetSystemGroupAffinityThread
 *     KiCheckForThreadDispatch
 *     KiEnumerateNextProcessorNumber
 *     KiRemoveBoostThread
 *     memset
 */

char __fastcall KeGenericProcessorCallback(
        unsigned __int16 *a1,
        void (__fastcall *a2)(struct _KPRCB *, __int64),
        __int64 a3,
        int a4)
{
  __int64 v7; // r8
  _GROUP_AFFINITY *p_PreviousAffinity; // r15
  struct _KPRCB *CurrentPrcb; // rbx
  KPRIORITY v10; // r12d
  _KTHREAD *CurrentThread; // rsi
  unsigned __int16 *v12; // rax
  __int64 v13; // rdi
  unsigned __int8 CurrentIrql; // di
  int v15; // r14d
  _DWORD *SchedulerAssist; // r9
  __int64 v18; // rax
  int v19; // [rsp+20h] [rbp-E0h] BYREF
  int v20; // [rsp+24h] [rbp-DCh]
  __int64 v21; // [rsp+28h] [rbp-D8h]
  _GROUP_AFFINITY Affinity; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v24; // [rsp+50h] [rbp-B0h]
  int v25; // [rsp+52h] [rbp-AEh]
  __int16 v26; // [rsp+56h] [rbp-AAh]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v28[34]; // [rsp+70h] [rbp-90h] BYREF

  v21 = a3;
  v20 = a4;
  Affinity = 0LL;
  memset(v28, 0, 0x108uLL);
  v25 = 0;
  v26 = 0;
  v19 = 0;
  PreviousAffinity = 0LL;
  if ( !a1 )
  {
    LODWORD(v28[0]) = 2097153;
    a1 = (unsigned __int16 *)v28;
    memset((char *)v28 + 4, 0, 0x104uLL);
    v28[1] |= 1uLL;
  }
  p_PreviousAffinity = &PreviousAffinity;
  *(_DWORD *)Affinity.Reserved = 0;
  CurrentPrcb = 0LL;
  Affinity.Reserved[2] = 0;
  v10 = 0;
  CurrentThread = KeGetCurrentThread();
  if ( a4 )
  {
    if ( (a4 & 2) != 0 )
    {
      v10 = KeSetPriorityThread(CurrentThread, 30);
    }
    else
    {
      KeSetPriorityBoost((__int64)CurrentThread, 15, v7);
    }
  }
  v12 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
  v23[0] = a1;
  v13 = v21;
  v24 = 0;
  v23[1] = v12;
  while ( !(unsigned int)KiEnumerateNextProcessorNumber((__int64)&v19, v23) )
  {
    Affinity.Group = v19;
    Affinity.Mask = 1LL << SBYTE2(v19);
    KeSetSystemGroupAffinityThread(&Affinity, p_PreviousAffinity);
    CurrentPrcb = KeGetCurrentPrcb();
    a2(CurrentPrcb, v13);
    p_PreviousAffinity = 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v15 = v20;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v18) = 4;
    if ( CurrentIrql != 2 )
    {
      v18 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v18;
  }
  CurrentPrcb->DpcRoutineActive = 1;
  if ( v15 )
  {
    if ( (v15 & 2) != 0 )
    {
      KeSetPriorityThread(CurrentThread, v10);
    }
    else
    {
      KiRemoveBoostThread((__int64)CurrentPrcb, (__int64)CurrentThread);
    }
  }
  KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  CurrentPrcb->DpcRoutineActive = 0;
  return KiCheckForThreadDispatch((__int64)CurrentPrcb, CurrentIrql);
}
