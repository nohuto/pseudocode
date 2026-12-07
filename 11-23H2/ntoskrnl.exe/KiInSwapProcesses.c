/*
 * XREFs of KiInSwapProcesses
 * Callers:
 *     KeSwapProcessOrStack
 * Callees:
 *     EtwTraceInswapProcess
 *     KeAcquireInStackQueuedSpinLock
 *     KeMakeKernelDirectoryTableBase
 *     KiAcquireKobjectLockSafe
 *     KiReadyOutSwappedThreads
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MI_READ_PTE_LOCK_FREE
 *     MiLockPageInline
 *     MiMakeOutswappedPageResident
 *     MiMapPageInHyperSpaceWorker
 *     MiMarkPfnTradable
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReturnWsToExpansionList
 *     MiSetPageTablePfnBuddy
 *     MiSetPfnPteFrame
 *     MiUnmapPageInHyperSpaceWorker
 *     MiUpdateSystemPdes
 *     MiWritePteShadow
 */

void __fastcall KiInSwapProcesses(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  int v6; // eax
  unsigned __int8 v7; // bl
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  _DWORD *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  int v14; // r12d
  __int64 *v15; // r14
  bool v16; // zf
  __int64 v17; // rbx
  unsigned __int64 v18; // r14
  __int64 v19; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r10
  _DWORD *v30; // r9
  int v31; // eax
  unsigned __int8 v32; // cl
  struct _KPRCB *v33; // r10
  int v34; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int8 v36; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int64 OutswappedPageResident; // [rsp+98h] [rbp+48h] BYREF
  unsigned __int64 v38; // [rsp+A0h] [rbp+50h]

  do
  {
    v5 = (__int64)(a1 - 45);
    a1 = (_QWORD *)*a1;
    _InterlockedXor((volatile signed __int32 *)(v5 + 840), 6u);
    OutswappedPageResident = 0LL;
    v6 = *(_DWORD *)(v5 + 1124);
    v36 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( (v6 & 0x80u) == 0 )
    {
      goto LABEL_2;
    }
    OutswappedPageResident = MiMakeOutswappedPageResident(v5, (__int64)a2, a3, a4, *(unsigned __int16 *)(v5 + 836));
    v12 = OutswappedPageResident;
    v13 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&OutswappedPageResident) >> 12) & 0xFFFFFFFFFFLL;
    v38 = MiMapPageInHyperSpaceWorker(v13, &v36, 0x80000000);
    v14 = 0;
    v15 = (__int64 *)(v38 + 3944);
    if ( MiPteInShadowRange(v38 + 3944) )
    {
      if ( MiPteHasShadow() )
      {
        v14 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
          v16 = (v12 & 1) == 0;
          goto LABEL_25;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        v16 = (v12 & 1) == 0;
LABEL_25:
        if ( !v16 )
        {
          v12 |= 0x8000000000000000uLL;
        }
      }
    }
    *v15 = v12;
    if ( v14 )
    {
      MiWritePteShadow((__int64)v15, v12);
    }
    MiUnmapPageInHyperSpaceWorker(v38, v36, 0x80000000LL);
    v17 = 48 * v13 - 0x220000000000LL;
    v18 = (unsigned __int8)MiLockPageInline(v17);
    *(_QWORD *)(v17 + 24) ^= ((*(_QWORD *)(v17 + 24) + 1LL) ^ *(_QWORD *)(v17 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
    MiSetPfnPteFrame(v17, v13);
    MiSetPageTablePfnBuddy(v19, v5, 1);
    *(_QWORD *)(v17 + 8) = 0xFFFFF6FB7DBEDF68uLL;
    if ( (*(_BYTE *)v17 & 1) == 0 )
    {
      MiMarkPfnTradable(48 * v13 - 0x220000000000LL, 1);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v18 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v23 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v18 + 1));
        v16 = (v23 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v23;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v18);
    *(_QWORD *)(v5 + 1808) = 1LL;
    *(_QWORD *)(v5 + 1816) = 1LL;
    *(_QWORD *)(v5 + 40) = KeMakeKernelDirectoryTableBase(v13 << 12);
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
    if ( (*(_DWORD *)(v5 + 1124) & 0x800000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v5 + 1124), 0xFF7FFFFF);
      MiUpdateSystemPdes(v5);
    }
    MiReturnWsToExpansionList(v5 + 1664, 0);
    _InterlockedAnd((volatile signed __int32 *)(v5 + 1124), 0xFFFFFF7F);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v24, v25, v26);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v28 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && LockHandle.OldIrql <= 0xFu && v28 >= 2u )
      {
        v29 = KeGetCurrentPrcb();
        v30 = v29->SchedulerAssist;
        v31 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v16 = (v31 & v30[5]) == 0;
        v30[5] &= v31;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v29);
        }
      }
    }
    __writecr8(OldIrql);
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x800) != 0 )
    {
      EtwTraceInswapProcess(v5);
    }
LABEL_2:
    _InterlockedAnd((volatile signed __int32 *)(v5 + 1124), 0xFFFFFFBF);
    if ( (*(_BYTE *)(v5 + 1851) & 0x60) == 0x40 )
    {
      MiReAcquireOutSwappedProcessCommit((char *)v5);
    }
    v7 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v7 <= 0xFu )
    {
      v10 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v7 == 2 )
      {
        LODWORD(v11) = 4;
      }
      else
      {
        v11 = (-1LL << (v7 + 1)) & 4;
      }
      v10[5] |= v11;
    }
    KiAcquireKobjectLockSafe((volatile signed __int32 *)v5);
    v8 = (_QWORD *)(v5 + 344);
    v9 = *(_QWORD **)(v5 + 344);
    if ( v9 == (_QWORD *)(v5 + 344) )
    {
      v9 = 0LL;
    }
    else
    {
      a2 = *(_QWORD **)(v5 + 352);
      if ( (_QWORD *)v9[1] != v8 || (_QWORD *)*a2 != v8 )
      {
        __fastfail(3u);
      }
      *a2 = v9;
      v9[1] = a2;
      *(_QWORD *)(v5 + 352) = v5 + 344;
      *v8 = v8;
    }
    _InterlockedXor((volatile signed __int32 *)(v5 + 840), 4u);
    _InterlockedAnd((volatile signed __int32 *)v5, 0xFFFFFF7F);
    if ( v9 )
    {
      KiReadyOutSwappedThreads(v9, v7);
    }
    else
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v32 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && v7 <= 0xFu && v32 >= 2u )
        {
          v33 = KeGetCurrentPrcb();
          a2 = (_QWORD *)(-1LL << (v7 + 1));
          a4 = (__int64)v33->SchedulerAssist;
          v34 = ~(unsigned __int16)a2;
          v16 = (v34 & *(_DWORD *)(a4 + 20)) == 0;
          a3 = (unsigned int)v34 & *(_DWORD *)(a4 + 20);
          *(_DWORD *)(a4 + 20) = a3;
          if ( v16 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v33);
          }
        }
      }
      __writecr8(v7);
    }
  }
  while ( a1 );
}
