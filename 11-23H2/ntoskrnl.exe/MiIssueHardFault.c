/*
 * XREFs of MiIssueHardFault
 * Callers:
 *     MiInPagePageTable
 *     MmAccessFault
 * Callees:
 *     __security_check_cookie
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     KiStackAttachProcess
 *     MI_IS_SOFTWARE_PTE_SHADOW_STACK
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocateWsle
 *     MiCompleteProtoPteFault
 *     MiFinishHardFault
 *     MiGetEffectivePagePriorityThread
 *     MiGetPagingFileOffset
 *     MiGetSessionIdForVa
 *     MiGetSharedVm
 *     MiIssueHardFaultIo
 *     MiLockAndDecrementShareCount
 *     MiLockPageAndSetDirty
 *     MiLogPageAccess
 *     MiMakeTransitionPteValid
 *     MiOkToSetPteDirtyForNotValidFault
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReferenceInPageFile
 *     MiRelockFaultState
 *     MiUnlockFaultPageTable
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiWaitForInPageComplete
 *     MiWritePteShadow
 *     MiZeroPhysicalPage
 *     PfHardFaultRecord
 */

__int64 __fastcall MiIssueHardFault(__int64 a1, ULONG_PTR a2)
{
  __int64 v2; // r12
  unsigned __int64 v4; // rdx
  unsigned int v6; // ebx
  unsigned int SessionIdForVa; // eax
  __int64 *v8; // rcx
  __int64 v9; // r15
  unsigned __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int8 v13; // r14
  __int64 v14; // rax
  int v15; // r8d
  int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned __int64 v21; // r15
  __int64 v22; // r14
  __int64 result; // rax
  int v24; // ebx
  int v25; // edi
  __int64 v26; // r12
  unsigned __int64 v27; // rcx
  ULONG_PTR *v28; // rdx
  ULONG_PTR *v29; // rax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v33; // eax
  bool v34; // zf
  unsigned __int64 v35; // rbx
  unsigned __int64 TransitionPteValid; // rbx
  _BYTE *v37; // r8
  unsigned __int64 v38; // rax
  char v39; // cl
  __int64 v40; // [rsp+0h] [rbp-70h]
  _BYTE v41[16]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int8 v42; // [rsp+70h] [rbp+0h]
  __int64 v43; // [rsp+78h] [rbp+8h]
  __int64 v44; // [rsp+80h] [rbp+10h]
  _BYTE *v45; // [rsp+88h] [rbp+18h] BYREF
  __int64 v46; // [rsp+90h] [rbp+20h] BYREF
  __int64 v47; // [rsp+98h] [rbp+28h]
  __int64 v48; // [rsp+A0h] [rbp+30h]

  v2 = *(_QWORD *)(a2 + 152);
  v4 = *(_QWORD *)a1;
  v46 = 0LL;
  v6 = 0;
  v48 = v2;
  *(_QWORD *)(a2 + 224) = v4;
  SessionIdForVa = MiGetSessionIdForVa(a1, v4);
  v8 = *(__int64 **)(a2 + 208);
  if ( v8 )
  {
    v9 = *v8;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = MiReferenceInPageFile(a2, SessionIdForVa);
  v43 = *(_QWORD *)(a1 + 56);
  v44 = *(_QWORD *)(a1 + 72);
  MiUnlockFaultPageTable(a1 + 56);
  LOBYTE(v11) = 1;
  v42 = *(_BYTE *)(a1 + 68);
  if ( (*(_BYTE *)(a1 + 69) & 1) != 0 )
  {
    MiUnlockWorkingSetExclusive(v43, 1u);
  }
  else
  {
    MiUnlockWorkingSetShared(v43, v11);
  }
  v43 = *(_QWORD *)(a1 + 16);
  if ( v10 )
  {
    *(_QWORD *)(a2 + 200) = v10;
    v6 = (*(_DWORD *)(v9 + 56) >> 5) & 1;
  }
  else
  {
    *(_QWORD *)(a2 + 200) = *(_QWORD *)(*(_QWORD *)(a2 + 200) + 56LL);
  }
  v12 = *(_QWORD *)(a1 + 16);
  if ( (v12 & 1) == 0 || *(_BYTE *)(v12 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
  {
    ++*(_BYTE *)(v2 + 1390);
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 184LL) & 7) != 0 )
  {
    --*(_WORD *)(v2 + 486);
  }
  else
  {
    --*(_WORD *)(v2 + 484);
  }
  if ( (_DWORD)KiIrqlFlags
    && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
    && CurrentIrql <= 0xFu )
  {
    v13 = v42;
    if ( v42 <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v33 = ~(unsigned __int16)(-1LL << (v42 + 1));
      v34 = (v33 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v33;
      if ( v34 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  else
  {
    v13 = v42;
  }
  __writecr8(v13);
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v14 = (*(_DWORD *)(a2 + 312) >> 12) + (unsigned int)((*(_DWORD *)(a2 + 312) & 0xFFF) != 0);
    MiZeroPhysicalPage(
      6LL * *(_QWORD *)(a2 + 8 * v14 + 312),
      *(_QWORD *)(a2 + 8 * v14 + 312),
      1,
      *(unsigned __int8 *)(48LL * *(_QWORD *)(a2 + 8 * v14 + 312) - 0x220000000000LL + 34) >> 6);
  }
  v15 = *(_DWORD *)(a2 + 312);
  *(_DWORD *)(a2 + 184) = v15;
  v45 = 0LL;
  if ( *(_DWORD *)(a2 + 36) )
  {
    v6 = 2;
  }
  else
  {
    v16 = *(_DWORD *)(a2 + 192);
    if ( (v16 & 0x200008) != 0x200008 || (v16 & 0x100) != 0 )
    {
      if ( ((PerfGlobalGroupMask[0] & 0x2000) != 0 || (dword_140D0C394 & 1) != 0)
        && (v16 & 0x100) == 0
        && (v16 & 8) == 0 )
      {
        v17 = *(_QWORD *)(a2 + 96);
        v18 = *(_QWORD *)(a2 + 224);
        v40 = *(_QWORD *)(a2 + 200);
        v45 = v41;
        PfHardFaultRecord((__int64)v41, v17, v15, v18, v40, v2);
      }
      v19 = *(_QWORD *)(a1 + 56);
      if ( (*(_BYTE *)(v19 + 187) & 0x60) == 0x60 && !*((_QWORD *)MiGetSharedVm(v19) + 4) )
      {
        KiStackAttachProcess(PsInitialSystemProcess, 0, a2 + 104);
      }
      v6 |= 2u;
      MiIssueHardFaultIo(a2, v6 & 1, *(_QWORD *)(a1 + 16));
    }
  }
  v20 = *(_QWORD *)(a1 + 16);
  if ( (v20 & 1) != 0 )
  {
    v27 = v20 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( *(_BYTE *)v27 == 1 )
    {
      v28 = (ULONG_PTR *)*(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 184LL);
      if ( ((unsigned __int8)v28 & 7u) >= 2 )
      {
        *(_DWORD *)(a2 + 192) ^= (*(_DWORD *)(a2 + 192) ^ (2 * (_DWORD)v28 - 2)) & 6;
      }
      if ( v6 < 2 )
      {
        v28 = *(ULONG_PTR **)(v27 + 64);
        if ( *v28 == v27 + 56 )
        {
          *(_QWORD *)a2 = v27 + 56;
          *(_QWORD *)(a2 + 8) = v28;
          *v28 = a2;
          *(_QWORD *)(v27 + 64) = a2;
          *(_QWORD *)(v27 + 72) += *(unsigned int *)(a2 + 184);
          goto LABEL_52;
        }
      }
      else
      {
        v29 = *(ULONG_PTR **)(v27 + 48);
        v27 += 40LL;
        if ( *v29 == v27 )
        {
          *(_QWORD *)a2 = v27;
          *(_QWORD *)(a2 + 8) = v29;
          *v29 = a2;
          *(_QWORD *)(v27 + 8) = a2;
LABEL_52:
          KeGetCurrentIrql();
          __writecr8(1uLL);
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 184LL) & 7) != 0 )
          {
            v34 = (*(_WORD *)(v2 + 486))++ == 0xFFFF;
            if ( v34 && *(_QWORD *)(v2 + 152) != v2 + 152 )
            {
              KiCheckForKernelApcDelivery(v27, v28);
            }
          }
          else
          {
            KeLeaveCriticalRegionThread(v2);
          }
          MiRelockFaultState(a1 + 56, v44);
          return 0LL;
        }
      }
      __fastfail(3u);
    }
  }
  v21 = *(_QWORD *)(a2 + 248);
  v22 = *(_QWORD *)(a2 + 232);
  if ( !_bittest64((const signed __int64 *)(v21 + 40), 0x28u) && *(__int64 *)(v21 + 8) > 0 )
  {
    v21 = 0LL;
  }
  MiWaitForInPageComplete(a1, a2, (int *)&v45);
  result = MiFinishHardFault(a1, v44, a2, &v46);
  v24 = (int)v45;
  v25 = result;
  --*(_BYTE *)(v2 + 1390);
  LODWORD(v44) = v24;
  if ( !(_DWORD)result )
  {
    if ( !v21 )
    {
      v21 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v46) >> 12) & 0xFFFFFFFFFFLL)
          - 0x220000000000LL;
    }
    v26 = *(_DWORD *)(a1 + 8) & 2;
    if ( *(__int64 *)(v21 + 40) < 0 )
    {
      v22 = ((*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v25 = MiCompleteProtoPteFault((ULONG_PTR *)a1, v46, (unsigned int)v26, 0, v43);
      if ( v25 >= 0 )
      {
        goto LABEL_32;
      }
      return (unsigned int)v25;
    }
    v47 = v43 & 1;
    if ( (v43 & 1) == 0 || *(_BYTE *)(v43 & 0xFFFFFFFFFFFFFFFEuLL) != 4 )
    {
      goto LABEL_86;
    }
    v35 = MI_READ_PTE_LOCK_FREE(v22) & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    if ( MiPteInShadowRange(v22) )
    {
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (v35 & 1) != 0 )
        {
          v35 |= 0x8000000000000000uLL;
        }
        *(_QWORD *)v22 = v35;
        MiWritePteShadow(v22, v35);
        goto LABEL_86;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (v35 & 1) != 0 )
      {
        v35 |= 0x8000000000000000uLL;
      }
    }
    *(_QWORD *)v22 = v35;
