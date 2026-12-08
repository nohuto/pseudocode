/*
 * XREFs of MiUserFault
 * Callers:
 *     MmAccessFault
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllowGuardFault
 *     MiCheckFatalAccessViolation
 *     MiCheckForUserStackOverflow
 *     MiCheckHoldFaultForHotPatch
 *     MiCheckVirtualAddress
 *     MiDelayFaultingThread
 *     MiEmptyDeferredWorkingSetEntries
 *     MiIsVadEligibleForCommitRelease
 *     MiLocateAddress
 *     MiLockTransitionLeafPageEx
 *     MiLockVadTree
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleaseFaultState
 *     MiResolvePageTablePage
 *     MiUnlockPageTableInternal
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiValidFault
 *     MiWaitForRotateToComplete
 *     MiWritePteShadow
 *     MiZeroFault
 */

__int64 __fastcall MiUserFault(unsigned __int64 a1)
{
  __int64 **v1; // r12
  int v3; // r8d
  _KPROCESS *Process; // rbp
  __int64 v5; // r9
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r10
  unsigned __int16 *v8; // r14
  unsigned __int8 v9; // al
  volatile __int32 *v10; // rbx
  unsigned __int8 v11; // di
  unsigned __int8 CurrentIrql; // dl
  _KPROCESS *v13; // rcx
  unsigned __int64 v14; // rcx
  _KPROCESS *v15; // rbx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int valid; // ebx
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // edx
  __int64 v23; // r8
  unsigned __int64 v24; // rbx
  char v25; // di
  unsigned int v27; // eax
  char v28; // bl
  unsigned int v29; // r13d
  _QWORD *v30; // rdx
  _MMSUPPORT_FULL *v31; // rdi
  unsigned __int8 v32; // dl
  _MMSUPPORT_FULL *v33; // rdi
  unsigned __int8 v34; // dl
  unsigned __int64 v35; // rax
  __int64 v36; // rbx
  unsigned __int64 v37; // rcx
  __int64 v38; // rdi
  volatile signed __int32 *v39; // rcx
  __int64 v40; // rdi
  unsigned __int64 v41; // rdi
  bool v42; // sf
  bool v43; // of
  _DWORD *SchedulerAssist; // r10
  __int64 v45; // r8
  _DWORD *v46; // r9
  __int64 v47; // r8
  __int64 **Address; // rax
  struct _LIST_ENTRY *Flink; // r8
  __int64 v50; // rcx
  struct _LIST_ENTRY *v51; // r8
  __int64 v52; // rcx
  struct _LIST_ENTRY *v53; // r9
  __int64 v54; // rax
  __int64 v55; // rbp
  __int64 v56; // rax
  __int64 v57; // rdi
  unsigned __int64 v58; // rbx
  int v59; // [rsp+20h] [rbp-68h] BYREF
  __int64 v60; // [rsp+28h] [rbp-60h] BYREF
  __int64 v61[3]; // [rsp+30h] [rbp-58h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  char v63; // [rsp+90h] [rbp+8h] BYREF
  signed __int32 v64; // [rsp+98h] [rbp+10h]
  int v65; // [rsp+A0h] [rbp+18h] BYREF
  signed __int32 v66; // [rsp+A8h] [rbp+20h]

  v1 = 0LL;
  v65 = 0;
  v60 = 0LL;
  v3 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  *(_QWORD *)(a1 + 56) = (char *)Process + 1664;
  if ( *(_DWORD *)&Process[1].Spare2[7] <= 0x10u
    || (HIDWORD(Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
    || (v5 = *(_QWORD *)(qword_140C67488 + 8LL * Process[1].IdealProcessor[25]), *(_DWORD *)(v5 + 1192))
    && *(_KPROCESS **)(v5 + 1344) == Process )
  {
    if ( !dword_140C6979C )
    {
      goto LABEL_11;
    }
    v3 = 3;
    goto LABEL_112;
  }
  v6 = *(_QWORD *)(v5 + 17600);
  if ( (unsigned __int16)KeNumberNodes <= 1u
    || (v30 = (_QWORD *)(*(_QWORD *)(v5 + 16) + 25408LL * KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0]),
        v7 = 16LL * (v30[268] + v30[269])
           + ((v30[134] + v30[135]) << 9)
           + ((*v30 + v30[1]) << 18)
           + v30[2844]
           + v30[2845],
        v7 < 0x420)
    && v6 >= v7 >> 4
    || !v7 )
  {
    v7 = *(_QWORD *)(v5 + 17216);
  }
  if ( v7 >= 0x420 || v6 < 0x4000 && v6 < v7 >> 4 )
  {
    if ( dword_140C6979C )
    {
      v3 = 3;
    }
  }
  else
  {
    v43 = __OFSUB__(Process->BasePriority, 9);
    v42 = (char)(Process->BasePriority - 9) < 0;
    *(_DWORD *)&Process[1].Spare2[7] = 0;
    LOBYTE(v3) = v42 == v43;
    ++v3;
  }
  if ( v3 )
  {
LABEL_112:
    MiDelayFaultingThread(v3);
  }
LABEL_11:
  v8 = (unsigned __int16 *)&unk_140C6A240;
  v9 = Process[1].IdealProcessor[30] & 7;
  if ( v9 > 4u )
  {
    if ( v9 != 5 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v45) = 4;
        }
        else
        {
          v45 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v45;
      }
      goto LABEL_20;
    }
    goto LABEL_13;
  }
  if ( v9 != 2 )
  {
LABEL_13:
    v10 = (volatile __int32 *)&Process[1].IdealNode[2];
    goto LABEL_14;
  }
  v10 = (volatile __int32 *)&unk_140C6A240;
