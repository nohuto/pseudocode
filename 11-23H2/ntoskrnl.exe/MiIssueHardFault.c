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
  __int64 v11; // rax
  unsigned __int8 v12; // r14
  __int64 v13; // rax
  int v14; // r8d
  int v15; // edx
  __int64 v16; // rdx
  __int64 v17; // r9
  _MMSUPPORT_FULL *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r15
  __int64 v21; // r14
  __int64 result; // rax
  int v23; // ebx
  int v24; // edi
  __int64 v25; // r12
  unsigned __int64 v26; // rcx
  int v27; // edx
  ULONG_PTR *v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v33; // eax
  bool v34; // zf
  ULONG_PTR *v35; // rdx
  unsigned __int64 v36; // rbx
  unsigned __int64 TransitionPteValid; // rbx
  _BYTE *v38; // r8
  unsigned __int64 v39; // rax
  char v40; // cl
  __int64 v41; // [rsp+0h] [rbp-70h]
  _BYTE v42[16]; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int8 v43; // [rsp+70h] [rbp+0h]
  __int64 v44; // [rsp+78h] [rbp+8h]
  __int64 v45; // [rsp+80h] [rbp+10h]
  _BYTE *v46; // [rsp+88h] [rbp+18h] BYREF
  __int64 v47; // [rsp+90h] [rbp+20h] BYREF
  __int64 v48; // [rsp+98h] [rbp+28h]
  __int64 v49; // [rsp+A0h] [rbp+30h]

  v2 = *(_QWORD *)(a2 + 152);
  v4 = *(_QWORD *)a1;
  v47 = 0LL;
  v6 = 0;
  v49 = v2;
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
  v44 = *(_QWORD *)(a1 + 56);
  v45 = *(_QWORD *)(a1 + 72);
  MiUnlockFaultPageTable(a1 + 56);
  v43 = *(_BYTE *)(a1 + 68);
  if ( (*(_BYTE *)(a1 + 69) & 1) != 0 )
  {
    MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)v44, 1u);
  }
  else
  {
    MiUnlockWorkingSetShared(v44, 1u);
  }
  v44 = *(_QWORD *)(a1 + 16);
  if ( v10 )
  {
    *(_QWORD *)(a2 + 200) = v10;
    v6 = (*(_DWORD *)(v9 + 56) >> 5) & 1;
  }
  else
  {
    *(_QWORD *)(a2 + 200) = *(_QWORD *)(*(_QWORD *)(a2 + 200) + 56LL);
  }
  v11 = *(_QWORD *)(a1 + 16);
  if ( (v11 & 1) == 0 || *(_BYTE *)(v11 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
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
    v12 = v43;
    if ( v43 <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v33 = ~(unsigned __int16)(-1LL << (v43 + 1));
      v34 = (v33 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v33;
      if ( v34 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  else
  {
    v12 = v43;
  }
  __writecr8(v12);
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) != 0 )
  {
    v13 = (*(_DWORD *)(a2 + 312) >> 12) + (unsigned int)((*(_DWORD *)(a2 + 312) & 0xFFF) != 0);
    MiZeroPhysicalPage(
      6LL * *(_QWORD *)(a2 + 8 * v13 + 312),
      *(_QWORD *)(a2 + 8 * v13 + 312),
      1,
      *(unsigned __int8 *)(48LL * *(_QWORD *)(a2 + 8 * v13 + 312) - 0x220000000000LL + 34) >> 6);
  }
  v14 = *(_DWORD *)(a2 + 312);
  *(_DWORD *)(a2 + 184) = v14;
  v46 = 0LL;
  if ( *(_DWORD *)(a2 + 36) )
  {
    v6 = 2;
  }
  else
  {
    v15 = *(_DWORD *)(a2 + 192);
    if ( (v15 & 0x200008) != 0x200008 || (v15 & 0x100) != 0 )
    {
      if ( ((PerfGlobalGroupMask[0] & 0x2000) != 0 || (dword_140D0C394 & 1) != 0)
        && (v15 & 0x100) == 0
        && (v15 & 8) == 0 )
      {
        v16 = *(_QWORD *)(a2 + 96);
        v17 = *(_QWORD *)(a2 + 224);
        v41 = *(_QWORD *)(a2 + 200);
        v46 = v42;
        PfHardFaultRecord((__int64)v42, v16, v14, v17, v41, v2);
      }
      v18 = *(_MMSUPPORT_FULL **)(a1 + 56);
      if ( (v18->Instance.Flags.u2 & 0x60) == 0x60 && !*((_QWORD *)MiGetSharedVm(v18) + 4) )
      {
        KiStackAttachProcess(PsInitialSystemProcess, 0, a2 + 104);
      }
      v6 |= 2u;
      MiIssueHardFaultIo(a2, v6 & 1, *(_QWORD *)(a1 + 16));
    }
  }
  v19 = *(_QWORD *)(a1 + 16);
  if ( (v19 & 1) != 0 )
  {
    v26 = v19 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( *(_BYTE *)v26 == 1 )
    {
      v27 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 184LL);
      if ( (v27 & 7u) >= 2 )
      {
        *(_DWORD *)(a2 + 192) ^= (*(_DWORD *)(a2 + 192) ^ (2 * v27 - 2)) & 6;
      }
      if ( v6 < 2 )
      {
        v35 = *(ULONG_PTR **)(v26 + 64);
        if ( *v35 == v26 + 56 )
        {
          *(_QWORD *)a2 = v26 + 56;
          *(_QWORD *)(a2 + 8) = v35;
          *v35 = a2;
          *(_QWORD *)(v26 + 64) = a2;
          *(_QWORD *)(v26 + 72) += *(unsigned int *)(a2 + 184);
          goto LABEL_52;
        }
      }
      else
      {
        v28 = *(ULONG_PTR **)(v26 + 48);
        v29 = v26 + 40;
        if ( *v28 == v29 )
        {
          *(_QWORD *)a2 = v29;
          *(_QWORD *)(a2 + 8) = v28;
          *v28 = a2;
          *(_QWORD *)(v29 + 8) = a2;
LABEL_52:
          KeGetCurrentIrql();
          __writecr8(1uLL);
          if ( (*(_BYTE *)(*(_QWORD *)(a1 + 56) + 184LL) & 7) != 0 )
          {
            v34 = (*(_WORD *)(v2 + 486))++ == 0xFFFF;
            if ( v34 && *(_QWORD *)(v2 + 152) != v2 + 152 )
            {
              KiCheckForKernelApcDelivery();
            }
          }
          else
          {
            KeLeaveCriticalRegionThread(v2);
          }
          MiRelockFaultState(a1 + 56, v45);
          return 0LL;
        }
      }
      __fastfail(3u);
    }
  }
  v20 = *(_QWORD *)(a2 + 248);
  v21 = *(_QWORD *)(a2 + 232);
  if ( !_bittest64((const signed __int64 *)(v20 + 40), 0x28u) && *(__int64 *)(v20 + 8) > 0 )
  {
    v20 = 0LL;
  }
  MiWaitForInPageComplete(a1, a2, (int *)&v46);
  result = MiFinishHardFault(a1, v45, a2, &v47);
  v23 = (int)v46;
  v24 = result;
  --*(_BYTE *)(v2 + 1390);
  LODWORD(v45) = v23;
  if ( !(_DWORD)result )
  {
    if ( !v20 )
    {
      v20 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v47) >> 12) & 0xFFFFFFFFFFLL)
          - 0x220000000000LL;
    }
    v25 = *(_DWORD *)(a1 + 8) & 2;
    if ( *(__int64 *)(v20 + 40) < 0 )
    {
      v21 = ((*(_QWORD *)a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v24 = MiCompleteProtoPteFault((ULONG_PTR *)a1, v47, (unsigned int)v25, 0, v44);
      if ( v24 >= 0 )
      {
        goto LABEL_32;
      }
      return (unsigned int)v24;
    }
    v48 = v44 & 1;
    if ( (v44 & 1) == 0 || *(_BYTE *)(v44 & 0xFFFFFFFFFFFFFFFEuLL) != 4 )
    {
      goto LABEL_86;
    }
    v36 = MI_READ_PTE_LOCK_FREE(v21) & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
    if ( MiPteInShadowRange(v21) )
    {
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (v36 & 1) != 0 )
        {
          v36 |= 0x8000000000000000uLL;
        }
        *(_QWORD *)v21 = v36;
        MiWritePteShadow(v21);
        goto LABEL_86;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (v36 & 1) != 0 )
      {
        v36 |= 0x8000000000000000uLL;
      }
    }
    *(_QWORD *)v21 = v36;
