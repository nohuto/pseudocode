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
  _BYTE *v6; // rdx
  struct _KTHREAD *CurrentThread; // r14
  int v8; // eax
  ULONG_PTR v9; // r12
  __int64 v10; // r11
  __int64 v11; // r15
  _BYTE *v12; // r14
  __int16 v13; // ax
  bool v14; // cl
  void *v15; // rdx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  char v18; // r13
  int v19; // r8d
  void *SessionVm; // r12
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
  _MMSUPPORT_FULL *v32; // rbx
  unsigned __int64 v33; // rdx
  char v34; // al
  KIRQL v35; // al
  _QWORD *v36; // r15
  unsigned __int64 v37; // r13
  int v38; // ecx
  __int64 v39; // rax
  unsigned __int64 v40; // r10
  __int64 v41; // rax
  __int64 v42; // xmm1_8
  unsigned __int64 v43; // rax
  int v44; // ebx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v48; // eax
  bool v49; // zf
  unsigned __int64 v50; // rdx
  unsigned __int8 v51; // al
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v53; // rax
  ULONG_PTR v54; // rdx
  ULONG_PTR v55; // r9
  __int64 v56; // rax
  __int64 v57; // rcx
  _BYTE *v58; // rax
  __int64 v59; // rcx
  _BYTE *v60; // rax
  __int64 v61; // rcx
  _BYTE *v62; // rax
  __int64 v63; // rax
  __int64 v64; // rcx
  _BYTE *v65; // rax
  char v66; // [rsp+30h] [rbp-69h]
  int v67; // [rsp+34h] [rbp-65h] BYREF
  __int64 v68; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v69[16]; // [rsp+40h] [rbp-59h] BYREF

  v2 = 0LL;
  v68 = 0LL;
  v67 = 0;
  memset(v69, 0, sizeof(v69));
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
  v66 = 0;
  v6 = (_BYTE *)(*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (*(_QWORD *)(a1 + 16) & 1) != 0 && (*v6 == 7 || *v6 == 8) )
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
  v8 = *((_DWORD *)&CurrentThread[1].SwapListEntry + 3);
  if ( (v8 & 0x400) != 0
    || (v8 & 0x100) != 0 && (unsigned int)MiTransientPageListWriter((unsigned __int64)CurrentThread, *(_QWORD *)a1) )
  {
    return 3221225477LL;
  }
  v9 = *(_QWORD *)a1;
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
      if ( v36 && v36[5] != ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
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
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v48 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v37 + 1));
        v49 = (v48 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v48;
        if ( v49 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v37);
    if ( v36 )
    {
      return 3221225477LL;
    }
  }
  v10 = *(_QWORD *)(a1 + 16);
  v11 = v10 & 1;
  v12 = (_BYTE *)(v10 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v10 & 1) != 0 )
  {
    if ( *v12 != 1 )
    {
      v17 = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL;
      if ( *v12 != 3 && *v12 != 6 )
      {
        goto LABEL_19;
      }
    }
    goto LABEL_97;
  }
  if ( !v10 )
  {
    goto LABEL_87;
  }
  v13 = *(_WORD *)(v10 + 368);
  v14 = 0;
  if ( v13 != 16 )
  {
    if ( v13 == 51 )
    {
      v15 = (void *)qword_140D1F370;
      goto LABEL_17;
    }
LABEL_87:
    v17 = (unsigned __int64)v12;
LABEL_19:
    v18 = 0;
    v12 = (_BYTE *)v17;
    goto LABEL_20;
  }
  if ( (*(_DWORD *)(v10 + 376) & 0x200) == 0
    && ((unsigned int)KiRspInIstStack(3u, *(_QWORD *)(v10 + 384)) || (unsigned int)KiRspInIstStack(2u, v50)) )
  {
    goto LABEL_87;
  }
  v15 = &ExpInterlockedPopEntrySListFault;
  v16 = *(_QWORD *)(v10 + 360);
  if ( KiDynamicTraceEnabled && v16 >= ControlPc && v16 < qword_140D1F2B0 )
  {
    v51 = KeGetCurrentIrql();
    v14 = v51 == 15;
  }
  else
  {
    v14 = 0;
  }
LABEL_17:
  if ( *(void **)(v10 + 360) != v15 )
  {
    v17 = (unsigned __int64)v12;
    if ( !v14 )
    {
      goto LABEL_19;
    }
  }
LABEL_97:
  v18 = 1;
LABEL_20:
  HIDWORD(v69[0]) = 1;
  v19 = byte_140C6A498[((v5 >> 39) & 0x1FF) - 256];
  if ( (*(_DWORD *)(a1 + 80) & 8) != 0 )
  {
    if ( v19 != 6 )
    {
      return 3221225477LL;
    }
    goto LABEL_27;
  }
  if ( (!v11 || *v12 != 1) && !v18 )
  {
    HIDWORD(v69[0]) = 3;
  }
  if ( v19 == 8 )
  {
    SessionVm = &unk_140C6F8C0;
  }
  else if ( v19 == 1 )
  {
    SessionVm = (void *)MiGetSessionVm();
    if ( !SessionVm )
    {
      goto LABEL_155;
    }
    v66 = 1;
  }
  else
  {
    if ( v19 == 6 )
    {
LABEL_27:
      SessionVm = &unk_140C69D40;
      goto LABEL_28;
    }
    if ( v19 == 12 )
    {
      SessionVm = &unk_140C69C00;
    }
    else
    {
      if ( v19 == 14 )
      {
        if ( !v11 || *v12 != 4 && *v12 != 1 )
        {
LABEL_155:
          if ( (v69[0] & 0x200000000LL) != 0 && !(unsigned int)MiGenerateAccessViolation((unsigned __int64 *)a1) )
          {
            KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 2uLL);
          }
          return 3221225477LL;
        }
        v38 = 4;
      }
      else
      {
        if ( v19 != 9 )
        {
          goto LABEL_155;
        }
        v38 = 3;
      }
      SessionVm = MiGetAnyMultiplexedVm(v38);
    }
  }
