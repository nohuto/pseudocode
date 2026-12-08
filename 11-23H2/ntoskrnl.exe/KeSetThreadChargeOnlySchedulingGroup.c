/*
 * XREFs of KeSetThreadChargeOnlySchedulingGroup
 * Callers:
 *     NtSetInformationThread
 *     PsImpersonateContainerOfThread
 *     PspExitThread
 *     PspRevertContainerImpersonation
 * Callees:
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateTotalCyclesCurrentThread
 */

char __fastcall KeSetThreadChargeOnlySchedulingGroup(struct _KTHREAD *a1, __int64 a2)
{
  bool v5; // zf
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rsi
  struct _KPRCB *v8; // rcx
  signed __int32 *v9; // r8
  _DWORD *SchedulerAssist; // r9
  __int64 v11; // rax
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  unsigned __int8 v14; // al
  struct _KPRCB *v15; // r10
  _DWORD *v16; // r9
  int v17; // edx
  int v18; // [rsp+40h] [rbp+8h] BYREF

  if ( (*((_DWORD *)&a1->0 + 1) & 0x200) != 0 )
  {
    v5 = a2 == 0;
  }
  else
  {
    if ( !a2 )
    {
      return 0;
    }
    v5 = a1->SchedulingGroup == 0LL;
  }
  if ( !v5 )
  {
    return 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v11) = 4;
    if ( CurrentIrql != 2 )
    {
      v11 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v11;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  _disable();
  KiUpdateTotalCyclesCurrentThread((__int64)CurrentPrcb, (__int64)a1, 0LL);
  v8 = KeGetCurrentPrcb();
  v9 = (signed __int32 *)v8->SchedulerAssist;
  if ( v9 )
  {
    _m_prefetchw(v9);
    v12 = *v9;
    do
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange(v9, v12 & 0xFFDFFFFF, v12);
    }
    while ( v13 != v12 );
    if ( (v12 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v8);
    }
  }
  _enable();
  v18 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v18);
    }
    while ( CurrentPrcb->PrcbLock );
  }
  if ( a2 )
  {
    _interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 9u);
    a1->SchedulingGroup = (_KSCHEDULING_GROUP *volatile)a2;
    _interlockedbittestandset(&a1->Header.Lock, 0x12u);
  }
  else
  {
    _interlockedbittestandreset(&a1->Header.Lock, 0x12u);
    a1->SchedulingGroup = 0LL;
    _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 9u);
  }
  _InterlockedAnd64((volatile signed __int64 *)&CurrentPrcb->PrcbLock, 0LL);
  if ( (_DWORD)KiIrqlFlags )
  {
    v14 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && CurrentIrql <= 0xFu && v14 >= 2u )
    {
      v15 = KeGetCurrentPrcb();
      v16 = v15->SchedulerAssist;
      v17 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v5 = (v17 & v16[5]) == 0;
      v16[5] &= v17;
      if ( v5 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v15);
      }
    }
  }
  __writecr8(CurrentIrql);
  return 1;
}