LABEL_86:
    TransitionPteValid = MiMakeTransitionPteValid(v21);
    if ( (unsigned int)MI_IS_SOFTWARE_PTE_SHADOW_STACK((_QWORD *)(v20 + 16)) )
    {
      TransitionPteValid |= 0x40uLL;
    }
    if ( v25 )
    {
      if ( MiOkToSetPteDirtyForNotValidFault(TransitionPteValid, *(_QWORD *)a1) && (TransitionPteValid & 0x800) != 0 )
      {
        TransitionPteValid |= 0x42uLL;
        if ( (*(_BYTE *)(v20 + 34) & 0x10) == 0 )
        {
          if ( (unsigned int)MiGetPagingFileOffset(v20 + 16) )
          {
            MiLockPageAndSetDirty(v20, 1);
          }
        }
      }
    }
    v38 = (_BYTE *)(v44 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( !v48 )
    {
      goto LABEL_109;
    }
    if ( *v38 == 4 )
    {
      if ( MiPteInShadowRange(v21) )
      {
        if ( MiPteHasShadow() )
        {
          if ( !HIBYTE(word_140C66DBC) && (TransitionPteValid & 1) != 0 )
          {
            TransitionPteValid |= 0x8000000000000000uLL;
          }
          *(_QWORD *)v21 = TransitionPteValid;
          MiWritePteShadow(v21);
          return 276LL;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (TransitionPteValid & 1) != 0 )
        {
          TransitionPteValid |= 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v21 = TransitionPteValid;
      return 276LL;
    }
    if ( *v38 == 5 )
    {
      v39 = v44 & 0xFFFFFFFFFFFFFFFEuLL;
      v40 = 0;
    }
    else
    {
LABEL_109:
      v40 = 0;
      v39 = 0LL;
      if ( v48 )
      {
        v40 = *v38 == 3;
      }
    }
    if ( (unsigned int)MiAllocateWsle(*(_QWORD *)(a1 + 56), v21, (_QWORD *)v20, 0, TransitionPteValid, v40, v39) )
    {
      v23 = v45;
LABEL_32:
      if ( dword_140C680A8 && v23 != 2 && (unsigned int)MiGetEffectivePagePriorityThread(v49) >= dword_140C680AC )
      {
        MiLogPageAccess(*(_QWORD *)(a1 + 56), v21 | 1);
      }
      if ( !v24 )
      {
        return 276;
      }
      return (unsigned int)v24;
    }
    MiLockAndDecrementShareCount((struct _KTHREAD *)v20, 0);
    return (unsigned int)-1073741801;
  }
  return result;
}
