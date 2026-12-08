/*
 * XREFs of MmOutSwapProcess
 * Callers:
 *     KiOutSwapProcesses
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeFlushProcessTb
 *     KeIsEmptyAffinityEx
 *     KeWaitForGate
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiDecrementShareCount
 *     MiEmptyPageAccessLog
 *     MiGetSharedVm
 *     MiLockAndDecrementShareCount
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiSwizzleInvalidPte
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWritePteShadow
 */

void __fastcall MmOutSwapProcess(struct _EPROCESS *a1)
{
  _MMSUPPORT_FULL *p_Vm; // r14
  _QWORD *SharedVm; // rax
  _QWORD *v4; // rdi
  char v5; // cl
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  _LIST_ENTRY *p_WorkingSetExpansionLinks; // rax
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int64 v14; // rbx
  unsigned __int8 v15; // al
  struct _KPRCB *v16; // r10
  _DWORD *v17; // r9
  int v18; // eax
  _SLIST_ENTRY *v19; // rcx
  unsigned __int64 v20; // rbx
  ULONG_PTR v21; // r15
  __int64 *v22; // r13
  __int64 v23; // rax
  unsigned __int64 v24; // rdi
  __int64 v25; // rbx
  int v26; // ecx
  bool v27; // zf
  unsigned __int64 v28; // rbx
  unsigned __int8 v29; // al
  bool v30; // cc
  struct _KPRCB *v31; // r9
  _DWORD *v32; // r8
  int v33; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  __int16 v35; // [rsp+38h] [rbp-20h] BYREF
  char v36; // [rsp+3Ah] [rbp-1Eh]
  char v37; // [rsp+3Bh] [rbp-1Dh]
  int v38; // [rsp+3Ch] [rbp-1Ch]
  _QWORD v39[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v40; // [rsp+A0h] [rbp+48h] BYREF
  int v41; // [rsp+A8h] [rbp+50h]
  int v42; // [rsp+B0h] [rbp+58h] BYREF
  int v43; // [rsp+B8h] [rbp+60h] BYREF

  p_Vm = &a1->Vm;
  v37 = 0;
  v40 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  SharedVm = MiGetSharedVm((__int64)&a1->Vm);
  v4 = SharedVm;
  _InterlockedOr((volatile signed __int32 *)&a1->1124, 0x40u);
  if ( (p_Vm->Instance.Flags.u2 & 0x60) == 0x20 )
  {
    MiReleaseOutSwappedProcessCommit(a1);
  }
  else if ( (p_Vm->Instance.Flags.u2 & 0x60) == 0x40 && *(_QWORD *)(SharedVm[4] + 40LL) )
  {
    MiReleaseCommitForResetPages((__int64)a1);
  }
  if ( p_Vm->Instance.WorkingSetSize != 1 || (p_Vm->Instance.Flags.u2 & 2) != 0 )
  {
    return;
  }
  v35 = 263;
  v39[1] = v39;
  v36 = 6;
  v39[0] = v39;
  v38 = 0;
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  while ( 1 )
  {
    v5 = *((_BYTE *)&p_Vm->Instance.Flags.0 + 1) >> 4;
    if ( (*((_BYTE *)&p_Vm->Instance.Flags.0 + 1) & 6) == 0 )
    {
      break;
    }
    if ( v5 )
    {
      goto LABEL_56;
    }
    p_Vm->Instance.ExitOutswapGate = (_KGATE *)&v35;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
        v10 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v27 = (v10 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v10;
        if ( v27 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    KeWaitForGate((__int64)&v35, 18, 0);
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
    p_Vm->Instance.ExitOutswapGate = 0LL;
  }
  if ( v5 )
  {
LABEL_56:
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    v28 = LockHandle.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_64;
    }
    v29 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v29 > 0xFu )
    {
      goto LABEL_64;
    }
    v30 = LockHandle.OldIrql <= 0xFu;
    goto LABEL_60;
  }
  _InterlockedOr((volatile signed __int32 *)&a1->1124, 0x80u);
  p_WorkingSetExpansionLinks = &p_Vm->Instance.WorkingSetExpansionLinks;
  Flink = p_Vm->Instance.WorkingSetExpansionLinks.Flink;
  Blink = p_Vm->Instance.WorkingSetExpansionLinks.Blink;
  if ( Flink->Blink != &p_Vm->Instance.WorkingSetExpansionLinks || Blink->Flink != p_WorkingSetExpansionLinks )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  p_WorkingSetExpansionLinks->Flink = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v14 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v15 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && LockHandle.OldIrql <= 0xFu && v15 >= 2u )
    {
      v16 = KeGetCurrentPrcb();
      v17 = v16->SchedulerAssist;
      v18 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v27 = (v18 & v17[5]) == 0;
      v17[5] &= v18;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v16);
      }
    }
  }
  __writecr8(v14);
  v19 = (_SLIST_ENTRY *)v4[5];
  if ( v19 )
  {
    MiEmptyPageAccessLog(v19);
    v4[5] = 0LL;
  }
  v42 = 0;
  while ( !(unsigned int)KeIsEmptyAffinityEx(&a1->Pcb.ActiveProcessors.Count) )
  {
    KeYieldProcessorEx(&v42);
  }
  KeFlushProcessTb(a1->Pcb.DirectoryTableBase);
  if ( a1->Vm.Shared.ShadowMapping )
  {
    KeFlushProcessTb(a1->Pcb.UserDirectoryTableBase);
  }
  v20 = a1->Pcb.DirectoryTableBase >> 12;
  v21 = 48 * v20 - 0x220000000000LL;
  v22 = (__int64 *)(MiMapPageInHyperSpaceWorker(v20, &v40, 0x80000000) + 8LL * ((*(_DWORD *)(v21 + 8) >> 3) & 0x1FF));
  v23 = MiSwizzleInvalidPte(((v20 & 0xFFFFFFFFFFLL) << 12) | 0x880);
  v41 = 0;
  v24 = v23;
  v25 = v23;
  if ( MiPteInShadowRange((unsigned __int64)v22) )
  {
    if ( MiPteHasShadow() )
    {
      v26 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v27 = (v24 & 1) == 0;
        goto LABEL_41;
      }
    }
    else
    {
      v26 = v41;
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v27 = (v24 & 1) == 0;
LABEL_41:
        if ( !v27 )
        {
          v25 |= 0x8000000000000000uLL;
        }
      }
    }
  }
  else
  {
    v26 = v41;
  }
  *v22 = v25;
  if ( v26 )
  {
    MiWritePteShadow((__int64)v22);
  }
  MiUnmapPageInHyperSpaceWorker((unsigned __int64)v22, v40);
  MiLockAndDecrementShareCount(v21, 0);
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v43 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v43);
    }
    while ( *(__int64 *)(v21 + 24) < 0 );
  }
  *(_QWORD *)(v21 + 8) = &a1->PageDirectoryPte;
  a1->PageDirectoryPte = v24;
  p_Vm->Instance.WorkingSetLeafSize = 0LL;
  p_Vm->Instance.WorkingSetLeafPrivateSize = 0LL;
  p_Vm->Instance.WorkingSetSize = 0LL;
  p_Vm->Instance.WorkingSetPrivateSize = 0LL;
  MiDecrementShareCount(v21);
  _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v28 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v29 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu )
    {
      v30 = LockHandle.OldIrql <= 0xFu;
LABEL_60:
      if ( v30 && v29 >= 2u )
      {
        v31 = KeGetCurrentPrcb();
        v32 = v31->SchedulerAssist;
        v33 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v27 = (v33 & v32[5]) == 0;
        v32[5] &= v33;
        if ( v27 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v31);
        }
      }
    }
  }
LABEL_64:
  __writecr8(v28);
}
