/*
 * XREFs of MiLockStealUserVm
 * Callers:
 *     MiStealPage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeForceAttachProcess
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckSlabPfnBitmap
 *     MiClusterVadActive
 *     MiFastLockLeafPageTable
 *     MiFillPteHierarchy
 *     MiGetSharedVm
 *     MiGetTopLevelPfn
 *     MiLocateAddress
 *     MiLockLowestValidPageTable
 *     MiLockVadTree
 *     MiLockWorkingSetShared
 *     MiPrepareAttachThread
 *     MiRotatedToFrameBuffer
 *     MiSmallVaStillMapsFrame
 *     MiTryToAcquireExpansionLockAtDpc
 *     MiUnlockStealVm
 *     MiUnlockVadTree
 *     MiVadPagesTradable
 */

__int64 MiLockStealUserVm(__int64 a1, ULONG_PTR a2, unsigned __int8 a3, ...)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rbx
  unsigned __int64 v6; // r12
  unsigned int v7; // r14d
  unsigned __int64 v8; // r13
  __int64 TopLevelPfn; // rax
  unsigned __int64 v10; // r15
  LONG *SharedVm; // rbx
  char v12; // al
  __int64 **Address; // rbx
  unsigned __int64 v14; // r12
  __int64 v15; // rdx
  __int64 v17; // r10
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  unsigned __int8 v20; // al
  struct _KPRCB *v21; // r10
  _DWORD *v22; // r8
  int v23; // eax
  bool v24; // zf
  unsigned __int8 v25; // cl
  struct _KPRCB *v26; // r10
  _DWORD *v27; // r8
  int v28; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v32; // eax
  unsigned __int64 valid; // rax
  unsigned int v34; // ecx
  int v35; // eax
  _MMSUPPORT_FULL *v36; // [rsp+20h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE v37; // [rsp+28h] [rbp-38h] BYREF
  _OWORD v38[2]; // [rsp+40h] [rbp-20h] BYREF
  int v40; // [rsp+A8h] [rbp+48h]
  unsigned __int64 v41; // [rsp+B8h] [rbp+58h] BYREF
  unsigned __int64 v42; // [rsp+C0h] [rbp+60h] BYREF
  va_list va2; // [rsp+C8h] [rbp+68h] BYREF
  va_list va; // [rsp+B8h] [rbp+58h]
  va_list va1; // [rsp+C0h] [rbp+60h]

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v41 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v42 = va_arg(va2, _QWORD);
  v3 = v42;
  v4 = a3;
  memset(&v37, 0, sizeof(v37));
  v6 = (__int64)(v41 << 25) >> 16;
  LODWORD(v42) = v6 >= 0xFFFFF68000000000uLL && v6 <= 0xFFFFF6FFFFFFFFFFuLL;
  v7 = 2;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  if ( (*(_QWORD *)(a2 + 40) & 0xFFFFFFFFFFLL) == v8 )
  {
    ++dword_140C13644;
  }
  TopLevelPfn = MiGetTopLevelPfn(a2);
  v10 = (*(_QWORD *)TopLevelPfn >> 13) & 0x7FFFFFFFFFF0LL | 0xFFFF800000000000uLL;
  v36 = (_MMSUPPORT_FULL *)(v10 + 1664);
  if ( TopLevelPfn != a2 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(TopLevelPfn + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (PVOID)v10 == PsIdleProcess )
  {
    ++dword_140C13694;
    goto LABEL_49;
  }
  if ( (*(_QWORD *)(a2 + 40) & 0xFFFFFFFFFFLL) == v8 && (*(_DWORD *)(v10 + 2172) & 0x1000) != 0 )
  {
    ++dword_140C13690;
LABEL_49:
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    goto LABEL_51;
  }
  if ( (_KPROCESS *)v10 == KeGetCurrentThread()->ApcState.Process )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v4 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
        v24 = (v32 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v32;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v4);
LABEL_13:
    *(_QWORD *)(v3 + 32) = 0LL;
    *(_QWORD *)(v3 + 40) = 0LL;
    *(_QWORD *)(v3 + 24) = v36;
    if ( (_DWORD)v42 )
    {
      *(_BYTE *)(v3 + 37) |= 1u;
      SharedVm = (LONG *)MiGetSharedVm(v36);
      v12 = ExAcquireSpinLockExclusive(SharedVm);
      SharedVm[1] = 0;
    }
    else
    {
      v12 = MiLockWorkingSetShared((_KPROCESS *)v36);
    }
    *(_BYTE *)(v3 + 36) = v12;
    if ( (*(_DWORD *)(v3 + 8) & 8) != 0 )
    {
      Address = 0LL;
    }
    else
    {
      MiLockVadTree(1);
      Address = MiLocateAddress(v6);
      MiUnlockVadTree(1, 0x11u);
      if ( !Address )
      {
        ++dword_140C136A0;
LABEL_24:
        MiUnlockStealVm((__int64 *)v3);
        ++dword_140C13660;
        return v7;
      }
      if ( !(unsigned int)MiVadPagesTradable((__int64)Address) )
      {
        if ( ((_DWORD)Address[6] & 0x70) != 0x40 )
        {
          goto LABEL_76;
        }
        *(_DWORD *)(v3 + 8) |= 0x800u;
      }
    }
    if ( (_DWORD)v42 )
    {
      if ( !MiSmallVaStillMapsFrame(v6, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4)) )
      {
        ++dword_140C136AC;
        goto LABEL_24;
      }
      v14 = v41;
    }
    else
    {
      v42 = 0LL;
      if ( (unsigned int)MiFastLockLeafPageTable((__int64)v36, v6, 0)
        && (memset(v38, 0, sizeof(v38)),
            MiFillPteHierarchy(v6, (unsigned __int64 *)v38),
            v18 = *((_QWORD *)v38 + v17),
            v19 = *((_QWORD *)v38 + (int)v17 - 1),
            v42 = v19,
            v18) )
      {
        v14 = v41;
      }
      else
      {
        v14 = v41;
        valid = MiLockLowestValidPageTable((__int64)v36, v41, (unsigned __int64 *)va1);
        v19 = v42;
        v18 = valid;
      }
      *(_QWORD *)(v3 + 40) = v18;
      if ( v19 != v14 )
      {
        goto LABEL_24;
      }
      v41 = MI_READ_PTE_LOCK_FREE(v19);
      if ( (v41 & 1) == 0
        || (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)va) >> 12) & 0xFFFFFFFFFFLL) != v8 )
      {
        goto LABEL_24;
      }
    }
    if ( v8 > qword_140C65C60 )
    {
      goto LABEL_24;
    }
    if ( !_bittest64((const signed __int64 *)(16 * ((__int64)(a2 + 0x220000000000LL) >> 4) - 0x21FFFFFFFFD8LL), 0x36u) )
    {
      goto LABEL_24;
    }
    v15 = *(_QWORD *)(a2 + 40);
    if ( *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)v15 >> 43) & 0x3FF)) != a1
      || v15 < 0
      || (v15 & 0x20000000000000LL) != 0
      || (unsigned int)MiCheckSlabPfnBitmap(a2, 1LL, 0) )
    {
      goto LABEL_24;
    }
    if ( (*(_DWORD *)v3 & 0x800000) != 0 )
    {
      if ( Address )
      {
        v34 = *((_DWORD *)Address + 12);
        if ( MiVadPageSizes[(v34 >> 19) & 3] == 16
          && (v34 & 0x200000) != 0
          && (unsigned int)MiClusterVadActive((__int64)Address, a2, (_QWORD *)(v3 + 120)) )
        {
          ++dword_140C136A4;
          goto LABEL_77;
        }
      }
    }
    if ( (*(_DWORD *)(v3 + 8) & 0x800) == 0 )
    {
      return 1LL;
    }
    LOBYTE(v35) = MiRotatedToFrameBuffer(v14);
    if ( !v35 )
    {
      return 1LL;
    }
