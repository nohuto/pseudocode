/*
 * XREFs of MmInSwapWorkingSet
 * Callers:
 *     PspChangeProcessExecutionState
 * Callees:
 *     __security_check_cookie
 *     EtwTraceWorkingSetSwap
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExQueueWorkItemToPartition
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiContractWsSwapPageFile
 *     MiFreeWorkingSetSwapContext
 *     MiGetSharedVm
 *     MiGetWorkingSetSwapSupport
 *     MiInSwapStore
 *     MiProcessWsInSwapSupport
 *     MiReAllocateWorkingSetSwapSupport
 *     ObfReferenceObjectWithTag
 *     SmStoreSetProcessVaRanges
 *     VmCheckLargePageInswap
 *     VmPrefetchVirtualAddresses
 */

__int64 __fastcall MmInSwapWorkingSet(PEPROCESS Process)
{
  unsigned __int64 *v1; // r13
  void **v3; // r14
  __int64 v4; // r15
  unsigned __int64 v5; // rsi
  __int64 WorkingSetSwapSupport; // rax
  _MMSUPPORT_FULL *v7; // rcx
  __int64 *v8; // rdi
  unsigned int v9; // ebx
  char v11; // bl
  __int64 v12; // rcx
  _MMSUPPORT_FULL *v13; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  unsigned __int8 v19; // al
  struct _KPRCB *v20; // r9
  _DWORD *v21; // r8
  int v22; // eax
  _OWORD v23[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v24; // [rsp+40h] [rbp-38h]

  v1 = &Process[1].ActiveProcessors.StaticBitmap[26];
  memset(v23, 0, sizeof(v23));
  v3 = 0LL;
  v24 = 0LL;
  EtwTraceWorkingSetSwap(Process, 3, (__int64)v23);
  v4 = *(_QWORD *)(qword_140C67488 + 8LL * *((unsigned __int16 *)v1 + 87));
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1176));
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport((__int64)v1);
  v8 = (__int64 *)WorkingSetSwapSupport;
  if ( WorkingSetSwapSupport )
  {
    if ( WorkingSetSwapSupport == 1 )
    {
      v9 = -1073740682;
    }
    else if ( WorkingSetSwapSupport == 2 )
    {
      v9 = -1073741558;
    }
    else
    {
      *((_QWORD *)MiGetSharedVm(v7) + 3) = 1LL;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 1176));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v5 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v17 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
          v18 = (v17 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v17;
          if ( v18 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v5);
      if ( *(_DWORD *)(v4 + 1192) )
      {
        MiInSwapStore(Process);
        SmStoreSetProcessVaRanges(0LL, 0LL);
      }
      v11 = 0;
      if ( Process[2].Affinity.StaticBitmap[5] && *(_QWORD *)(*v8 + 16) )
      {
        v3 = MiReAllocateWorkingSetSwapSupport(*v8);
        if ( v3 )
        {
          v11 = (*(_BYTE *)(*v8 + 32) & 1) == 0;
        }
        if ( (unsigned int)VmCheckLargePageInswap((__int64)Process) )
        {
          v11 |= 4u;
        }
      }
      MiProcessWsInSwapSupport(*v8, v11);
      if ( v3 )
      {
        VmPrefetchVirtualAddresses(*v3, (unsigned __int64)v3[2], 0);
      }
      v12 = v8[7];
      if ( v12 )
      {
        MiProcessWsInSwapSupport(v12, 1);
      }
      if ( v8[1] )
      {
        v8[5] = (__int64)v8;
        v8[4] = (__int64)MiInSwapSharedWorkingSetWorker;
        v8[2] = 0LL;
        ObfReferenceObjectWithTag(Process, 'sWmM');
        v8[6] = (__int64)Process;
        ExQueueWorkItemToPartition(v8 + 2, 3, 0xFFFFFFFF, *(_QWORD *)(v4 + 200));
      }
      else
      {
        MiFreeWorkingSetSwapContext(v4, (__int64)v8);
      }
      LOBYTE(v5) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 1176));
      if ( MiGetWorkingSetSwapSupport((__int64)v1) == 1 )
      {
        *((_QWORD *)MiGetSharedVm(v13) + 3) = 0LL;
      }
      v9 = 0;
    }
  }
  else
  {
    v9 = -1073741275;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 1176));
  if ( (_DWORD)KiIrqlFlags )
  {
    v19 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && (unsigned __int8)v5 <= 0xFu && v19 >= 2u )
    {
      v20 = KeGetCurrentPrcb();
      v21 = v20->SchedulerAssist;
      v22 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
      v18 = (v22 & v21[5]) == 0;
      v21[5] &= v22;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v20);
      }
    }
  }
  __writecr8((unsigned __int8)v5);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  MiContractWsSwapPageFile(v4);
  LODWORD(v24) = v9;
  EtwTraceWorkingSetSwap(Process, 1, (__int64)v23);
  return v9;
}
