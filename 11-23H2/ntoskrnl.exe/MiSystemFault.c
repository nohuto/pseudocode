/*
 * XREFs of MiSystemFault
 * Callers:
 *     MmAccessFault
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeBugCheckEx
 *     KeInvalidAccessAllowed
 *     KiRemoveSystemWorkPriorityKick
 *     KiRspInIstStack
 *     memset
 *     MiCheckSystemNxFault
 *     MiCheckSystemPageTables
 *     MiCheckVirtualAddress
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiEmptyDeferredWorkingSetEntries
 *     MiGenerateAccessViolation
 *     MiGetAnyMultiplexedVm
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiHyperSpaceSize
 *     MiIsPrototypePteVadLookup
 *     MiIsWorkingSetTrimThread
 *     MiNoFaultFound
 *     MiResolveDemandZeroFault
 *     MiSynchronizeSystemVa
 *     MiTransientPageListWriter
 *     MiUnlockPageTableInternal
 *     MiUnlockSystemVa
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiUpdatePfnForPrefetchByPte
 */

__int64 __fastcall MiSystemFault(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // eax
  ULONG_PTR v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 SchedulerAssist; // r9
  _BYTE *v7; // rdx
  struct _KTHREAD *CurrentThread; // r14
  int v9; // eax
  ULONG_PTR v10; // r12
  __int64 v11; // r11
  __int64 v12; // r15
  _BYTE *v13; // r14
  __int16 v14; // ax
  bool v15; // cl
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  char v18; // r13
  __int64 v19; // r8
  char *SessionVm; // r12
  int v21; // r14d
  int v22; // eax
  __int64 v23; // xmm1_8
  unsigned __int64 v24; // r15
  volatile unsigned __int64 v25; // rbx
  volatile unsigned __int64 v26; // r14
  __int64 v27; // r15
  char v28; // r8
  __int64 v30; // rsi
  __int64 v31; // rax
  __int64 v32; // rbx
  unsigned __int64 v33; // rdx
  char v34; // al
  KIRQL v35; // al
  _QWORD *v36; // r15
  unsigned __int64 v37; // r13
  char *AnyMultiplexedVm; // rax
  __int64 v39; // rax
  unsigned __int64 v40; // r10
  __int64 v41; // rax
  __int64 v42; // xmm1_8
  unsigned __int64 v43; // rax
  int v44; // ebx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  int v47; // eax
  bool v48; // zf
  unsigned __int8 v49; // al
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v51; // rax
  ULONG_PTR v52; // rdx
  ULONG_PTR v53; // r9
  __int64 v54; // rax
  __int64 v55; // rcx
  _BYTE *v56; // rax
  __int64 v57; // rcx
  _BYTE *v58; // rax
  __int64 v59; // rcx
  _BYTE *v60; // rax
  __int64 v61; // rax
  __int64 v62; // rcx
  _BYTE *v63; // rax
  char v64; // [rsp+30h] [rbp-69h]
  int v65; // [rsp+34h] [rbp-65h] BYREF
  __int64 v66; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v67[16]; // [rsp+40h] [rbp-59h] BYREF

  v2 = 0LL;
  v66 = 0LL;
  v65 = 0;
  memset(v67, 0, sizeof(v67));
  v3 = *(_DWORD *)(a1 + 80);
  if ( (v3 & 0x20) != 0 )
  {
    return 3221225477LL;
  }
  if ( (v3 & 0x10) != 0 )
  {
    KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 0xEuLL);
  }
  v4 = *(_QWORD *)a1;
  v5 = *(_QWORD *)a1;
  SchedulerAssist = 0xFFFFF6FFFFFFFFFFuLL;
  if ( *(_QWORD *)a1 >= 0xFFFFF68000000000uLL )
  {
    while ( v5 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v5 = (__int64)(v5 << 25) >> 16;
      if ( v5 < 0xFFFFF68000000000uLL )
      {
        goto LABEL_4;
      }
    }
  }
  else
  {
LABEL_4:
    if ( v4 < 0xFFFFF68000000000uLL )
    {
      goto LABEL_5;
    }
  }
  if ( v4 <= 0xFFFFF6FFFFFFFFFFuLL && v5 >= qword_140C6A618 && v5 <= qword_140C67130 )
  {
    *(_QWORD *)(a1 + 8) |= 2uLL;
  }