LABEL_76:
    ++dword_140C136A0;
LABEL_77:
    v7 = 0;
    goto LABEL_24;
  }
  if ( !MiTryToAcquireExpansionLockAtDpc(&v37) )
  {
    ++dword_140C13698;
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_51:
    if ( (_DWORD)KiIrqlFlags )
    {
      v20 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && (unsigned __int8)v4 <= 0xFu && v20 >= 2u )
      {
        v21 = KeGetCurrentPrcb();
        v22 = v21->SchedulerAssist;
        v23 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
        v24 = (v23 & v22[5]) == 0;
        v22[5] &= v23;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v21);
        }
      }
    }
    __writecr8(v4);
    return 0LL;
  }
  v40 = MiPrepareAttachThread(v10, v10 + 1664);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  KxReleaseQueuedSpinLock(&v37);
  if ( (_DWORD)KiIrqlFlags )
  {
    v25 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && (unsigned __int8)v4 <= 0xFu && v25 >= 2u )
    {
      v26 = KeGetCurrentPrcb();
      v27 = v26->SchedulerAssist;
      v28 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
      v24 = (v28 & v27[5]) == 0;
      v27[5] &= v28;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v26);
      }
    }
  }
  __writecr8(v4);
  if ( v40 )
  {
    *(_QWORD *)(v3 + 64) = v10 + 1664;
    KeForceAttachProcess((_KPROCESS *)v10, (_OWORD *)(v3 + 72), 0);
    goto LABEL_13;
  }
  ++dword_140C1369C;
  return 0LL;
}
