/*
 * XREFs of KiDispatchInterrupt
 * Callers:
 *     KiDpcInterrupt
 *     KiDpcInterruptBypass
 * Callees:
 *     _guard_dispatch_icall
 *     ExGetExtensionTable
 *     ExReleaseRundownProtection_0
 *     IoBoostThreadIoPriority
 *     KeIsUserVaAccessAllowed
 *     KeYieldProcessorEx
 *     KiAbCpuBoostOwners
 *     KiAbDetermineMaxWaiterPriority
 *     KiAbEntryGetCpuPriorityKey
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryUpdateOwnerTreePosition
 *     KiAbEntryUpdateWaiterTreePosition
 *     KiAbIoBoostOwners
 *     KiAbOwnerComputeCpuPriorityKey
 *     KiAbProcessThreadLocks
 *     KiAbSetMinimumThreadPriority
 *     KiAbTryIncrementIoWaiterCounts
 *     KiDeferGroupSchedulingPreemption
 *     KiEndThreadAccountingPeriodEx
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSwapContext
 *     KiSwapStacksAndRetireDpcList
 *     KxReleaseQueuedSpinLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObReferenceObjectSafeWithTag
 *     VslKernelShadowStackAssist
 */

void __fastcall KiDispatchInterrupt(char a1, __int64 a2)
{
  __int16 v3; // r8
  unsigned __int64 v4; // rax
  struct _KPRCB *CurrentPrcb; // rsi
  ULONG_PTR CurrentThread; // r14
  struct _KPRCB *v7; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  bool v16; // zf
  struct _KPRCB *v17; // rcx
  signed __int32 *v18; // r8
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  int v21; // ecx
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // r12
  int v23; // ecx
  unsigned int v24; // r13d
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned __int8 *v27; // rbx
  __int64 v28; // rax
  char v29; // cl
  int v30; // r15d
  _RTL_RB_TREE *LockedHeadEntry; // rax
  __int64 v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rax
  char v40; // r14
  char v41; // al
  char v42; // dl
  int v43; // r10d
  char CpuPriorityKey; // r12
  _SINGLE_LIST_ENTRY *v45; // r14
  __int64 v46; // rbx
  unsigned __int64 ExtensionTable; // rax
  _QWORD *i; // rcx
  volatile signed __int16 *v49; // rbx
  __int64 NextThread; // rbx
  char IsUserVaAccessAllowed; // di
  unsigned int v52; // r8d
  signed __int32 v53[8]; // [rsp+0h] [rbp-89h] BYREF
  _QWORD *v54; // [rsp+40h] [rbp-49h] BYREF
  _QWORD *v55; // [rsp+48h] [rbp-41h] BYREF
  _SINGLE_LIST_ENTRY *v56; // [rsp+50h] [rbp-39h]
  ULONG_PTR v57; // [rsp+58h] [rbp-31h]
  struct _KPRCB *v58; // [rsp+60h] [rbp-29h]
  unsigned __int64 v59; // [rsp+68h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE v60; // [rsp+70h] [rbp-19h] BYREF
  __int128 v61; // [rsp+88h] [rbp-1h]
  int v62; // [rsp+F0h] [rbp+67h] BYREF
  int v63; // [rsp+F8h] [rbp+6Fh] BYREF
  int v64; // [rsp+100h] [rbp+77h]
  int v65; // [rsp+108h] [rbp+7Fh] BYREF

  if ( a2 )
  {
    v3 = *(_WORD *)(a2 + 368);
    v4 = *(_QWORD *)(a2 + 360);
    if ( v3 == 51 )
    {
      if ( v4 > qword_140D1F378 && v4 <= qword_140D1F368 )
      {
        *(_QWORD *)(a2 + 360) = qword_140D1F378;
      }
    }
    else if ( v3 == 16
           && v4 > (unsigned __int64)&ExpInterlockedPopEntrySListResume
           && v4 <= (unsigned __int64)&ExpInterlockedPopEntrySListEnd )
    {
      *(_QWORD *)(a2 + 360) = &ExpInterlockedPopEntrySListResume;
      if ( (_BYTE)KiKernelCetEnabled )
      {
        VslKernelShadowStackAssist(3, *(_QWORD *)(a2 + 216), 0LL, 0LL, (ULONG_PTR)&ExpInterlockedPopEntrySListResume, 4);
      }
    }
  }
  _disable();
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (ULONG_PTR)CurrentPrcb->CurrentThread;
  v57 = CurrentThread;
  *(_BYTE *)(CurrentThread + 390) = a1;
  if ( (CurrentPrcb->DpcRequestSummary & 0xBF) != 0 )
  {
    KiSwapStacksAndRetireDpcList(CurrentPrcb, (__int64)CurrentPrcb->DpcStack);
  }
  v7 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v7->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v9 = *SchedulerAssist;
    do
    {
      v10 = v9;
      v9 = _InterlockedCompareExchange(SchedulerAssist, v9 & 0xFFDFFFFF, v9);
    }
    while ( v10 != v9 );
    if ( (v9 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v7);
    }
  }
  _enable();
  if ( CurrentPrcb->QuantumEnd )
  {
    CurrentPrcb->QuantumEnd = 0;
    KiQuantumEnd();
    return;
  }
  if ( CurrentPrcb->NextThread
    && ((*(_BYTE *)(CurrentThread + 2) & 4) == 0 || !KiDeferGroupSchedulingPreemption(CurrentThread, CurrentPrcb)) )
  {
    _disable();
    CurrentPrcb->NestingLevel = 1;
    v11 = __rdtsc();
    v12 = v11 - CurrentPrcb->StartCycles;
    *(_QWORD *)(CurrentThread + 72) += v12;
    v13 = *(unsigned int *)(CurrentThread + 80);
    v14 = v12 * CurrentPrcb->CpuCycleScalingFactor;
    CurrentPrcb->StartCycles = v11;
    v15 = (v14 >> 16) + v13;
    if ( v15 > 0xFFFFFFFF )
    {
      LODWORD(v15) = -1;
    }
    v16 = (*(_BYTE *)(CurrentThread + 2) & 0xBE) == 0;
    *(_DWORD *)(CurrentThread + 80) = v15;
    if ( !v16 )
    {
      KiEndThreadAccountingPeriodEx(CurrentPrcb, CurrentThread, v12, 1);
    }
    v17 = KeGetCurrentPrcb();
    v18 = (signed __int32 *)v17->SchedulerAssist;
    if ( v18 )
    {
      _m_prefetchw(v18);
      v19 = *v18;
      do
      {
        v20 = v19;
        v19 = _InterlockedCompareExchange(v18, v19 & 0xFFDFFFFF, v19);
      }
      while ( v20 != v19 );
      if ( (v19 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v17);
      }
    }
    _enable();
    v21 = *(unsigned __int8 *)(CurrentThread + 792) | *(unsigned __int8 *)(CurrentThread + 870);
    v55 = 0LL;
    if ( v21 == 63 )
    {
      goto LABEL_87;
    }
    v58 = KeGetCurrentPrcb();
    v54 = 0LL;
    p_AbSelfIoBoostsList = &v58->AbSelfIoBoostsList;
    v64 = 0;
    v23 = *(unsigned __int8 *)(CurrentThread + 792) | *(unsigned __int8 *)(CurrentThread + 870);
    v56 = &v58->AbSelfIoBoostsList;
    if ( v23 == 63 )
    {
      goto LABEL_86;
    }
    v24 = (*(unsigned __int8 *)(CurrentThread + 792) | *(unsigned __int8 *)(CurrentThread + 870)) ^ 0x3F;
    v16 = !_BitScanForward((unsigned int *)&v25, v24);
    v64 = v25;
    if ( v16 )
    {
      goto LABEL_86;
    }
    while ( 1 )
    {
      v24 &= v24 - 1;
      v26 = 96 * v25;
      v27 = (unsigned __int8 *)(v26 + CurrentThread + 1696);
      v61 = 0LL;
      v28 = *(_QWORD *)v27;
      *(_QWORD *)&v61 = v28;
      if ( !v28 || (v28 & 2) != 0 || (v28 & 1) != 0 )
      {
        goto LABEL_81;
      }
      if ( v28 < 0 )
      {
        if ( (v27[19] & 1) != 0 )
        {
          goto LABEL_81;
        }
        if ( v27[17] )
        {
          v29 = v27[-96 * v27[16] - 1501];
          if ( v29 > 30 )
          {
            v29 = 30;
          }
          if ( v29 == v27[48] )
          {
            goto LABEL_81;
          }
        }
        else if ( KiAbOwnerComputeCpuPriorityKey(v26 + CurrentThread + 1696) == v27[48] )
        {
          goto LABEL_81;
        }
      }
      v30 = 0;
      v62 = 0;
      memset(&v60, 0, sizeof(v60));
      v63 = 0;
      LockedHeadEntry = KiAbEntryGetLockedHeadEntry((__int64)v27, 1, &v60);
      v32 = (__int64)LockedHeadEntry;
      if ( LockedHeadEntry )
      {
        if ( v27[17] )
        {
          if ( v27 != (unsigned __int8 *)LockedHeadEntry )
          {
            KiAbEntryUpdateWaiterTreePosition((__int64)v27, LockedHeadEntry);
          }
          v39 = *(_QWORD *)(v32 + 56);
          if ( v39 )
          {
            v40 = *(_BYTE *)(v39 + 24);
          }
          else
          {
            v40 = 30;
          }
          LOBYTE(v62) = v40;
          if ( !*(_BYTE *)(v32 + 17) )
          {
            v41 = KiAbOwnerComputeCpuPriorityKey(v32);
            v42 = v40;
            if ( v41 < v40 )
            {
              v42 = v41;
            }
            v40 = v42;
            LOBYTE(v62) = v42;
          }
          KiAbTryIncrementIoWaiterCounts(v27, v32);
          CpuPriorityKey = KiAbEntryGetCpuPriorityKey(v27);
          if ( v40 < CpuPriorityKey )
          {
            if ( v43 )
            {
LABEL_69:
              v45 = v56;
              KiAbIoBoostOwners(v32, v43, (unsigned __int64)&v55, &v54, v56);
            }
            else
            {
              v45 = v56;
            }
            KiAbCpuBoostOwners(v32, CpuPriorityKey, (int)&v55, (int)&v54, (__int64)v45);
            CurrentThread = v57;
            p_AbSelfIoBoostsList = v56;
LABEL_72:
            KxReleaseQueuedSpinLock((signed __int64)&v60, v36, v37, v38);
            if ( v30 )
            {
              v46 = (__int64)&v27[-96 * v27[16] - 1696];
              if ( ObReferenceObjectSafeWithTag((PVOID)v46, 'tlfD') )
              {
                if ( (v30 & 1) != 0 )
                {
                  IoBoostThreadIoPriority((volatile signed __int64 *)v46, 2, 0x80000000);
                }
                if ( (v30 & 2) != 0 )
                {
                  if ( *(_DWORD *)(v46 + 1448) )
                  {
                    ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)IopIoRateExtensionHost);
                    if ( ExtensionTable )
                    {
                      (*(void (__fastcall **)(__int64))(ExtensionTable + 16))(v46);
                      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 64));
                    }
                  }
                }
                ObDereferenceObjectDeferDeleteWithTag((PVOID)v46, 'tlfD');
              }
            }
            goto LABEL_81;
          }
          if ( v43 )
          {
            goto LABEL_69;
          }
          CurrentThread = v57;
          p_AbSelfIoBoostsList = v56;
        }
        else
        {
          if ( v27 != (unsigned __int8 *)LockedHeadEntry )
          {
            KiAbEntryUpdateOwnerTreePosition((__int64)v27, (__int64)LockedHeadEntry);
          }
          KiAbDetermineMaxWaiterPriority(v32, (__int64)&v62);
          if ( v62 )
          {
            if ( (unsigned int)KiAbSetMinimumThreadPriority(
                                 (__int64)v27,
                                 (__int64)&v62,
                                 (unsigned __int64)&v55,
                                 &v54,
                                 p_AbSelfIoBoostsList,
                                 &v63)
              && v27 != (unsigned __int8 *)v32 )
            {
              KiAbEntryUpdateOwnerTreePosition((__int64)v27, v32);
            }
            v30 = v63;
            goto LABEL_72;
          }
        }
        KxReleaseQueuedSpinLock((signed __int64)&v60, v33, v34, v35);
      }