LABEL_14:
  v11 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu )
  {
    v46 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v11 == 2 )
    {
      LODWORD(v47) = 4;
    }
    else
    {
      v47 = (-1LL << (v11 + 1)) & 4;
    }
    v46[5] |= v47;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v10, v11);
  }
  else
  {
    _m_prefetchw((const void *)v10);
    v64 = *v10 & 0x7FFFFFFF;
    v66 = v64 + 1;
    v66 = _InterlockedCompareExchange(v10, v64 + 1, v64);
    if ( v66 != v64 )
    {
      while ( v66 >= 0 )
      {
        v64 = v66;
        v66 = _InterlockedCompareExchange(v10, v66 + 1, v66);
        if ( v66 == v64 )
        {
          goto LABEL_17;
        }
      }
      ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)v10, v11);
    }
  }
LABEL_17:
  if ( *((_DWORD *)v10 + 1) )
  {
    _InterlockedExchange(v10 + 1, 0);
  }
  CurrentIrql = v11;
LABEL_20:
  *(_BYTE *)(a1 + 68) = CurrentIrql;
  v13 = KeGetCurrentThread()->ApcState.Process;
  if ( (v13[1].IdealProcessor[30] & 7) != 2 )
  {
    v8 = &v13[1].IdealNode[2];
  }
  if ( (HIBYTE(v13[1].IdealProcessor[31]) & 0x60) == 0x60 && *((_QWORD *)v8 + 4) && a1 < 0xFFFF800000000000uLL )
  {
    MiLockVadTree(1);
    Address = MiLocateAddress(a1);
    if ( !Address || MiIsVadEligibleForCommitRelease((__int64)Address) )
    {
      MiUnlockVadTree(1, 0x11u);
      valid = -1073741819;
      goto LABEL_62;
    }
    MiUnlockVadTree(1, 0x11u);
  }
  v14 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 > 0x7FFFFFFEFFFFuLL && v14 < 0xFFFF800000000000uLL )
  {
    valid = -1073741819;
    goto LABEL_62;
  }
  v15 = KeGetCurrentThread()->ApcState.Process;
  if ( v15[1].Affinity.StaticBitmap[9] && (unsigned int)MiWaitForRotateToComplete(v14, a1 + 56)
    || (v16 = v15[2].ActiveProcessors.StaticBitmap[2]) != 0
    && (unsigned int)MiCheckHoldFaultForHotPatch(v16, (unsigned __int64 *)a1)
    || (v17 = MiResolvePageTablePage(a1), valid = v17, v17 == -1073740748) )
  {
    valid = 0;
    goto LABEL_62;
  }
  if ( v17 < 0 )
  {
LABEL_62:
    v33 = *(_MMSUPPORT_FULL **)(a1 + 56);
    if ( *(_QWORD *)(a1 + 72) )
    {
      if ( *(_WORD *)(a1 + 66) )
      {
        MiEmptyDeferredWorkingSetEntries(a1 + 56);
      }
      MiUnlockPageTableInternal((__int64)v33, *(_QWORD *)(a1 + 72));
      *(_BYTE *)(a1 + 69) |= 2u;
      *(_QWORD *)(a1 + 72) = 0LL;
    }
    v34 = *(_BYTE *)(a1 + 68);
    if ( (*(_BYTE *)(a1 + 69) & 1) != 0 )
    {
      MiUnlockWorkingSetExclusive(v33, v34);
    }
    else
    {
      MiUnlockWorkingSetShared((__int64)v33, v34);
    }
    return valid;
  }
  v19 = *(_QWORD *)(a1 + 24);
  v20 = *(_QWORD *)v19;
  if ( v19 >= 0xFFFFF6FB7DBED000uLL
    && v19 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1 )
  {
    if ( (v20 & 1) == 0 )
    {
      goto LABEL_30;
    }
    if ( (v20 & 0x20) == 0 || (v20 & 0x42) == 0 )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v50 = *((_QWORD *)&Flink->Flink + ((v19 >> 3) & 0x1FF));
        if ( (v50 & 0x20) != 0 )
        {
          v20 |= 0x20uLL;
        }
        if ( (v50 & 0x42) != 0 )
        {
          v20 |= 0x42uLL;
        }
      }
    }
  }
  if ( (v20 & 1) != 0 )
  {
    valid = MiValidFault(a1, v20);
    goto LABEL_62;
  }