LABEL_86:
    TransitionPteValid = MiMakeTransitionPteValid(v22);
    if ( (unsigned int)MI_IS_SOFTWARE_PTE_SHADOW_STACK((_QWORD *)(v21 + 16)) )
    {
      TransitionPteValid |= 0x40uLL;
    }
    if ( v26 )
    {
      if ( MiOkToSetPteDirtyForNotValidFault(TransitionPteValid, *(_QWORD *)a1) && (TransitionPteValid & 0x800) != 0 )
      {
        TransitionPteValid |= 0x42uLL;
        if ( (*(_BYTE *)(v21 + 34) & 0x10) == 0 )
        {
          if ( (unsigned int)MiGetPagingFileOffset(v21 + 16) )
          {
            MiLockPageAndSetDirty(v21, 1);
          }
        }
      }
    }
    v37 = (_BYTE *)(v43 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( !v47 )
    {
      goto LABEL_109;
    }
    if ( *v37 == 4 )
    {
      if ( MiPteInShadowRange(v22) )
      {
        if ( MiPteHasShadow() )
        {
          if ( !HIBYTE(word_140C66DBC) && (TransitionPteValid & 1) != 0 )
          {
            TransitionPteValid |= 0x8000000000000000uLL;
          }
          *(_QWORD *)v22 = TransitionPteValid;
          MiWritePteShadow(v22, TransitionPteValid);
          return 276LL;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (TransitionPteValid & 1) != 0 )
        {
          TransitionPteValid |= 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v22 = TransitionPteValid;
      return 276LL;
    }
    if ( *v37 == 5 )
    {
      v38 = v43 & 0xFFFFFFFFFFFFFFFEuLL;
      v39 = 0;
    }
    else
    {
LABEL_109:
      v39 = 0;
      v38 = 0LL;
      if ( v47 )
      {
        v39 = *v37 == 3;
      }
    }
    if ( (unsigned int)MiAllocateWsle(*(_QWORD *)(a1 + 56), v22, (_QWORD *)v21, 0, TransitionPteValid, v39, v38) )
    {
      v24 = v44;
LABEL_32:
      if ( dword_140C680A8 && v24 != 2 && (unsigned int)MiGetEffectivePagePriorityThread(v48) >= dword_140C680AC )
      {
        MiLogPageAccess(*(_QWORD *)(a1 + 56), v22 | 1);
      }
      if ( !v25 )
      {
        return 276;
      }
      return (unsigned int)v25;
    }
    MiLockAndDecrementShareCount(v21, 0);
    return (unsigned int)-1073741801;
  }
  return result;
}