LABEL_81:
      v16 = !_BitScanForward((unsigned int *)&v25, v24);
      v64 = v25;
      if ( v16 )
      {
        for ( i = v54; v54; i = v54 )
        {
          v49 = (volatile signed __int16 *)(i - 101);
          v54 = (_QWORD *)*i;
          *i = 1LL;
          _InterlockedOr(v53, 0);
          if ( *((_BYTE *)i - 15) )
          {
            KiAbProcessThreadLocks((__int64)(i - 101), 0, 1, 0, (unsigned __int64)&v55, &v54, p_AbSelfIoBoostsList);
          }
          _InterlockedDecrement16(v49 + 434);
        }
LABEL_86:
        KiReadyDeferredReadyList((__int64)v58, &v55);
LABEL_87:
        v65 = 0;
        v59 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v65);
          }
          while ( CurrentPrcb->PrcbLock );
        }
        NextThread = (__int64)CurrentPrcb->NextThread;
        CurrentPrcb->NextThread = 0LL;
        CurrentPrcb->CurrentThread = (_KTHREAD *)NextThread;
        if ( *(_BYTE *)(NextThread + 388) == 1 )
        {
          *(_DWORD *)(NextThread + 132) = *(_DWORD *)(NextThread + 132)
                                        - *(_DWORD *)(NextThread + 436)
                                        + SharedUserData.TickCount.LowPart;
        }
        *(_BYTE *)(NextThread + 388) = 2;
        *(_BYTE *)(CurrentThread + 643) = 31;
        KiQueueReadyThread(CurrentPrcb, (__int64 *)&v59, CurrentThread);
        IsUserVaAccessAllowed = KeIsUserVaAccessAllowed(0LL);
        if ( KeSmapEnabled )
        {
          __asm { stac }
        }
        LOBYTE(v52) = 1;
        KiSwapContext(CurrentThread, NextThread, v52);
        if ( !IsUserVaAccessAllowed && KeSmapEnabled )
        {
          __asm { clac }
        }
        return;
      }
    }
  }
}
