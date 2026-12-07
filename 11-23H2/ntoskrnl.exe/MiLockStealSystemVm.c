/*
 * XREFs of MiLockStealSystemVm
 * Callers:
 *     MiStealPage
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckSlabPfnBitmap
 *     MiGetAnyMultiplexedVm
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiReferenceOwningSession
 *     MiSmallVaStillMapsFrame
 *     MiSynchronizeSystemVa
 *     MiUnlockStealVm
 *     MiVaIsPageFileHash
 *     MmAttachSession
 */

__int64 __fastcall MiLockStealSystemVm(ULONG_PTR a1, unsigned __int8 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // r12
  int SystemRegionType; // r15d
  unsigned int v10; // edi
  int v11; // r13d
  char *v12; // rax
  char *v13; // r14
  unsigned __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  char v18; // al
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v22; // eax
  bool v23; // zf
  unsigned __int8 v24; // cl
  struct _KPRCB *v25; // r10
  _DWORD *v26; // r8
  int v27; // eax
  char *AnyMultiplexedVm; // rax
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r10
  _DWORD *v31; // r8
  int v32; // eax
  _KPROCESS *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 SessionVm; // rax
  unsigned __int8 v38; // al
  struct _KPRCB *v39; // r10
  _DWORD *v40; // r8
  int v41; // eax
  unsigned __int8 v42; // al
  struct _KPRCB *v43; // r10
  _DWORD *v44; // r8
  int v45; // eax
  unsigned __int8 v46; // al
  struct _KPRCB *v47; // r10
  _DWORD *v48; // r8
  int v49; // eax
  unsigned __int8 v50; // al
  struct _KPRCB *v51; // r10
  _DWORD *v52; // r8
  int v53; // eax
  __int64 v54; // [rsp+70h] [rbp+8h]
  unsigned __int64 v55; // [rsp+80h] [rbp+18h] BYREF

  v55 = a3;
  v6 = a2;
  v7 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v54 = v7;
  v8 = (__int64)(a3 << 25) >> 16;
  SystemRegionType = MiGetSystemRegionType(v8);
  v10 = 0;
  if ( v8 < 0xFFFFF68000000000uLL || (v11 = 1, v8 > 0xFFFFF6FFFFFFFFFFuLL) )
  {
    v11 = 0;
  }
  switch ( SystemRegionType )
  {
    case 5:
      v18 = *(_BYTE *)(a1 + 35);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (v18 & 0x10) != 0 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v6 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v22 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
            v23 = (v22 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v22;
            if ( v23 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(v6);
        return 0LL;
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v24 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && (unsigned __int8)v6 <= 0xFu && v24 >= 2u )
        {
          v25 = KeGetCurrentPrcb();
          v26 = v25->SchedulerAssist;
          v27 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
          v23 = (v27 & v26[5]) == 0;
          v26[5] &= v27;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(v25);
          }
        }
      }
      __writecr8(v6);
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(5);
      *(_DWORD *)(a4 + 8) |= 0x20u;
      v13 = AnyMultiplexedVm;
      break;
    case 1:
      *(_QWORD *)(a4 + 56) = MiReferenceOwningSession(a1);
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v29 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && (unsigned __int8)v6 <= 0xFu && v29 >= 2u )
        {
          v30 = KeGetCurrentPrcb();
          v31 = v30->SchedulerAssist;
          v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
          v23 = (v32 & v31[5]) == 0;
          v31[5] &= v32;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(v30);
          }
        }
      }
      __writecr8(v6);
      v33 = *(_KPROCESS **)(a4 + 56);
      if ( v33 )
      {
        if ( (int)MmAttachSession(v33, a4 + 72) >= 0 )
        {
          SessionVm = MiGetSessionVm(v35, v34, v36);
          *(_DWORD *)(a4 + 8) |= 0x80u;
          v13 = (char *)SessionVm;
          break;
        }
        *(_QWORD *)(a4 + 56) = 0LL;
      }
      ++dword_140C1365C;
      return 0LL;
    case 6:
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v38 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v38 <= 0xFu && (unsigned __int8)v6 <= 0xFu && v38 >= 2u )
        {
          v39 = KeGetCurrentPrcb();
          v40 = v39->SchedulerAssist;
          v41 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
          v23 = (v41 & v40[5]) == 0;
          v40[5] &= v41;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(v39);
          }
        }
      }
      __writecr8(v6);
      v12 = MiGetAnyMultiplexedVm(2);
      *(_DWORD *)(a4 + 8) |= 0x10u;
      v13 = v12;
      break;
    case 12:
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v42 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && (unsigned __int8)v6 <= 0xFu && v42 >= 2u )
        {
          v43 = KeGetCurrentPrcb();
          v44 = v43->SchedulerAssist;
          v45 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
          v23 = (v45 & v44[5]) == 0;
          v44[5] &= v45;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(v43);
          }
        }
      }
      __writecr8(v6);
      v13 = MiGetAnyMultiplexedVm(1);
      *(_DWORD *)(a4 + 48) = 1;
      break;
    default:
      if ( SystemRegionType != 9 || !MiVaIsPageFileHash(v7, v8) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v50 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v50 <= 0xFu && (unsigned __int8)v6 <= 0xFu && v50 >= 2u )
          {
            v51 = KeGetCurrentPrcb();
            v52 = v51->SchedulerAssist;
            v53 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
            v23 = (v53 & v52[5]) == 0;
            v52[5] &= v53;
            if ( v23 )
            {
              KiRemoveSystemWorkPriorityKick(v51);
            }
          }
        }
        __writecr8(v6);
        ++dword_140C13660;
        return 0LL;
      }
      v13 = MiGetAnyMultiplexedVm(3);
      *(_DWORD *)(a4 + 48) = 2;
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v46 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v46 <= 0xFu && (unsigned __int8)v6 <= 0xFu && v46 >= 2u )
        {
          v47 = KeGetCurrentPrcb();
          v48 = v47->SchedulerAssist;
          v49 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
          v23 = (v49 & v48[5]) == 0;
          v48[5] &= v49;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(v47);
          }
        }
      }
      __writecr8(v6);
      break;
  }
  if ( (unsigned int)MiSynchronizeSystemVa((__int64)v13, v8, SystemRegionType, v11, a4) )
  {
    v14 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4);
    if ( v11 )
    {
      if ( MiSmallVaStillMapsFrame(v8, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4)) )
      {
        goto LABEL_12;
      }
    }
    else
    {
      v55 = MI_READ_PTE_LOCK_FREE(v55);
      if ( (v55 & 1) != 0
        && (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v55) >> 12) & 0xFFFFFFFFFFLL) == v14 )
      {
LABEL_12:
        v15 = *(_DWORD *)(a4 + 48);
        if ( v15 == 3
          || v15 == 2
          || (*(_DWORD *)(a4 + 8) & 0x20) != 0
          || (*(_BYTE *)a1 & 1) != 0 && (*(_BYTE *)(a1 + 35) & 8) == 0 )
        {
          if ( v14 <= qword_140C65C60 )
          {
            if ( _bittest64(
                   (const signed __int64 *)(16 * ((__int64)(a1 + 0x220000000000LL) >> 4) - 0x21FFFFFFFFD8LL),
                   0x36u) )
            {
              v16 = *(_QWORD *)(a1 + 40);
              if ( *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)v16 >> 43) & 0x3FF)) == v54
                && v16 >= 0
                && (v16 & 0x20000000000000LL) == 0
                && !(unsigned int)MiCheckSlabPfnBitmap(a1, 1LL, 0) )
              {
                return 1LL;
              }
            }
          }
        }
        else
        {
          ++dword_140C1366C;
        }
        goto LABEL_82;
      }
    }
    v10 = 2;
  }
LABEL_82:
  MiUnlockStealVm((__int64 *)a4);
  if ( (v13[184] & 7) != 3 )
  {
    ++dword_140C13660;
    return v10;
  }
  ++dword_140C136E8;
  return 0LL;
}
