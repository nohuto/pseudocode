/*
 * XREFs of MiSplitPrivatePage
 * Callers:
 *     MiCopyToCfgBitMap
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiChargeFullProcessCommitment
 *     MiCommitPageTablesForVad
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiGetNextPageTable
 *     MiGetProtoPteAddress
 *     MiGetUsedPtesHandle
 *     MiIncreaseUsedPtesCount
 *     MiIsPrototypePteVadLookup
 *     MiLockWorkingSetShared
 *     MiMakeProtoLeafValid
 *     MiMakeSystemAddressValid
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReturnFullProcessCommitment
 *     MiSwizzleInvalidPte
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVadPureReserve
 *     MiWritePteShadow
 *     MmGetSessionIdEx
 */

__int64 __fastcall MiSplitPrivatePage(unsigned __int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v5; // r12
  unsigned __int64 v6; // r13
  __int64 v7; // rdx
  ULONG_PTR v8; // r8
  int v9; // eax
  unsigned __int64 v10; // r15
  int v11; // r14d
  char v12; // di
  unsigned __int8 v13; // r9
  ULONG_PTR v14; // rcx
  unsigned __int64 NextPageTable; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // ebx
  unsigned __int64 UsedPtesHandle; // rax
  char v24; // di
  int v25; // r14d
  __int64 v26; // rbx
  ULONG_PTR v27; // rdi
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct _KTHREAD *v31; // r8
  bool v32; // zf
  __int64 v33; // rdi
  struct _KTHREAD *v34; // r15
  ULONG_PTR v35; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v37; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  int v41; // edi
  __int16 v42; // ax
  unsigned __int64 v43; // rdi
  int v44; // eax
  unsigned int v45; // ebx
  signed __int32 v46; // eax
  signed __int32 v47; // ett
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  struct _KTHREAD *v51; // r8
  int v52; // [rsp+38h] [rbp-49h]
  int v53; // [rsp+40h] [rbp-41h]
  __int64 v54; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v55; // [rsp+50h] [rbp-31h]
  BOOL v56; // [rsp+54h] [rbp-2Dh]
  int v57; // [rsp+58h] [rbp-29h]
  struct _KTHREAD *v58; // [rsp+60h] [rbp-21h]
  _KPROCESS *Process; // [rsp+68h] [rbp-19h]
  int v60; // [rsp+70h] [rbp-11h] BYREF
  __int64 v61; // [rsp+78h] [rbp-9h]
  __int64 ProtoPteAddress; // [rsp+80h] [rbp-1h]
  __int64 v63[9]; // [rsp+90h] [rbp+Fh] BYREF
  unsigned __int8 v66; // [rsp+F8h] [rbp+77h]
  int v67; // [rsp+100h] [rbp+7Fh]

  CurrentThread = KeGetCurrentThread();
  v58 = CurrentThread;
  v60 = 0;
  Process = CurrentThread->ApcState.Process;
  v5 = (__int64)&Process[1].ActiveProcessors.StaticBitmap[26];
  v56 = MiVadPureReserve(a2);
  v6 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v63[0] = *(_QWORD *)(v7 + 72);
  v9 = MiChargeFullProcessCommitment(v8, 1uLL);
  v10 = 0LL;
  v53 = 0;
  v52 = 0;
  v57 = 0;
  v11 = (*(_DWORD *)(a2 + 48) >> 12) & 0x7F;
  v67 = v9;
  v61 = v9;
  v12 = MiLockWorkingSetShared((__int64)&Process[1].ActiveProcessors.StaticBitmap[26]);
  v66 = v12;
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = v12;
      v14 = v6;
      if ( !v56 )
      {
        goto LABEL_47;
      }
      NextPageTable = MiGetNextPageTable(v6, v6, 0LL, v12, 0, &v60);
      if ( NextPageTable )
      {
        v10 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
      if ( v6 != NextPageTable )
      {
        if ( v10 )
        {
          MiUnlockPageTableInternal(v5, v10);
        }
        LOBYTE(v16) = v12;
        MiUnlockWorkingSetShared(v5, v16);
        if ( v61 < 0 )
        {
          return (unsigned int)v67;
        }
        v55 = 0;
        --CurrentThread->SpecialApcDisable;
        v33 = 0LL;
        v34 = KeGetCurrentThread();
        v35 = (ULONG_PTR)&Process[1].Affinity.StaticBitmap[8];
        v57 = 1;
        _disable();
        AbEntrySummary = v34->AbEntrySummary;
        if ( v34->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(0LL, (__int64)v34)) != 0 )
        {
          _BitScanForward(&v37, AbEntrySummary);
          v55 = v37;
          v34->AbEntrySummary = AbEntrySummary & ~(1 << v37);
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v46 = *SchedulerAssist;
            do
            {
              v47 = v46;
              v46 = _InterlockedCompareExchange(SchedulerAssist, v46 & 0xFFDFFFFF, v46);
            }
            while ( v47 != v46 );
            if ( (v46 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
          _enable();
          v33 = (__int64)(&v34[1].Process + 12 * v55);
          if ( v35 - qword_140C65AA8 < 0x8000000000LL )
          {
            SessionId = MmGetSessionIdEx((__int64)v34->ApcState.Process);
          }
          else
          {
            SessionId = -1;
          }
          *(_DWORD *)(v33 + 8) = SessionId;
          *(_QWORD *)v33 = v35 & 0x7FFFFFFFFFFFFFFCLL;
        }
        if ( _interlockedbittestandset64((volatile signed __int32 *)v35, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v35, v33, v35);
        }
        if ( v33 )
        {
          *(_BYTE *)(v33 + 18) = 1;
        }
        v41 = MiCommitPageTablesForVad(a2, a1, a1);
        if ( v41 < 0 )
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v35, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)v35);
          }
          KeAbPostRelease(v35);
          v51 = v58;
          v32 = v58->SpecialApcDisable++ == -1;
          if ( v32 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v51->ApcState.ApcListHead[0].Flink != &v51->152 )
          {
            KiCheckForKernelApcDelivery(v50, v49);
          }
          if ( v67 >= 0 )
          {
            MiReturnFullProcessCommitment((ULONG_PTR)Process, 1uLL);
          }
          return (unsigned int)v41;
        }
        v10 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v66 = MiLockWorkingSetShared(v5);
        v13 = v66;
        v14 = v6;
