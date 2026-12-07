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
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // cl
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  _LIST_ENTRY *p_WorkingSetExpansionLinks; // rax
  __int64 Flink; // rdx
  _LIST_ENTRY **p_Flink; // rcx
  unsigned __int64 v17; // rbx
  unsigned __int8 v18; // al
  struct _KPRCB *v19; // r10
  _DWORD *v20; // r9
  int v21; // eax
  _SLIST_ENTRY *v22; // rcx
  unsigned __int64 v23; // rbx
  ULONG_PTR v24; // r15
  __int64 *v25; // r13
  __int64 v26; // rax
  unsigned __int64 v27; // rdi
  __int64 v28; // rbx
  int v29; // ecx
  bool v30; // zf
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned __int64 v34; // rbx
  unsigned __int8 v35; // al
  bool v36; // cc
  struct _KPRCB *v37; // r9
  _DWORD *v38; // r8
  int v39; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  __int16 v41; // [rsp+38h] [rbp-20h] BYREF
  char v42; // [rsp+3Ah] [rbp-1Eh]
  char v43; // [rsp+3Bh] [rbp-1Dh]
  int v44; // [rsp+3Ch] [rbp-1Ch]
  _QWORD v45[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int8 v46; // [rsp+A0h] [rbp+48h] BYREF
  int v47; // [rsp+A8h] [rbp+50h]
  int v48; // [rsp+B0h] [rbp+58h] BYREF
  int v49; // [rsp+B8h] [rbp+60h] BYREF

  p_Vm = &a1->Vm;
  v43 = 0;
  v46 = 0;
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
  v41 = 263;
  v45[1] = v45;
  v42 = 6;
  v45[0] = v45;
  v44 = 0;
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  while ( 1 )
  {
    v8 = *((_BYTE *)&p_Vm->Instance.Flags.0 + 1) >> 4;
    if ( (*((_BYTE *)&p_Vm->Instance.Flags.0 + 1) & 6) == 0 )
    {
      break;
    }
    if ( v8 )
    {
      goto LABEL_56;
    }
    p_Vm->Instance.ExitOutswapGate = (_KGATE *)&v41;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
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
        v13 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v30 = (v13 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v13;
        if ( v30 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    KeWaitForGate((__int64)&v41, 18, 0);
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
    p_Vm->Instance.ExitOutswapGate = 0LL;
  }
  if ( v8 )
  {
LABEL_56:
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
    v34 = LockHandle.OldIrql;
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_64;
    }
    v35 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v35 > 0xFu )
    {
      goto LABEL_64;
    }
    v36 = LockHandle.OldIrql <= 0xFu;
    goto LABEL_60;
  }
  _InterlockedOr((volatile signed __int32 *)&a1->1124, 0x80u);
  p_WorkingSetExpansionLinks = &p_Vm->Instance.WorkingSetExpansionLinks;
  Flink = (__int64)p_Vm->Instance.WorkingSetExpansionLinks.Flink;
  p_Flink = &p_Vm->Instance.WorkingSetExpansionLinks.Blink->Flink;
  if ( *(_MMSUPPORT_FULL **)(Flink + 8) != (_MMSUPPORT_FULL *)&p_Vm->Instance.WorkingSetExpansionLinks
    || *p_Flink != p_WorkingSetExpansionLinks )
  {
    __fastfail(3u);
  }
  *p_Flink = (_LIST_ENTRY *)Flink;
  *(_QWORD *)(Flink + 8) = p_Flink;
  p_WorkingSetExpansionLinks->Flink = 0LL;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, Flink, v6, v7);
  v17 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v18 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && LockHandle.OldIrql <= 0xFu && v18 >= 2u )
    {
      v19 = KeGetCurrentPrcb();
      v20 = v19->SchedulerAssist;
      v21 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v30 = (v21 & v20[5]) == 0;
      v20[5] &= v21;
      if ( v30 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v19);
      }
    }
  }
  __writecr8(v17);
  v22 = (_SLIST_ENTRY *)v4[5];
  if ( v22 )
  {
    MiEmptyPageAccessLog(v22);
    v4[5] = 0LL;
  }
  v48 = 0;
  while ( !(unsigned int)KeIsEmptyAffinityEx(&a1->Pcb.ActiveProcessors.Count) )
  {
    KeYieldProcessorEx(&v48);
  }
  KeFlushProcessTb(a1->Pcb.DirectoryTableBase);
  if ( a1->Vm.Shared.ShadowMapping )
  {
    KeFlushProcessTb(a1->Pcb.UserDirectoryTableBase);
  }
  v23 = a1->Pcb.DirectoryTableBase >> 12;
  v24 = 48 * v23 - 0x220000000000LL;
  v25 = (__int64 *)(MiMapPageInHyperSpaceWorker(v23, &v46, 0x80000000) + 8LL * ((*(_DWORD *)(v24 + 8) >> 3) & 0x1FF));
  v26 = MiSwizzleInvalidPte(((v23 & 0xFFFFFFFFFFLL) << 12) | 0x880);
  v47 = 0;
  v27 = v26;
  v28 = v26;
  if ( MiPteInShadowRange((unsigned __int64)v25) )
  {
    if ( MiPteHasShadow() )
    {
      v29 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v30 = (v27 & 1) == 0;
        goto LABEL_41;
      }
    }
    else
    {
      v29 = v47;
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v30 = (v27 & 1) == 0;
LABEL_41:
        if ( !v30 )
        {
          v28 |= 0x8000000000000000uLL;
        }
      }
    }
  }
  else
  {
    v29 = v47;
  }
  *v25 = v28;
  if ( v29 )
  {
    MiWritePteShadow((__int64)v25, v28);
  }
  MiUnmapPageInHyperSpaceWorker((unsigned __int64)v25, v46, 0x80000000LL);
  MiLockAndDecrementShareCount(v24, 0);
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v49 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v49);
    }
    while ( *(__int64 *)(v24 + 24) < 0 );
  }
  *(_QWORD *)(v24 + 8) = &a1->PageDirectoryPte;
  a1->PageDirectoryPte = v27;
  p_Vm->Instance.WorkingSetLeafSize = 0LL;
  p_Vm->Instance.WorkingSetLeafPrivateSize = 0LL;
  p_Vm->Instance.WorkingSetSize = 0LL;
  p_Vm->Instance.WorkingSetPrivateSize = 0LL;
  MiDecrementShareCount(v24);
  _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v31, v32, v33);
  v34 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v35 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v35 <= 0xFu )
    {
      v36 = LockHandle.OldIrql <= 0xFu;
LABEL_60:
      if ( v36 && v35 >= 2u )
      {
        v37 = KeGetCurrentPrcb();
        v38 = v37->SchedulerAssist;
        v39 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v30 = (v39 & v38[5]) == 0;
        v38[5] &= v39;
        if ( v30 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v37);
        }
      }
    }
  }
LABEL_64:
  __writecr8(v34);
}
