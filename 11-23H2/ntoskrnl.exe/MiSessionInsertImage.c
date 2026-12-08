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
  __int64 v5; // r14
  PVOID Pool; // rbp
  unsigned __int64 v7; // rsi
  int v8; // eax
  int v9; // r13d
  LONG *SharedVm; // rbx
  unsigned __int64 v11; // rbx
  bool v12; // r15
  unsigned __int64 v13; // rax
  unsigned __int8 v14; // bl
  unsigned __int8 v16; // bl
  int active; // ebx
  unsigned __int8 v18; // al
  struct _KPRCB *v19; // r10
  _DWORD *v20; // r8
  int v21; // eax
  bool v22; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v26; // eax
  _MMSUPPORT_FULL *SessionVm; // [rsp+20h] [rbp-F8h]
  unsigned __int64 v28; // [rsp+28h] [rbp-F0h]
  unsigned __int64 v29; // [rsp+30h] [rbp-E8h]
  __int64 v30[27]; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v32; // [rsp+130h] [rbp+18h] BYREF
  KIRQL v33; // [rsp+138h] [rbp+20h]

  v32 = a3;
  v4 = 0;
  LOBYTE(v32) = 0;
  memset(v30, 0, 0x98uLL);
  v29 = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25];
  v5 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v29 + 366));
  SessionVm = (_MMSUPPORT_FULL *)MiGetSessionVm();
  Pool = MiAllocatePool(64LL, 0x60uLL, 0x69486D4Du);
  if ( !Pool )
  {
    return 3221225495LL;
  }
  v7 = *(unsigned int *)(*a2 + 8);
  if ( *(_DWORD *)(*a2 + 8) && !(unsigned int)MiChargeCommit(v5, (unsigned int)v7, 0) )
  {
    active = -1073741670;
LABEL_29:
    ExFreePoolWithTag(Pool, 0);
    return (unsigned int)active;
  }
  v28 = MiBytesToMapSystemImage(v7 << 12);
  v8 = MiControlAreaRequiresCharge((__int64)a2, 2LL);
  v9 = v8;
  if ( !v8 )
  {
    MiReturnCommit(v5, v7);
    active = -1073740277;
    goto LABEL_29;
  }
  if ( v8 == 2 )
  {
    active = MiReferenceActiveSubsection(a2 + 16, 264, 0x11u);
    if ( active < 0 )
    {
      MiReturnCommit(v5, v7);
      goto LABEL_29;
    }
  }
  SharedVm = (LONG *)MiGetSharedVm(SessionVm);
  v33 = ExAcquireSpinLockExclusive(SharedVm);
  SharedVm[1] = 0;
  MmLockLoadedModuleListExclusive((unsigned __int8 *)&v32);
  v11 = *(_QWORD *)(v29 + 64);
  v12 = 0;
  if ( !v11 )
  {
LABEL_19:
    memset(Pool, 0, 0x60uLL);
    *((_QWORD *)Pool + 5) = a1 | 3;
    *((_QWORD *)Pool + 9) = v7;
    *((_QWORD *)Pool + 6) = a1 + v28 - 1;
    *((_DWORD *)Pool + 15) = 1;
    *((_DWORD *)Pool + 14) = *(_DWORD *)(v29 + 8);
    *((_QWORD *)Pool + 10) = a2;
    *((_QWORD *)Pool + 11) = -2LL;
    if ( v9 == 2 )
    {
      *((_BYTE *)Pool + 65) = 1;
    }
    RtlAvlInsertNodeEx((unsigned __int64 *)(v29 + 64), v11, v12, (unsigned __int64)Pool);
    ExReleaseSpinLockExclusiveFromDpcLevel(&PsLoadedModuleSpinLock);
    if ( (_DWORD)KiIrqlFlags
      && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
      && CurrentIrql <= 0xFu )
    {
      v16 = v32;
      if ( (unsigned __int8)v32 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v16 = v32;
        v26 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v32 + 1));
        v22 = (v26 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v26;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    else
    {
      v16 = v32;
    }
    __writecr8(v16);
    MiUnlockWorkingSetExclusive(SessionVm, v33);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 40), v7);
    v30[0] = (__int64)a2;
    MiManageSubsectionView(v30, (_QWORD *)Pool + 3, 3);
    return v4;
  }
  while ( a1 > *(_QWORD *)(v11 + 48) )
  {
    v13 = *(_QWORD *)(v11 + 8);
    if ( !v13 )
    {
      v12 = 1;
      goto LABEL_19;
    }
LABEL_9:
    v11 = v13;
  }
  if ( a1 < (*(_QWORD *)(v11 + 40) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v13 = *(_QWORD *)v11;
    if ( !*(_QWORD *)v11 )
    {
      goto LABEL_19;
    }
    goto LABEL_9;
  }
  ++*(_DWORD *)(v11 + 60);
  ExReleaseSpinLockExclusiveFromDpcLevel(&PsLoadedModuleSpinLock);
  if ( (_DWORD)KiIrqlFlags && (v18 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v18 <= 0xFu )
  {
    v14 = v32;
    if ( (unsigned __int8)v32 <= 0xFu && v18 >= 2u )
    {
      v19 = KeGetCurrentPrcb();
      v20 = v19->SchedulerAssist;
      v14 = v32;
      v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v32 + 1));
      v22 = (v21 & v20[5]) == 0;
      v20[5] &= v21;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v19);
      }
    }
  }
  else
  {
    v14 = v32;
  }
  __writecr8(v14);
  MiUnlockWorkingSetExclusive(SessionVm, v33);
  v4 = 272;
  ExFreePoolWithTag(Pool, 0);
  MiReturnCommit(v5, v7);
  if ( v9 == 2 )
  {
    MiReturnCrossPartitionControlAreaCharges((__int64)a2);
  }
  return v4;
}