LABEL_5:
  v64 = 0;
  v7 = (_BYTE *)(*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (*(_QWORD *)(a1 + 16) & 1) != 0 && (*v7 == 7 || *v7 == 8) )
  {
    if ( v4 < 0xFFFFF68000000000uLL
      || v4 > 0xFFFFF6FFFFFFFFFFuLL
      || v5 > 0x7FFFFFFEFFFFLL && (v5 < qword_140C6A618 || v5 > qword_140C67130) )
    {
      return 3489660934LL;
    }
    return 192LL;
  }
  if ( v5 < 0xFFFF800000000000uLL || v5 >= qword_140C67128 && v5 < qword_140C67128 + MiHyperSpaceSize() )
  {
    return 192LL;
  }
  CurrentThread = KeGetCurrentThread();
  v9 = *((_DWORD *)&CurrentThread[1].SwapListEntry + 3);
  if ( (v9 & 0x400) != 0
    || (v9 & 0x100) != 0 && (unsigned int)MiTransientPageListWriter((unsigned __int64)CurrentThread, *(_QWORD *)a1) )
  {
    return 3221225477LL;
  }
  v10 = *(_QWORD *)a1;
  if ( dword_140C67304 )
  {
    v35 = ExAcquireSpinLockShared(&dword_140C67300);
    v36 = (_QWORD *)qword_140C67308;
    v37 = v35;
    if ( qword_140C67308 )
    {
      do
      {
        if ( (unsigned __int64)CurrentThread > v36[3] )
        {
          v36 = (_QWORD *)v36[1];
        }
        else
        {
          if ( (unsigned __int64)CurrentThread >= v36[3] )
          {
            break;
          }
          v36 = (_QWORD *)*v36;
        }
      }
      while ( v36 );
      if ( v36 && v36[5] != ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
      {
        v36 = 0LL;
      }
    }
    ExReleaseSpinLockSharedFromDpcLevel(&dword_140C67300);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v37 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v7 = (_BYTE *)(-1LL << ((unsigned __int8)v37 + 1));
        SchedulerAssist = (unsigned __int64)CurrentPrcb->SchedulerAssist;
        v47 = ~(unsigned __int16)v7;
        v48 = (v47 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
        *(_DWORD *)(SchedulerAssist + 20) &= v47;
        if ( v48 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v37);
    if ( v36 )
    {
      return 3221225477LL;
    }
  }
  v11 = *(_QWORD *)(a1 + 16);
  v12 = v11 & 1;
  v13 = (_BYTE *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v11 & 1) != 0 )
  {
    if ( *v13 != 1 )
    {
      v17 = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL;
      if ( *v13 != 3 && *v13 != 6 )
      {
        goto LABEL_19;
      }
    }
    goto LABEL_97;
  }
  if ( !v11 )
  {
    goto LABEL_87;
  }
  v14 = *(_WORD *)(v11 + 368);
  v15 = 0;
  if ( v14 != 16 )
  {
    if ( v14 == 51 )
    {
      v7 = (_BYTE *)qword_140D1F370;
      goto LABEL_17;
    }
LABEL_87:
    v17 = (unsigned __int64)v13;
LABEL_19:
    v18 = 0;
    v13 = (_BYTE *)v17;
    goto LABEL_20;
  }
  if ( (*(_DWORD *)(v11 + 376) & 0x200) == 0
    && ((unsigned int)KiRspInIstStack(3u, *(_QWORD *)(v11 + 384))
     || (unsigned int)KiRspInIstStack(2u, (unsigned __int64)v7)) )
  {
    goto LABEL_87;
  }
  v7 = &ExpInterlockedPopEntrySListFault;
  v16 = *(_QWORD *)(v11 + 360);
  if ( KiDynamicTraceEnabled && v16 >= ControlPc && v16 < qword_140D1F2B0 )
  {
    v49 = KeGetCurrentIrql();
    v15 = v49 == 15;
  }
  else
  {
    v15 = 0;
  }
LABEL_17:
  if ( *(_BYTE **)(v11 + 360) != v7 )
  {
    v17 = (unsigned __int64)v13;
    if ( !v15 )
    {
      goto LABEL_19;
    }
  }
LABEL_97:
  v18 = 1;
LABEL_20:
  HIDWORD(v67[0]) = 1;
  v19 = byte_140C6A498[((v5 >> 39) & 0x1FF) - 256];
  if ( (*(_DWORD *)(a1 + 80) & 8) != 0 )
  {
    if ( (_DWORD)v19 != 6 )
    {
      return 3221225477LL;
    }
    goto LABEL_27;
  }
  if ( (!v12 || *v13 != 1) && !v18 )
  {
    HIDWORD(v67[0]) = 3;
  }
  if ( (_DWORD)v19 == 8 )
  {
    SessionVm = (char *)&unk_140C6F8C0;
  }
  else if ( (_DWORD)v19 == 1 )
  {
    SessionVm = (char *)MiGetSessionVm(byte_140C6A498, v7, v19);
    if ( !SessionVm )
    {
      goto LABEL_155;
    }
    v64 = 1;
  }
  else
  {
    if ( (_DWORD)v19 == 6 )
    {
LABEL_27:
      SessionVm = (char *)&unk_140C69D40;
      goto LABEL_28;
    }
    if ( (_DWORD)v19 == 12 )
    {
      SessionVm = (char *)&unk_140C69C00;
    }
    else
    {
      if ( (_DWORD)v19 == 14 )
      {
        if ( !v12 || *v13 != 4 && *v13 != 1 )
        {
LABEL_155:
          if ( (v67[0] & 0x200000000LL) != 0 && !(unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
          {
            KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 2uLL);
          }
          return 3221225477LL;
        }
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(4, v7, v19, SchedulerAssist);
      }
      else
      {
        if ( (_DWORD)v19 != 9 )
        {
          goto LABEL_155;
        }
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(3, v7, v19, SchedulerAssist);
      }
      SessionVm = AnyMultiplexedVm;
    }
  }
LABEL_28:
  if ( !(unsigned int)MiSynchronizeSystemVa((__int64)SessionVm, *(_QWORD *)a1, v19, 0, (__int64)v67) )
  {
    goto LABEL_155;
  }
  v21 = BYTE4(v67[0]) & 2;
  if ( (v67[0] & 0x200000000LL) == 0
    && (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
    && !MiIsWorkingSetTrimThread()
    && (unsigned int)MiGetSystemRegionType(v5) == 1
    || (v22 = MiCheckSystemPageTables((ULONG_PTR *)a1), v22 == 2) )
  {
    MiUnlockSystemVa((__int64)v67);
    goto LABEL_155;
  }
  if ( v22 == 1 )
  {
    MiUnlockSystemVa((__int64)v67);
    return 0LL;
  }
  v23 = v67[5];
  *(_OWORD *)(a1 + 56) = *(_OWORD *)&v67[3];
  *(_QWORD *)(a1 + 72) = v23;
  v24 = *(_QWORD *)(a1 + 24);
  v25 = *(_QWORD *)v24;
  if ( v24 >= 0xFFFFF6FB7DBED000uLL
    && v24 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1 )
  {
    if ( (v25 & 1) == 0 )
    {
      goto LABEL_34;
    }
    if ( (v25 & 0x20) == 0 || (v25 & 0x42) == 0 )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v51 = *((_QWORD *)&Flink->Flink + ((v24 >> 3) & 0x1FF));
        if ( (v51 & 0x20) != 0 )
        {
          v25 |= 0x20uLL;
        }
        if ( (v51 & 0x42) != 0 )
        {
          v25 |= 0x42uLL;
        }
      }
    }
  }
  if ( (v25 & 1) == 0 )
  {
LABEL_34:
    if ( *(_QWORD *)a1 >= 0xFFFFF68000000000uLL && *(_QWORD *)a1 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      if ( !v18 )
      {
        v53 = *(_QWORD *)(a1 + 16);
        if ( (v53 & 1) == 0 || *(_BYTE *)(v53 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
        {
          KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), v53, 9uLL);
        }
        goto LABEL_67;
      }
      goto LABEL_188;
    }
    if ( (v25 & 0x400) != 0 )
    {
      if ( (v25 & 2) != 0 )
      {
        v41 = *(_QWORD *)(a1 + 16);
        if ( (v41 & 1) == 0 || *(_BYTE *)(v41 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
        {
          LODWORD(v2) = MiResolveDemandZeroFault((unsigned __int64 *)a1, *(_QWORD *)(a1 + 24), 0LL, 0LL);
          v42 = *(_QWORD *)(a1 + 72);
          *(_OWORD *)&v67[3] = *(_OWORD *)(a1 + 56);
          v67[5] = v42;
        }
        goto LABEL_67;
      }
      v30 = v25;
      if ( qword_140C65C00 && (v25 & 0x10) == 0 )
      {
        v30 = v25 & ~qword_140C65C00;
      }
      v28 = v64;
      v2 = v30 >> 16;
      if ( v64 && MiIsPrototypePteVadLookup(v25) )
      {
        v54 = MiCheckVirtualAddress(v40, &v65, &v66);
        v2 = v54;
        if ( !v54 )
        {
          v55 = *(_QWORD *)(a1 + 16);
          v56 = (_BYTE *)(v55 & 0xFFFFFFFFFFFFFFFEuLL);
          if ( (v55 & 1) != 0 )
          {
            if ( *v56 == 1 || *v56 == 3 || *v56 == 6 )
            {
              goto LABEL_188;
            }
          }
          else if ( KeInvalidAccessAllowed(v55, 0) )
          {
            goto LABEL_188;
          }
          if ( !(unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
          {
            MiUnlockSystemVa((__int64)v67);
            return 3489660934LL;
          }
          goto LABEL_188;
        }
        v28 = v64;
      }
      v26 = v25 >> 5;
      goto LABEL_41;
    }
    v26 = v25 >> 5;
    v27 = (v25 >> 5) & 0x1F;
    if ( ((v25 >> 5) & 0x1F) == 0 && (v25 & 0x800) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 80) & 8) == 0 )
      {
        v57 = *(_QWORD *)(a1 + 16);
        v58 = (_BYTE *)(v57 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( (v57 & 1) != 0 )
        {
          if ( *v58 == 1 || *v58 == 3 || *v58 == 6 )
          {
            goto LABEL_188;
          }
        }
        else if ( KeInvalidAccessAllowed(v57, 0) )
        {
          goto LABEL_188;
        }
        if ( !(unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
        {
          KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 0LL);
        }
      }
LABEL_188:
      LODWORD(v2) = -1073741819;
      goto LABEL_67;
    }
    if ( v27 != 24 )
    {
      if ( v27 != 31 || (v39 = *(_QWORD *)(a1 + 16), (v39 & 1) != 0) && *(_BYTE *)(v39 & 0xFFFFFFFFFFFFFFFEuLL) == 4 )
      {
LABEL_40:
        v28 = v64;
LABEL_41:
        if ( (*(_BYTE *)(a1 + 8) & 2) == 0 || v2 || v28 || (v26 & 4) != 0 )
        {
          *(_QWORD *)(a1 + 96) = v2;
          return 3221225494LL;
        }
        if ( (*(_DWORD *)(a1 + 80) & 8) != 0 )
        {
          goto LABEL_188;
        }
        v62 = *(_QWORD *)(a1 + 16);
        v63 = (_BYTE *)(v62 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( (v62 & 1) != 0 )
        {
          if ( *v63 == 1 || *v63 == 3 || *v63 == 6 )
          {
            goto LABEL_188;
          }
LABEL_221:
          if ( !(unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
          {
            KeBugCheckEx(0xBEu, *(_QWORD *)a1, v25, *(_QWORD *)(a1 + 16), 0xEuLL);
          }
          goto LABEL_188;
        }
        if ( !KeInvalidAccessAllowed(v62, 0) )
        {
          goto LABEL_221;
        }
        goto LABEL_188;
      }
    }
    if ( (*(_DWORD *)(a1 + 80) & 8) == 0 )
    {
      v59 = *(_QWORD *)(a1 + 16);
      v60 = (_BYTE *)(v59 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( (v59 & 1) != 0 )
      {
        if ( *v60 == 1 || *v60 == 3 || *v60 == 6 )
        {
          goto LABEL_207;
        }
      }
      else if ( KeInvalidAccessAllowed(v59, 0) )
      {
        goto LABEL_207;
      }
      if ( !(unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
      {
        KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 1uLL);
      }
    }
LABEL_207:
    if ( v27 == 24 )
    {
      goto LABEL_188;
    }
    v61 = *(_QWORD *)(a1 + 16);
    if ( (v61 & 1) == 0 || *(_BYTE *)(v61 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
    {
      goto LABEL_188;
    }
    goto LABEL_40;
  }
  if ( (v25 & 0x80u) != 0LL )
  {
    v52 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 >= 0xFFFFF68000000000uLL && v52 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      if ( v21 )
      {
        KeBugCheckEx(0x50u, v52, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 8uLL);
      }
      goto LABEL_188;
    }
  }
  v31 = *(_QWORD *)(a1 + 16);
  if ( (v31 & 1) != 0 )
  {
    v43 = v31 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( *(_BYTE *)v43 == 1 )
    {
      MiUpdatePfnForPrefetchByPte(*(_QWORD *)(a1 + 24), *(_DWORD *)(v43 + 80) & 7, 0LL);
      goto LABEL_67;
    }
  }
  if ( (*(_BYTE *)(a1 + 8) & 2) == 0 )
  {
    MiCheckSystemNxFault(a1, v25, 2u);
    goto LABEL_66;
  }
  if ( (v25 & 0x800) != 0 )
  {
LABEL_66:
    MiNoFaultFound(a1, (volatile signed __int64 *)v24, *(_QWORD *)a1, *(_QWORD *)(a1 + 16), 1, v25);
LABEL_67:
    v32 = v67[3];
    if ( v67[3] )
    {
      v33 = v67[5];
      if ( v67[5] )
      {
        if ( WORD1(v67[4]) )
        {
          MiEmptyDeferredWorkingSetEntries((__int64)&v67[3]);
          v33 = v67[5];
        }
        MiUnlockPageTableInternal(v32, v33);
        v34 = BYTE5(v67[4]) | 2;
      }
      else
      {
        v34 = BYTE5(v67[4]);
      }
      if ( (v34 & 1) != 0 )
      {
        MiUnlockWorkingSetExclusive(v32, BYTE4(v67[4]));
      }
      else
      {
        MiUnlockWorkingSetShared(v32, BYTE4(v67[4]));
      }
    }
    return (unsigned int)v2;
  }
  if ( (v25 & 0x200) == 0 && (*(_DWORD *)(a1 + 80) & 8) == 0 )
  {
    if ( !(unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
    {
      KeBugCheckEx(0xBEu, *(_QWORD *)a1, v25, *(_QWORD *)(a1 + 16), 0xBuLL);
    }
    goto LABEL_188;
  }
  v44 = MiCopyOnWrite(*(_QWORD *)a1, *(_QWORD *)(a1 + 24), 0xFFFFFFFFFFFFFFFFuLL, 0);
  MiUnlockSystemVa((__int64)v67);
  if ( v44 < 0 )
  {
    MiCopyOnWriteCheckConditions((__int64)SessionVm, v44);
  }
  return 0LL;
}