LABEL_30:
  v21 = *(_QWORD *)(a1 + 8);
  if ( (v21 & 2) != 0 && (Process[1].DirectoryTableBase & 0x1000000000LL) != 0 && *(_QWORD *)a1 < 0xFFFF800000000000uLL )
  {
    *(_QWORD *)(a1 + 8) = v21 & 0xFFFFFFFFFFFFFFFDuLL;
  }
  if ( v20 )
  {
    v65 = (v20 >> 5) & 0x1F;
    if ( (v20 & 0x400) != 0 )
    {
      v35 = *(_QWORD *)v19;
      if ( v19 >= 0xFFFFF6FB7DBED000uLL
        && v19 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v35 & 1) != 0
        && ((v35 & 0x20) == 0 || (v35 & 0x42) == 0) )
      {
        v51 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v51 )
        {
          v52 = *((_QWORD *)&v51->Flink + ((v19 >> 3) & 0x1FF));
          if ( (v52 & 0x20) != 0 )
          {
            v35 |= 0x20uLL;
          }
          if ( (v52 & 0x42) != 0 )
          {
            v35 |= 0x42uLL;
          }
        }
      }
      v36 = (v35 >> 5) & 0x1F;
      if ( (v35 & 0x400) == 0 )
      {
        goto LABEL_82;
      }
      v37 = v35;
      if ( qword_140C65C00 && (v35 & 0x10) == 0 )
      {
        v37 = v35 & ~qword_140C65C00;
      }
      if ( HIDWORD(v37) == 0xFFFFFFFF )
      {
        v61[0] = 0LL;
        v59 = 0;
        v38 = MiCheckVirtualAddress((__int64)(v19 << 25) >> 16, &v59, v61);
        if ( v61[0] )
        {
          v39 = (volatile signed __int32 *)(KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[28]
                                          + 284);
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
          {
            ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v39, retaddr);
          }
          else
          {
            _InterlockedAnd(v39, 0xBFFFFFFF);
            _InterlockedDecrement(v39);
          }
        }
      }
      else
      {
LABEL_82:
        v40 = v35;
        if ( qword_140C65C00 && (v35 & 0x10) == 0 )
        {
          v40 = v35 & ~qword_140C65C00;
        }
        v38 = v40 >> 16;
        LODWORD(v36) = 256;
        if ( (v35 & 8) != 0 )
        {
          LODWORD(v36) = 1;
        }
      }
      v65 = v36;
      v60 = v38;
      if ( !v38 )
      {
        valid = -1073741819;
        goto LABEL_62;
      }
    }