LABEL_47:
        MiMakeSystemAddressValid(v14, 0LL, v11, v13, 0);
      }
      ProtoPteAddress = MiGetProtoPteAddress(a2, a1 >> 12, 0, v63);
      v17 = ProtoPteAddress;
      v54 = MI_READ_PTE_LOCK_FREE(v6);
      v19 = v54;
      if ( v54 )
      {
        goto LABEL_7;
      }
      if ( v61 < 0 )
      {
LABEL_96:
        if ( v10 )
        {
          MiUnlockPageTableInternal(v5, v10);
        }
        v45 = v67;
LABEL_99:
        LOBYTE(v18) = v66;
        MiUnlockWorkingSetShared(v5, v18);
        return v45;
      }
      UsedPtesHandle = MiGetUsedPtesHandle(a1);
      MiIncreaseUsedPtesCount(UsedPtesHandle, 1u);
      if ( v56 )
      {
        if ( !v17 )
        {
          goto LABEL_16;
        }
        v42 = MI_READ_PTE_LOCK_FREE(((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        if ( (v42 & 1) == 0 && (v42 & 0x3E0) == 0 )
        {
          goto LABEL_16;
        }
      }
      v19 = MiSwizzleInvalidPte(-4294966240LL);
      v54 = v19;
      v43 = v19;
      if ( MiPteInShadowRange(v6) )
      {
        if ( MiPteHasShadow() )
        {
          v44 = 1;
          if ( !HIBYTE(word_140C66DBC) && (v19 & 1) != 0 )
          {
            v43 = v19 | 0x8000000000000000uLL;
          }
          goto LABEL_52;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v32 = (v19 & 1) == 0;
          v19 = v54;
          if ( !v32 )
          {
            v43 |= 0x8000000000000000uLL;
          }
        }
        else
        {
          v19 = v54;
        }
      }
      v44 = 0;
LABEL_52:
      *(_QWORD *)v6 = v43;
      if ( v44 )
      {
        MiWritePteShadow(v6, v43);
      }
      v17 = ProtoPteAddress;
LABEL_7:
      if ( (v19 & 1) == 0 )
      {
        break;
      }
      v20 = 6 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v54) >> 12) & 0xFFFFFFFFFFLL);
      if ( *(__int64 *)(8 * v20 - 0x220000000000LL + 40) >= 0
        || (*(_QWORD *)(8 * v20 - 0x220000000000LL + 8) | 0x8000000000000000uLL) != v17 )
      {
        goto LABEL_21;
      }
      if ( v61 < 0 )
      {
        goto LABEL_96;
      }
      v22 = MiCopyOnWrite(a1, v6, 0xFFFFFFFFFFFFFFFFuLL, 0);
      if ( v22 >= 0 )
      {
        goto LABEL_17;
      }
      if ( v10 )
      {
        MiUnlockPageTableInternal(v5, v10);
        v10 = 0LL;
      }
      v12 = v66;
      LOBYTE(v21) = v66;
      MiUnlockWorkingSetShared(v5, v21);
      MiCopyOnWriteCheckConditions(v5, v22);
      MiLockWorkingSetShared(v5);
      CurrentThread = v58;
    }
    if ( (v19 & 0x400) == 0 )
    {
      goto LABEL_21;
    }
    if ( !MiIsPrototypePteVadLookup(v19) )
    {
      v18 = qword_140C65C00;
      v48 = v19;
      if ( qword_140C65C00 && (v19 & 0x10) == 0 )
      {
        v48 = v19 & ~qword_140C65C00;
      }
      if ( v48 >> 16 != v17 )
      {
        goto LABEL_21;
      }
    }
    v12 = v66;
    if ( (int)MiMakeProtoLeafValid(v6, 24LL, v66) < 0 && v19 == MI_READ_PTE_LOCK_FREE(v6) )
    {
      break;
    }
    CurrentThread = v58;
    if ( v10 )
    {
      MiUnlockPageTableInternal(v5, v10);
      v10 = 0LL;
    }
  }
  v45 = v67;
  if ( v67 < 0 )
  {
    if ( v10 )
    {
      MiUnlockPageTableInternal(v5, v10);
    }
    goto LABEL_99;
  }
