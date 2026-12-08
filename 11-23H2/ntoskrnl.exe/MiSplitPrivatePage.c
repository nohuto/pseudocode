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
  _KPROCESS *v5; // r12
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
  unsigned __int64 v16; // rdi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  int v19; // ebx
  unsigned __int64 UsedPtesHandle; // rax
  unsigned __int64 v21; // rdx
  char v22; // di
  int v23; // r14d
  __int64 v24; // rbx
  _EX_RUNDOWN_REF *v25; // rdi
  struct _KTHREAD *v27; // r8
  bool v28; // zf
  __int64 v29; // rdi
  struct _KTHREAD *v30; // r15
  ULONG_PTR v31; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v33; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  int v37; // edi
  __int16 v38; // ax
  unsigned __int64 v39; // rdi
  int v40; // eax
  unsigned int v41; // ebx
  signed __int32 v42; // eax
  signed __int32 v43; // ett
  __int64 v44; // rax
  struct _KTHREAD *v45; // r8
  int v46; // [rsp+38h] [rbp-49h]
  int v47; // [rsp+40h] [rbp-41h]
  __int64 v48; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v49; // [rsp+50h] [rbp-31h]
  BOOL v50; // [rsp+54h] [rbp-2Dh]
  int v51; // [rsp+58h] [rbp-29h]
  struct _KTHREAD *v52; // [rsp+60h] [rbp-21h]
  _KPROCESS *Process; // [rsp+68h] [rbp-19h]
  int v54; // [rsp+70h] [rbp-11h] BYREF
  __int64 v55; // [rsp+78h] [rbp-9h]
  __int64 ProtoPteAddress; // [rsp+80h] [rbp-1h]
  __int64 v57[9]; // [rsp+90h] [rbp+Fh] BYREF
  unsigned __int8 v60; // [rsp+F8h] [rbp+77h]
  int v61; // [rsp+100h] [rbp+7Fh]

  CurrentThread = KeGetCurrentThread();
  v52 = CurrentThread;
  v54 = 0;
  Process = CurrentThread->ApcState.Process;
  v5 = (_KPROCESS *)((char *)Process + 1664);
  v50 = MiVadPureReserve(a2);
  v6 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v57[0] = *(_QWORD *)(v7 + 72);
  v9 = MiChargeFullProcessCommitment(v8, 1uLL);
  v10 = 0LL;
  v47 = 0;
  v46 = 0;
  v51 = 0;
  v11 = (*(_DWORD *)(a2 + 48) >> 12) & 0x7F;
  v61 = v9;
  v55 = v9;
  v12 = MiLockWorkingSetShared((_KPROCESS *)((char *)Process + 1664));
  v60 = v12;
  while ( 1 )
  {
    while ( 1 )
    {
      v13 = v12;
      v14 = v6;
      if ( !v50 )
      {
        goto LABEL_47;
      }
      NextPageTable = MiGetNextPageTable(v6, v6, 0LL, v12, 0, &v54);
      if ( NextPageTable )
      {
        v10 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
      if ( v6 != NextPageTable )
      {
        if ( v10 )
        {
          MiUnlockPageTableInternal((__int64)v5, v10);
        }
        MiUnlockWorkingSetShared((__int64)v5, v12);
        if ( v55 < 0 )
        {
          return (unsigned int)v61;
        }
        v49 = 0;
        --CurrentThread->SpecialApcDisable;
        v29 = 0LL;
        v30 = KeGetCurrentThread();
        v31 = (ULONG_PTR)&Process[1].Affinity.StaticBitmap[8];
        v51 = 1;
        _disable();
        AbEntrySummary = v30->AbEntrySummary;
        if ( v30->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(0LL, v30)) != 0 )
        {
          _BitScanForward(&v33, AbEntrySummary);
          v49 = v33;
          v30->AbEntrySummary = AbEntrySummary & ~(1 << v33);
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v42 = *SchedulerAssist;
            do
            {
              v43 = v42;
              v42 = _InterlockedCompareExchange(SchedulerAssist, v42 & 0xFFDFFFFF, v42);
            }
            while ( v43 != v42 );
            if ( (v42 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
          _enable();
          v29 = (__int64)(&v30[1].Process + 12 * v49);
          if ( v31 - qword_140C65AA8 < 0x8000000000LL )
          {
            SessionId = MmGetSessionIdEx((__int64)v30->ApcState.Process);
          }
          else
          {
            SessionId = -1;
          }
          *(_DWORD *)(v29 + 8) = SessionId;
          *(_QWORD *)v29 = v31 & 0x7FFFFFFFFFFFFFFCLL;
        }
        if ( _interlockedbittestandset64((volatile signed __int32 *)v31, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v31, (__int64 *)v29, v31);
        }
        if ( v29 )
        {
          *(_BYTE *)(v29 + 18) = 1;
        }
        v37 = MiCommitPageTablesForVad(a2, a1, a1);
        if ( v37 < 0 )
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v31, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((_EX_RUNDOWN_REF *)v31);
          }
          KeAbPostRelease(v31);
          v45 = v52;
          v28 = v52->SpecialApcDisable++ == -1;
          if ( v28 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v45->ApcState.ApcListHead[0].Flink != &v45->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          if ( v61 >= 0 )
          {
            MiReturnFullProcessCommitment((ULONG_PTR)Process, 1uLL);
          }
          return (unsigned int)v37;
        }
        v10 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v60 = MiLockWorkingSetShared(v5);
        v13 = v60;
        v14 = v6;
LABEL_47:
        MiMakeSystemAddressValid(v14, 0LL, v11, v13, 0);
      }
      ProtoPteAddress = MiGetProtoPteAddress(a2, a1 >> 12, 0, v57);
      v16 = ProtoPteAddress;
      v48 = MI_READ_PTE_LOCK_FREE(v6);
      v17 = v48;
      if ( v48 )
      {
        goto LABEL_7;
      }
      if ( v55 < 0 )
      {
LABEL_96:
        if ( v10 )
        {
          MiUnlockPageTableInternal((__int64)v5, v10);
        }
        v41 = v61;
LABEL_99:
        MiUnlockWorkingSetShared((__int64)v5, v60);
        return v41;
      }
      UsedPtesHandle = MiGetUsedPtesHandle(a1);
      MiIncreaseUsedPtesCount(UsedPtesHandle, 1u);
      if ( v50 )
      {
        if ( !v16 )
        {
          goto LABEL_16;
        }
        v38 = MI_READ_PTE_LOCK_FREE(((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        if ( (v38 & 1) == 0 && (v38 & 0x3E0) == 0 )
        {
          goto LABEL_16;
        }
      }
      v17 = MiSwizzleInvalidPte(-4294966240LL);
      v48 = v17;
      v39 = v17;
      if ( MiPteInShadowRange(v6) )
      {
        if ( MiPteHasShadow() )
        {
          v40 = 1;
          if ( !HIBYTE(word_140C66DBC) && (v17 & 1) != 0 )
          {
            v39 = v17 | 0x8000000000000000uLL;
          }
          goto LABEL_52;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v28 = (v17 & 1) == 0;
          v17 = v48;
          if ( !v28 )
          {
            v39 |= 0x8000000000000000uLL;
          }
        }
        else
        {
          v17 = v48;
        }
      }
      v40 = 0;
LABEL_52:
      *(_QWORD *)v6 = v39;
      if ( v40 )
      {
        MiWritePteShadow(v6);
      }
      v16 = ProtoPteAddress;
LABEL_7:
      if ( (v17 & 1) == 0 )
      {
        break;
      }
      v18 = 6 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v48) >> 12) & 0xFFFFFFFFFFLL);
      if ( *(__int64 *)(8 * v18 - 0x220000000000LL + 40) >= 0
        || (*(_QWORD *)(8 * v18 - 0x220000000000LL + 8) | 0x8000000000000000uLL) != v16 )
      {
        goto LABEL_21;
      }
      if ( v55 < 0 )
      {
        goto LABEL_96;
      }
      v19 = MiCopyOnWrite(a1, v6, 0xFFFFFFFFFFFFFFFFuLL, 0);
      if ( v19 >= 0 )
      {
        goto LABEL_17;
      }
      if ( v10 )
      {
        MiUnlockPageTableInternal((__int64)v5, v10);
        v10 = 0LL;
      }
      v12 = v60;
      MiUnlockWorkingSetShared((__int64)v5, v60);
      MiCopyOnWriteCheckConditions((__int64)v5, v19);
      MiLockWorkingSetShared(v5);
      CurrentThread = v52;
    }
    if ( (v17 & 0x400) == 0 )
    {
      goto LABEL_21;
    }
    if ( !MiIsPrototypePteVadLookup(v17) )
    {
      v44 = v17;
      if ( qword_140C65C00 && (v17 & 0x10) == 0 )
      {
        v44 = v17 & ~qword_140C65C00;
      }
      if ( v44 >> 16 != v16 )
      {
        goto LABEL_21;
      }
    }
    v12 = v60;
    if ( (int)MiMakeProtoLeafValid(v6, 24LL, v60) < 0 && v17 == MI_READ_PTE_LOCK_FREE(v6) )
    {
      break;
    }
    CurrentThread = v52;
    if ( v10 )
    {
      MiUnlockPageTableInternal((__int64)v5, v10);
      v10 = 0LL;
    }
  }
  v41 = v61;
  if ( v61 < 0 )
  {
    if ( v10 )
    {
      MiUnlockPageTableInternal((__int64)v5, v10);
    }
    goto LABEL_99;
  }
LABEL_16:
  v47 = 1;
LABEL_17:
  v46 = 1;
  v21 = ((((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 31) | *(_DWORD *)(a2 + 52) & 0x7FFFFFFF) + 1) >> 31;
  *(_DWORD *)(a2 + 52) ^= (*(_DWORD *)(a2 + 52) ^ (((*(unsigned __int8 *)(a2 + 34) << 31) | *(_DWORD *)(a2 + 52) & 0x7FFFFFFF)
                                                 + 1)) & 0x7FFFFFFF;
  *(_BYTE *)(a2 + 34) = v21;
  if ( v47 )
  {
    v48 = MiSwizzleInvalidPte(32LL);
    v22 = v48;
    v23 = 0;
    v24 = v48;
    if ( MiPteInShadowRange(v6) )
    {
      if ( MiPteHasShadow() )
      {
        v23 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_19;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_19;
      }
      if ( (v22 & 1) != 0 )
      {
        v24 |= 0x8000000000000000uLL;
      }
    }
LABEL_19:
    *(_QWORD *)v6 = v24;
    if ( v23 )
    {
      MiWritePteShadow(v6);
    }
  }
LABEL_21:
  if ( v10 )
  {
    MiUnlockPageTableInternal((__int64)v5, v10);
  }
  MiUnlockWorkingSetShared((__int64)v5, v60);
  v25 = (_EX_RUNDOWN_REF *)Process;
  if ( v51 )
  {
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&Process[1].Affinity.StaticBitmap[8],
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v25 + 154);
    }
    KeAbPostRelease((ULONG_PTR)&v25[154]);
    v27 = v52;
    v28 = v52->SpecialApcDisable++ == -1;
    if ( v28 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v27->ApcState.ApcListHead[0].Flink != &v27->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( !v46 && v61 >= 0 )
  {
    MiReturnFullProcessCommitment((ULONG_PTR)v25, 1uLL);
  }
  return 0LL;
}