LABEL_28:
  if ( !(unsigned int)MiSynchronizeSystemVa((__int64)SessionVm, *(_QWORD *)a1, v19, 0, (__int64)v69) )
  {
    goto LABEL_155;
  }
  v21 = BYTE4(v69[0]) & 2;
  if ( (v69[0] & 0x200000000LL) == 0
    && (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
    && !MiIsWorkingSetTrimThread()
    && (unsigned int)MiGetSystemRegionType(v5) == 1
    || (v22 = MiCheckSystemPageTables((ULONG_PTR *)a1), v22 == 2) )
  {
    MiUnlockSystemVa((__int64)v69);
    goto LABEL_155;
  }
  if ( v22 == 1 )
  {
    MiUnlockSystemVa((__int64)v69);
    return 0LL;
  }
  v23 = v69[5];
  *(_OWORD *)(a1 + 56) = *(_OWORD *)&v69[3];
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
        v53 = *((_QWORD *)&Flink->Flink + ((v24 >> 3) & 0x1FF));
        if ( (v53 & 0x20) != 0 )
        {
          v25 |= 0x20uLL;
        }
        if ( (v53 & 0x42) != 0 )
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
        v55 = *(_QWORD *)(a1 + 16);
        if ( (v55 & 1) == 0 || *(_BYTE *)(v55 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
        {
          KeBugCheckEx(0x50u, *(_QWORD *)a1, *(_QWORD *)(a1 + 8), v55, 9uLL);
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
          *(_OWORD *)&v69[3] = *(_OWORD *)(a1 + 56);
          v69[5] = v42;
        }
        goto LABEL_67;
      }
      v30 = v25;
      if ( qword_140C65C00 && (v25 & 0x10) == 0 )
      {
        v30 = v25 & ~qword_140C65C00;
      }
      v28 = v66;
      v2 = v30 >> 16;
      if ( v66 && MiIsPrototypePteVadLookup(v25) )
      {
        v56 = MiCheckVirtualAddress(v40, &v67, &v68);
        v2 = v56;
        if ( !v56 )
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
            MiUnlockSystemVa((__int64)v69);
            return 3489660934LL;
          }
          goto LABEL_188;
        }
        v28 = v66;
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
        v59 = *(_QWORD *)(a1 + 16);
        v60 = (_BYTE *)(v59 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( (v59 & 1) != 0 )
        {
          if ( *v60 == 1 || *v60 == 3 || *v60 == 6 )
          {
            goto LABEL_188;
          }
        }
        else if ( KeInvalidAccessAllowed(v59, 0) )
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
        v28 = v66;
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
        v64 = *(_QWORD *)(a1 + 16);
        v65 = (_BYTE *)(v64 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( (v64 & 1) != 0 )
        {
          if ( *v65 == 1 || *v65 == 3 || *v65 == 6 )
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
        if ( !KeInvalidAccessAllowed(v64, 0) )
        {
          goto LABEL_221;
        }
        goto LABEL_188;
      }
    }
    if ( (*(_DWORD *)(a1 + 80) & 8) == 0 )
    {
      v61 = *(_QWORD *)(a1 + 16);
      v62 = (_BYTE *)(v61 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( (v61 & 1) != 0 )
      {
        if ( *v62 == 1 || *v62 == 3 || *v62 == 6 )
        {
          goto LABEL_207;
        }
      }
      else if ( KeInvalidAccessAllowed(v61, 0) )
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
    v63 = *(_QWORD *)(a1 + 16);
    if ( (v63 & 1) == 0 || *(_BYTE *)(v63 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
    {
      goto LABEL_188;
    }
    goto LABEL_40;
  }
  if ( (v25 & 0x80u) != 0LL )
  {
    v54 = *(_QWORD *)a1;
    if ( *(_QWORD *)a1 >= 0xFFFFF68000000000uLL && v54 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      if ( v21 )
      {
        KeBugCheckEx(0x50u, v54, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), 8uLL);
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
    v32 = (_MMSUPPORT_FULL *)v69[3];
    if ( v69[3] )
    {
      v33 = v69[5];
      if ( v69[5] )
      {
        if ( WORD1(v69[4]) )
        {
          MiEmptyDeferredWorkingSetEntries((__int64)&v69[3]);
          v33 = v69[5];
        }
        MiUnlockPageTableInternal((__int64)v32, v33);
        v34 = BYTE5(v69[4]) | 2;
      }
      else
      {
        v34 = BYTE5(v69[4]);
      }
      if ( (v34 & 1) != 0 )
      {
        MiUnlockWorkingSetExclusive(v32, BYTE4(v69[4]));
      }
      else
      {
        MiUnlockWorkingSetShared((__int64)v32, BYTE4(v69[4]));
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
  MiUnlockSystemVa((__int64)v69);
  if ( v44 < 0 )
  {
    MiCopyOnWriteCheckConditions((__int64)SessionVm, v44);
  }
  return 0LL;
}