LABEL_16:
  v53 = 1;
LABEL_17:
  v52 = 1;
  v18 = ((((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 31) | *(_DWORD *)(a2 + 52) & 0x7FFFFFFF) + 1) >> 31;
  *(_DWORD *)(a2 + 52) ^= (*(_DWORD *)(a2 + 52) ^ (((*(unsigned __int8 *)(a2 + 34) << 31) | *(_DWORD *)(a2 + 52) & 0x7FFFFFFF)
                                                 + 1)) & 0x7FFFFFFF;
  *(_BYTE *)(a2 + 34) = v18;
  if ( v53 )
  {
    v54 = MiSwizzleInvalidPte(32LL);
    v24 = v54;
    v25 = 0;
    v26 = v54;
    if ( MiPteInShadowRange(v6) )
    {
      if ( MiPteHasShadow() )
      {
        v25 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_19;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_19;
      }
      if ( (v24 & 1) != 0 )
      {
        v26 |= 0x8000000000000000uLL;
      }
    }
LABEL_19:
    *(_QWORD *)v6 = v26;
    if ( v25 )
    {
      MiWritePteShadow(v6, v26);
    }
  }
LABEL_21:
  if ( v10 )
  {
    MiUnlockPageTableInternal(v5, v10);
  }
  LOBYTE(v18) = v66;
  MiUnlockWorkingSetShared(v5, v18);
  v27 = (ULONG_PTR)Process;
  if ( v57 )
  {
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&Process[1].Affinity.StaticBitmap[8],
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v27 + 1232));
    }
    KeAbPostRelease(v27 + 1232);
    v31 = v58;
    v32 = v58->SpecialApcDisable++ == -1;
    if ( v32 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v31->ApcState.ApcListHead[0].Flink != &v31->152 )
    {
      KiCheckForKernelApcDelivery(v30, v29);
    }
  }
  if ( !v52 && v67 >= 0 )
  {
    MiReturnFullProcessCommitment(v27, 1uLL);
  }
  return 0LL;
}