LABEL_34:
    if ( v65 == 256 )
    {
LABEL_44:
      *(_QWORD *)(a1 + 96) = v60;
      return 3221225494LL;
    }
    v22 = *(_DWORD *)(a1 + 8) & 2;
    v23 = *(_QWORD *)(a1 + 16);
    if ( (*(_DWORD *)(a1 + 80) & 0x20) == 0 || v19 <= 0xFFFFF6BFFFFFFF78uLL && v19 >= 0xFFFFF68000000000uLL )
    {
      v24 = *(_QWORD *)v19;
      if ( v19 >= 0xFFFFF6FB7DBED000uLL
        && v19 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1 )
      {
        if ( (v24 & 1) == 0 )
        {
          goto LABEL_40;
        }
        if ( (v24 & 0x20) == 0 || (v24 & 0x42) == 0 )
        {
          v53 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( v53 )
          {
            v54 = *((_QWORD *)&v53->Flink + ((v19 >> 3) & 0x1FF));
            if ( (v54 & 0x20) != 0 )
            {
              v24 |= 0x20uLL;
            }
            if ( (v54 & 0x42) != 0 )
            {
              v24 |= 0x42uLL;
            }
          }
        }
      }
      if ( (v24 & 1) == 0 )
      {
LABEL_40:
        v25 = v65;
        if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
        {
          v22 = 1;
        }
        if ( *((char *)MiReadWrite + (v65 & 7)) - v22 >= 10 )
        {
          if ( (v65 & 0xFFFFFFF8) != 0x10 || (v23 & 1) != 0 && *(_BYTE *)(v23 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
          {
            goto LABEL_44;
          }
          if ( MiAllowGuardFault(*(_QWORD *)(a1 + 16)) )
          {
            if ( (v24 & 0x800) == 0 || (v24 & 0x400) != 0 )
            {
              v41 = v24 & 0xFFFFFFFFFFFFFC1FuLL | (32LL * (v25 & 0xF));
              if ( MiPteInShadowRange(v19) )
              {
                if ( MiPteHasShadow() )
                {
                  if ( !HIBYTE(word_140C66DBC) && (v41 & 1) != 0 )
                  {
                    v41 |= 0x8000000000000000uLL;
                  }
                  *(_QWORD *)v19 = v41;
                  MiWritePteShadow(v19);
                  goto LABEL_93;
                }
                if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                  && (v41 & 1) != 0 )
                {
                  v41 |= 0x8000000000000000uLL;
                }
              }
              *(_QWORD *)v19 = v41;
LABEL_93:
              MiReleaseFaultState(a1 + 56, 0x11u, 0LL);
              return MiCheckForUserStackOverflow(*(_QWORD *)a1, 0);
            }
            v55 = MiLockTransitionLeafPageEx(v19, 0LL, 0);
            v56 = MI_READ_PTE_LOCK_FREE(v19);
            v57 = v25 & 0xF;
            if ( v55 )
            {
              *(_QWORD *)(v55 + 16) = (32LL * (unsigned int)v57) | *(_QWORD *)(v55 + 16) & 0xFFFFFFFFFFFFFC1FuLL;
            }
            v58 = (32 * v57) | v56 & 0xFFFFFFFFFFFFFC1FuLL;
            if ( MiPteInShadowRange(v19) )
            {
              if ( MiPteHasShadow() )
              {
                if ( !HIBYTE(word_140C66DBC) && (v58 & 1) != 0 )
                {
                  v58 |= 0x8000000000000000uLL;
                }
                *(_QWORD *)v19 = v58;
                MiWritePteShadow(v19);
                goto LABEL_192;
              }
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                && (v58 & 1) != 0 )
              {
                v58 |= 0x8000000000000000uLL;
              }
            }
            *(_QWORD *)v19 = v58;
LABEL_192:
            if ( v55 )
            {
              _InterlockedAnd64((volatile signed __int64 *)(v55 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            }
            goto LABEL_93;
          }
        }
        goto LABEL_102;
      }
      if ( (*(_DWORD *)(a1 + 8) & 2) == 0 || (v24 & 0xA00) != 0 )
      {
        goto LABEL_44;
      }
    }
LABEL_102:
    if ( *(_QWORD *)a1 < 0xFFFF800000000000uLL )
    {
      MiLockVadTree(1);
      v1 = MiLocateAddress(*(_QWORD *)a1);
      MiUnlockVadTree(1, 0x11u);
    }
    MiCheckFatalAccessViolation(*(_QWORD *)a1, (__int64)v1, *(_QWORD *)(a1 + 8), (__int64)Process);
    *(_QWORD *)(a1 + 88) = v1;
    MiReleaseFaultState(a1 + 56, 0x11u, 0LL);
    return 3221225477LL;
  }
  v63 = 0;
  v27 = MiZeroFault(a1, &v63, &v65, &v60);
  v28 = v63;
  v29 = v27;
  if ( !v63 )
  {
    goto LABEL_34;
  }
  v31 = *(_MMSUPPORT_FULL **)(a1 + 56);
  if ( *(_QWORD *)(a1 + 72) )
  {
    if ( *(_WORD *)(a1 + 66) )
    {
      MiEmptyDeferredWorkingSetEntries(a1 + 56);
    }
    MiUnlockPageTableInternal((__int64)v31, *(_QWORD *)(a1 + 72));
    *(_BYTE *)(a1 + 69) |= 2u;
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  v32 = *(_BYTE *)(a1 + 68);
  if ( (*(_BYTE *)(a1 + 69) & 1) != 0 )
  {
    MiUnlockWorkingSetExclusive(v31, v32);
  }
  else
  {
    MiUnlockWorkingSetShared((__int64)v31, v32);
  }
  if ( v28 == 2 )
  {
    return (unsigned int)MiCheckForUserStackOverflow(*(_QWORD *)a1, 1);
  }
  return v29;
}
