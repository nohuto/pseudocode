/*
 * XREFs of MiSessionInsertImage
 * Callers:
 *     MiGetSystemAddressForImage
 *     MmLoadSystemImageEx
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAllocatePool
 *     MiBytesToMapSystemImage
 *     MiChargeCommit
 *     MiControlAreaRequiresCharge
 *     MiGetSessionVm
 *     MiGetSharedVm
 *     MiManageSubsectionView
 *     MiReferenceActiveSubsection
 *     MiReturnCommit
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiUnlockWorkingSetExclusive
 *     MmLockLoadedModuleListExclusive
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiSessionInsertImage(unsigned __int64 a1, __int64 *a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  __int64 v6; // r14
  __int64 v7; // rdx
  PVOID Pool; // rbp
  __int64 v9; // r9
  unsigned __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r13d
  LONG *SharedVm; // rbx
  unsigned __int64 v16; // rbx
  bool v17; // r15
  unsigned __int64 v18; // rax
  unsigned __int8 v19; // bl
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int8 v23; // bl
  int active; // ebx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int8 v27; // al
  struct _KPRCB *v28; // r10
  _DWORD *v29; // r8
  int v30; // eax
  bool v31; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v35; // eax
  __int64 SessionVm; // [rsp+20h] [rbp-F8h]
  unsigned __int64 v37; // [rsp+28h] [rbp-F0h]
  unsigned __int64 v38; // [rsp+30h] [rbp-E8h]
  __int64 v39[27]; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v41; // [rsp+130h] [rbp+18h] BYREF
  KIRQL v42; // [rsp+138h] [rbp+20h]

  v41 = a3;
  v4 = 0;
  LOBYTE(v41) = 0;
  memset(v39, 0, 0x98uLL);
  v38 = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25];
  v5 = *(unsigned __int16 *)(v38 + 366);
  v6 = *(_QWORD *)(qword_140C67488 + 8 * v5);
  SessionVm = MiGetSessionVm(v38, v7, v5);
  Pool = MiAllocatePool(64LL, 0x60uLL, 0x69486D4Du);
  if ( !Pool )
  {
    return 3221225495LL;
  }
  v10 = *(unsigned int *)(*a2 + 8);
  if ( *(_DWORD *)(*a2 + 8) && !(unsigned int)MiChargeCommit(v6, (unsigned int)v10, 0LL, v9) )
  {
    active = -1073741670;
LABEL_29:
    ExFreePoolWithTag(Pool, 0);
    return (unsigned int)active;
  }
  v37 = MiBytesToMapSystemImage(v10 << 12);
  v11 = MiControlAreaRequiresCharge((__int64)a2, 2LL);
  v14 = v11;
  if ( !v11 )
  {
    MiReturnCommit(v6, v10, v12, v13);
    active = -1073740277;
    goto LABEL_29;
  }
  if ( v11 == 2 )
  {
    active = MiReferenceActiveSubsection(a2 + 16, 264, 0x11u);
    if ( active < 0 )
    {
      MiReturnCommit(v6, v10, v25, v26);
      goto LABEL_29;
    }
  }
  SharedVm = (LONG *)MiGetSharedVm(SessionVm);
  v42 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  MmLockLoadedModuleListExclusive((unsigned __int8 *)&v41);
  v16 = *(_QWORD *)(v38 + 64);
  v17 = 0;
  if ( !v16 )
  {
LABEL_19:
    memset(Pool, 0, 0x60uLL);
    *((_QWORD *)Pool + 5) = a1 | 3;
    *((_QWORD *)Pool + 9) = v10;
    *((_QWORD *)Pool + 6) = a1 + v37 - 1;
    *((_DWORD *)Pool + 15) = 1;
    *((_DWORD *)Pool + 14) = *(_DWORD *)(v38 + 8);
    *((_QWORD *)Pool + 10) = a2;
    *((_QWORD *)Pool + 11) = -2LL;
    if ( v14 == 2 )
    {
      *((_BYTE *)Pool + 65) = 1;
    }
    RtlAvlInsertNodeEx((unsigned __int64 *)(v38 + 64), v16, v17, (unsigned __int64)Pool);
    ExReleaseSpinLockExclusiveFromDpcLevel(&PsLoadedModuleSpinLock);
    if ( (_DWORD)KiIrqlFlags
      && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
      && CurrentIrql <= 0xFu )
    {
      v23 = v41;
      if ( (unsigned __int8)v41 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v23 = v41;
        v35 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v41 + 1));
        v31 = (v35 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v35;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    else
    {
      v23 = v41;
    }
    __writecr8(v23);
    MiUnlockWorkingSetExclusive(SessionVm, v42);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v38 + 40), v10);
    v39[0] = (__int64)a2;
    MiManageSubsectionView(v39, (_QWORD *)Pool + 3, 3);
    return v4;
  }
  while ( a1 > *(_QWORD *)(v16 + 48) )
  {
    v18 = *(_QWORD *)(v16 + 8);
    if ( !v18 )
    {
      v17 = 1;
      goto LABEL_19;
    }
LABEL_9:
    v16 = v18;
  }
  if ( a1 < (*(_QWORD *)(v16 + 40) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v18 = *(_QWORD *)v16;
    if ( !*(_QWORD *)v16 )
    {
      goto LABEL_19;
    }
    goto LABEL_9;
  }
  ++*(_DWORD *)(v16 + 60);
  ExReleaseSpinLockExclusiveFromDpcLevel(&PsLoadedModuleSpinLock);
  if ( (_DWORD)KiIrqlFlags && (v27 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v27 <= 0xFu )
  {
    v19 = v41;
    if ( (unsigned __int8)v41 <= 0xFu && v27 >= 2u )
    {
      v28 = KeGetCurrentPrcb();
      v29 = v28->SchedulerAssist;
      v19 = v41;
      v30 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v41 + 1));
      v31 = (v30 & v29[5]) == 0;
      v29[5] &= v30;
      if ( v31 )
      {
        KiRemoveSystemWorkPriorityKick(v28);
      }
    }
  }
  else
  {
    v19 = v41;
  }
  __writecr8(v19);
  MiUnlockWorkingSetExclusive(SessionVm, v42);
  v4 = 272;
  ExFreePoolWithTag(Pool, 0);
  MiReturnCommit(v6, v10, v20, v21);
  if ( v14 == 2 )
  {
    MiReturnCrossPartitionControlAreaCharges((__int64)a2);
  }
  return v4;
}
