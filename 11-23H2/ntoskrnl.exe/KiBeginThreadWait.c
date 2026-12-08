/*
 * XREFs of KiBeginThreadWait
 * Callers:
 *     KeDelayExecutionThread
 *     KeWaitForAlertByThreadId
 *     KeWaitForGate
 *     KiWaitForAllObjects
 * Callees:
 *     KeYieldProcessorEx
 *     KiCheckForThreadDispatch
 *     KiDeliverApc
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KiBeginThreadWait(struct _KTHREAD *a1, char a2, char a3, char a4)
{
  unsigned __int8 WaitIrql; // r14
  __int64 v6; // rbp
  unsigned int v9; // esi
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // rdx
  bool v14; // zf
  unsigned __int8 v15; // cl
  _DWORD *v16; // r9
  __int64 v17; // rdx
  int v18; // [rsp+58h] [rbp+10h] BYREF

  WaitIrql = a1->WaitIrql;
  v6 = a2;
  while ( 1 )
  {
    a1->MiscFlags &= ~0x10u;
    a1->WaitRegister.Flags = 0;
    a1->WaitMode = v6;
    if ( a4 )
    {
      a1->MiscFlags |= 0x10u;
    }
    v18 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v18);
      }
      while ( a1->ThreadLock );
    }
    if ( !a1->ApcState.KernelApcPending || a1->SpecialApcDisable || WaitIrql )
    {
      break;
    }
    a1->ThreadLock = 0LL;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v14 = (SchedulerAssist[5] & 0xFFFF0003) == 0;
        SchedulerAssist[5] &= 0xFFFF0003;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(1uLL);
    KiDeliverApc(0, 0LL, 0LL);
    v15 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu )
    {
      v16 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v15 == 2 )
      {
        LODWORD(v17) = 4;
      }
      else
      {
        v17 = (-1LL << (v15 + 1)) & 4;
      }
      v16[5] |= v17;
    }
    a1->WaitIrql = 0;
  }
  if ( a4 )
  {
    if ( a1->Alerted[v6] )
    {
      a1->Alerted[v6] = 0;
      v9 = 257;
    }
    else if ( (_BYTE)v6 && (unsigned __int8 *)a1->ApcState.ApcListHead[1].Flink != &a1->ApcStateFill[16] )
    {
      a1->ApcState.UserApcPendingAll |= 2u;
      v9 = 192;
    }
    else if ( a1->Alerted[0] )
    {
      a1->Alerted[0] = 0;
      v9 = 257;
    }
    else
    {
      v9 = 0;
    }
    if ( v9 )
    {
      goto LABEL_11;
    }
  }
  else if ( (a1->ApcState.UserApcPendingAll & 2) != 0 && (_BYTE)v6 )
  {
    v9 = 192;
LABEL_11:
    a1->ThreadLock = 0LL;
    KiCheckForThreadDispatch(KeGetCurrentPrcb(), WaitIrql);
    return v9;
  }
  a1->WaitBlockFill6[68] = 5;
  a1->WaitReason = a3;
  a1->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
  result = 0LL;
  a1->ThreadLock = 0LL;
  return result;
}
