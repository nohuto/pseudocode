/*
 * XREFs of PpmUpdateProcessorIdleVeto
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAddProcessorAffinityEx
 *     KeGetPrcb
 *     KeGetProcessorIndexFromNumber
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 *     PopExecuteOnTargetProcessors
 *     PpmEventProcessorVetoRequest
 *     PpmUpdateIdleVeto
 */

__int64 __fastcall PpmUpdateProcessorIdleVeto(__int64 a1)
{
  ULONG ProcessorIndexFromNumber; // r14d
  struct _KPRCB *Prcb; // rbp
  int updated; // ebx
  KIRQL v5; // al
  _PPM_IDLE_STATES *IdleStates; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v11; // eax
  bool v12; // zf
  __int64 v14; // rax
  unsigned __int8 v15; // al
  struct _KPRCB *v16; // r10
  _DWORD *v17; // r8
  int v18; // eax
  char v19[16]; // [rsp+20h] [rbp-148h] BYREF
  _DWORD v20[68]; // [rsp+30h] [rbp-138h] BYREF

  v19[0] = 0;
  memset(&v20[2], 0, 0x100uLL);
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber((PPROCESSOR_NUMBER)(a1 + 4));
  Prcb = (struct _KPRCB *)KeGetPrcb(ProcessorIndexFromNumber);
  if ( ProcessorIndexFromNumber == -1 )
  {
    return (unsigned int)-1073741811;
  }
  v5 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
  IdleStates = Prcb->PowerState.IdleStates;
  v7 = v5;
  if ( !IdleStates )
  {
    updated = -1073741637;
    goto LABEL_5;
  }
  v14 = *(unsigned int *)(a1 + 8);
  if ( (unsigned int)v14 >= IdleStates->ProcessorIdleCount )
  {
    updated = -1073741811;
LABEL_5:
    KxReleaseSpinLock((volatile signed __int64 *)&PpmIdleVetoLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v7 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
        v12 = (v11 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v11;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v7);
    return (unsigned int)updated;
  }
  updated = PpmUpdateIdleVeto(
              *(_BYTE *)(a1 + 16),
              *(_DWORD *)(a1 + 12),
              (__int64)&IdleStates->State[v14].VetoAccounting,
              v19);
  if ( updated < 0 )
  {
    goto LABEL_5;
  }
  PpmEventProcessorVetoRequest((__int64)Prcb, *(_DWORD *)(a1 + 8), *(_DWORD *)(a1 + 12), *(_BYTE *)(a1 + 16));
  if ( !v19[0] || Prcb == KeGetCurrentPrcb() )
  {
    goto LABEL_5;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&PpmIdleVetoLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    v15 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && (unsigned __int8)v7 <= 0xFu && v15 >= 2u )
    {
      v16 = KeGetCurrentPrcb();
      v17 = v16->SchedulerAssist;
      v18 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
      v12 = (v18 & v17[5]) == 0;
      v17[5] &= v18;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v16);
      }
    }
  }
  __writecr8(v7);
  v20[0] = 2097153;
  memset(&v20[1], 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v20, ProcessorIndexFromNumber);
  PopExecuteOnTargetProcessors((__int64)v20, (__int64)PdcCreateWatchdogAroundClientCall, 0LL, 0LL);
  return (unsigned int)updated;
}
