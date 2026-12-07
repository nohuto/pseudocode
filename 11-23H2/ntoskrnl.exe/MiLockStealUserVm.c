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
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r10
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rcx
  unsigned __int8 v23; // al
  struct _KPRCB *v24; // r10
  _DWORD *v25; // r8
  int v26; // eax
  bool v27; // zf
  unsigned __int8 v28; // cl
  struct _KPRCB *v29; // r10
  _DWORD *v30; // r8
  int v31; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v35; // eax
  unsigned __int64 valid; // rax
  unsigned int v37; // ecx
  int v38; // eax
  __int64 v39; // [rsp+20h] [rbp-40h]
  __int128 v40; // [rsp+28h] [rbp-38h] BYREF
  __int64 v41; // [rsp+38h] [rbp-28h]
  _OWORD v42[2]; // [rsp+40h] [rbp-20h] BYREF
  int v44; // [rsp+A8h] [rbp+48h]
  unsigned __int64 v45; // [rsp+B8h] [rbp+58h] BYREF
  va_list va; // [rsp+B8h] [rbp+58h]
  unsigned __int64 v47; // [rsp+C0h] [rbp+60h] BYREF
  va_list va1; // [rsp+C0h] [rbp+60h]
  va_list va2; // [rsp+C8h] [rbp+68h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v45 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v47 = va_arg(va2, _QWORD);
  v3 = v47;
  v41 = 0LL;
  v4 = a3;
  v40 = 0LL;
  v6 = (__int64)(v45 << 25) >> 16;
  LODWORD(v47) = v6 >= 0xFFFFF68000000000uLL && v6 <= 0xFFFFF6FFFFFFFFFFuLL;
  v7 = 2;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  if ( (*(_QWORD *)(a2 + 40) & 0xFFFFFFFFFFLL) == v8 )
  {
    ++dword_140C13644;
  }
  TopLevelPfn = MiGetTopLevelPfn(a2);
  v10 = (*(_QWORD *)TopLevelPfn >> 13) & 0x7FFFFFFFFFF0LL | 0xFFFF800000000000uLL;
  v39 = v10 + 1664;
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
        v35 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
        v27 = (v35 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v35;
        if ( v27 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v4);
LABEL_13:
    *(_QWORD *)(v3 + 32) = 0LL;
    *(_QWORD *)(v3 + 40) = 0LL;
    *(_QWORD *)(v3 + 24) = v39;
    if ( (_DWORD)v47 )
    {
      *(_BYTE *)(v3 + 37) |= 1u;
      SharedVm = (LONG *)MiGetSharedVm(v39);
      v12 = ExAcquireSpinLockExclusive(SharedVm);
      SharedVm[1] = 0;
    }
    else
    {
      v12 = MiLockWorkingSetShared(v39);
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
    if ( (_DWORD)v47 )
    {
      if ( !MiSmallVaStillMapsFrame(v6, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4)) )
      {
        ++dword_140C136AC;
        goto LABEL_24;
      }
      v14 = v45;
    }
    else
    {
      v47 = 0LL;
      if ( (unsigned int)MiFastLockLeafPageTable(v39, v6, 0)
        && (memset(v42, 0, sizeof(v42)),
            MiFillPteHierarchy(v6, (unsigned __int64 *)v42),
            v21 = *((_QWORD *)v42 + v20),
            v22 = *((_QWORD *)v42 + (int)v20 - 1),
            v47 = v22,
            v21) )
      {
        v14 = v45;
      }
      else
      {
        v14 = v45;
        valid = MiLockLowestValidPageTable(v39, v45, (unsigned __int64 *)va1);
        v22 = v47;
        v21 = valid;
      }
      *(_QWORD *)(v3 + 40) = v21;
      if ( v22 != v14 )
      {
        goto LABEL_24;
      }
      v45 = MI_READ_PTE_LOCK_FREE(v22);
      if ( (v45 & 1) == 0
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
        v37 = *((_DWORD *)Address + 12);
        if ( MiVadPageSizes[(v37 >> 19) & 3] == 16
          && (v37 & 0x200000) != 0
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
    LOBYTE(v38) = MiRotatedToFrameBuffer(v14);
    if ( !v38 )
    {
      return 1LL;
    }
LABEL_76:
    ++dword_140C136A0;
LABEL_77:
    v7 = 0;
    goto LABEL_24;
  }
  if ( !MiTryToAcquireExpansionLockAtDpc(&v40) )
  {
    ++dword_140C13698;
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_51:
    if ( (_DWORD)KiIrqlFlags )
    {
      v23 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && (unsigned __int8)v4 <= 0xFu && v23 >= 2u )
      {
        v24 = KeGetCurrentPrcb();
        v25 = v24->SchedulerAssist;
        v26 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
        v27 = (v26 & v25[5]) == 0;
        v25[5] &= v26;
        if ( v27 )
        {
          KiRemoveSystemWorkPriorityKick(v24);
        }
      }
    }
    __writecr8(v4);
    return 0LL;
  }
  v44 = MiPrepareAttachThread(v10, v10 + 1664);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  KxReleaseQueuedSpinLock((signed __int64)&v40, v17, v18, v19);
  if ( (_DWORD)KiIrqlFlags )
  {
    v28 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && (unsigned __int8)v4 <= 0xFu && v28 >= 2u )
    {
      v29 = KeGetCurrentPrcb();
      v30 = v29->SchedulerAssist;
      v31 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
      v27 = (v31 & v30[5]) == 0;
      v30[5] &= v31;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick(v29);
      }
    }
  }
  __writecr8(v4);
  if ( v44 )
  {
    *(_QWORD *)(v3 + 64) = v10 + 1664;
    KeForceAttachProcess((_KPROCESS *)v10, (_OWORD *)(v3 + 72), 0);
    goto LABEL_13;
  }
  ++dword_140C1369C;
  return 0LL;
}
