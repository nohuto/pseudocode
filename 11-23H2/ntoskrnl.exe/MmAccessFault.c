/*
 * XREFs of MmAccessFault
 * Callers:
 *     ExpSvmServicePageFault
 *     KiPageFault
 *     MiCheckProtoPtePageState
 *     MiDeleteSubsectionPages
 *     MiFaultInProbeAddress
 *     MiGetNextPageTablePte
 *     MiInitializePrototypePtes
 *     MiInPagePageTable
 *     MiInPageSingleKernelStack
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPagedAddress
 *     MiLockProtoPoolPageForce
 *     MiMakeDriverPagesPrivate
 *     MiMakeProtoAddressValid
 *     MiMakeSystemAddressValid
 *     MiPrefetchVirtualMemory
 *     MiProbeLeafPteAccess
 *     MiProtectDriverSectionPte
 *     MiReleaseOutSwapReservations
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkEntireImage
 *     MiWalkVaRange
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 *     MmProtectPool
 *     MmVirtualAccessFault
 * Callees:
 *     __security_check_cookie
 *     EtwTracePageFault
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeInvalidAccessAllowed
 *     MiCopyOnWriteCheckConditions
 *     MiDeprioritizeVad
 *     MiDispatchFault
 *     MiEmptyDeferredWorkingSetEntries
 *     MiFaultGetFileExtents
 *     MiFreeTransitionPageHeatList
 *     MiGetProtoPteAddress
 *     MiHandleEnclaveFault
 *     MiInitializePageFaultPacket
 *     MiIsRetryIoStatus
 *     MiIssueHardFault
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiProcessTransitionHeatBatch
 *     MiRaisedIrqlFault
 *     MiReleaseFaultCharges
 *     MiReleaseFaultState
 *     MiReplenishSlabAllocator
 *     MiReplenishTransitionPageHeatList
 *     MiRetainSubsection
 *     MiSufficientAvailablePages
 *     MiSystemFault
 *     MiUnlockPageTableInternal
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiUserFault
 *     MiWaitForFreePage
 */

__int64 __fastcall MmAccessFault(
        ULONG_PTR BugCheckParameter2,
        signed __int64 BugCheckParameter1,
        char a3,
        ULONG_PTR BugCheckParameter4)
{
  ULONG_PTR v5; // r14
  ULONG_PTR v6; // rdi
  unsigned __int64 v7; // rbx
  int v8; // ecx
  unsigned int v9; // r15d
  int FileExtents; // ebx
  ULONG_PTR v11; // rdx
  unsigned __int64 v12; // rdx
  _MMSUPPORT_FULL *v13; // rdi
  char v14; // al
  struct _KTHREAD *CurrentThread; // rax
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  _BYTE *v21; // rax
  _SLIST_ENTRY *v22; // rbx
  unsigned __int64 v23; // rdx
  PVOID v24; // rcx
  char v25; // r8
  PVOID ProtoPteAddress; // rax
  _QWORD *v27; // rcx
  struct _KTHREAD *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  int v33; // edx
  __int64 v34; // r9
  _BYTE *v35; // rax
  ULONG_PTR v36[2]; // [rsp+30h] [rbp-89h] BYREF
  unsigned __int64 v37[2]; // [rsp+40h] [rbp-79h] BYREF
  ULONG_PTR v38; // [rsp+50h] [rbp-69h]
  unsigned __int64 v39; // [rsp+58h] [rbp-61h]
  unsigned __int64 v40; // [rsp+60h] [rbp-59h]
  unsigned __int64 v41; // [rsp+68h] [rbp-51h]
  __int64 v42; // [rsp+70h] [rbp-49h]
  __int128 v43; // [rsp+78h] [rbp-41h] BYREF
  __int128 v44; // [rsp+88h] [rbp-31h]
  PVOID P[2]; // [rsp+98h] [rbp-21h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int128 v47; // [rsp+B8h] [rbp-1h]

  v36[0] = 0LL;
  v5 = BugCheckParameter4;
  v6 = BugCheckParameter1;
  v7 = BugCheckParameter2;
  if ( (BugCheckParameter2 & 9) == 9 )
  {
    KeBugCheckEx(0x1Au, 0x61941uLL, BugCheckParameter1, BugCheckParameter2, BugCheckParameter4);
  }
  if ( BugCheckParameter1 >> 47 != -1 && BugCheckParameter1 >> 47 != 0 )
  {
    if ( a3 == 1 )
    {
      return 3221225477LL;
    }
    v35 = (_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( (BugCheckParameter4 & 1) != 0 )
    {
      if ( *v35 == 1 || *v35 == 3 || *v35 == 6 )
      {
        return 3221225477LL;
      }
    }
    else if ( KeInvalidAccessAllowed(BugCheckParameter4, 0) )
    {
      return 3221225477LL;
    }
    KeBugCheckEx(0x50u, v6, v7, v5, 4uLL);
  }
  if ( (BugCheckParameter2 & 0x8000) != 0 )
  {
    if ( a3 == 1 )
    {
      return MiHandleEnclaveFault(BugCheckParameter1);
    }
    else
    {
      return 3221226658LL;
    }
  }
  v43 = 0LL;
  v44 = 0LL;
  *(_OWORD *)P = 0LL;
  *(_OWORD *)ListEntry = 0LL;
  v47 = 0LL;
  v39 = (((unsigned __int64)BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v40 = ((v39 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v41 = ((v40 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v42 = ((v41 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = 0;
  if ( (v7 & 0x40) != 0 )
  {
    v8 = 16;
    v7 &= ~2uLL;
  }
  v37[1] = v7;
  v37[0] = BugCheckParameter1;
  v38 = BugCheckParameter4;
  DWORD2(v44) = ((unsigned __int8)v8 ^ (unsigned __int8)(32 * a3)) & 0x20 ^ v8;
  if ( KeGetCurrentIrql() > 1u )
  {
    return MiRaisedIrqlFault((__int64)v37);
  }
  while ( 1 )
  {
    v9 = 4096;
    if ( v6 < 0xFFFF800000000000uLL || (v17 = MiSystemFault((__int64)v37), FileExtents = v17, v17 == 192) )
    {
      FileExtents = MiUserFault((unsigned __int64)v37);
      if ( FileExtents != -1073741802 )
      {
        goto LABEL_18;
      }
    }
    else if ( v17 != -1073741802 )
    {
      goto LABEL_25;
    }
    FileExtents = MiDispatchFault((__int64)v37, v36);
    if ( FileExtents == -1073741802 )
    {
      v23 = v37[0];
      if ( v37[0] < 0xFFFF800000000000uLL
        && P[1] != (PVOID)qword_140C65AE8[0]
        && (!qword_140C65AF0 || P[1] != (PVOID)qword_140C65AF0) )
      {
        v24 = P[0];
        if ( !P[0] )
        {
          MiLockVadTree(1);
          P[0] = MiLocateAddress(v37[0]);
          MiUnlockVadTree(1, 0x11u);
          v24 = P[0];
          v23 = v37[0];
        }
        v25 = 4;
        if ( SBYTE8(v44) < 0 )
        {
          v25 = 2;
        }
        ProtoPteAddress = (PVOID)MiGetProtoPteAddress((__int64)v24, v23 >> 12, v25, ListEntry);
        if ( !ProtoPteAddress )
        {
          MiReleaseFaultState((__int64)&v43, 0x11u, 0LL);
          P[1] = 0LL;
          FileExtents = -1073741819;
          goto LABEL_59;
        }
        if ( P[1] != ProtoPteAddress )
        {
          P[1] = ProtoPteAddress;
        }
        MiRetainSubsection((__int64 *)ListEntry[0]);
      }
      DWORD2(v44) &= ~0x80u;
      FileExtents = 0;
    }
    else
    {
      v11 = v36[0];
      if ( v36[0] )
      {
        v20 = *(_QWORD *)(v36[0] + 256);
        v9 = *(_DWORD *)(v36[0] + 312);
        if ( v20 )
        {
          v9 = *(_DWORD *)(v20 + 40);
        }
        if ( a3 == 1 )
        {
          *(_DWORD *)(v36[0] + 192) |= 0x40000u;
        }
        if ( (*(_DWORD *)(v11 + 192) & 1) != 0 && *(int *)(v11 + 80) >= 0 )
        {
          FileExtents = MiFaultGetFileExtents((__int64)v37, v11);
          P[1] = 0LL;
          goto LABEL_18;
        }
        FileExtents = MiIssueHardFault((__int64)v37, v11);
      }
      P[1] = 0LL;
    }
    v12 = v44;
    v13 = (_MMSUPPORT_FULL *)v43;
    if ( (_QWORD)v44 )
    {
      if ( WORD5(v43) )
      {
        MiEmptyDeferredWorkingSetEntries((__int64)&v43);
        v12 = v44;
      }
      MiUnlockPageTableInternal((__int64)v13, v12);
      v14 = BYTE13(v43) | 2;
      *(_QWORD *)&v44 = 0LL;
      BYTE13(v43) |= 2u;
    }
    else
    {
      v14 = BYTE13(v43);
    }
    if ( (v14 & 1) != 0 )
    {
      MiUnlockWorkingSetExclusive(v13, BYTE12(v43));
    }
    else
    {
      MiUnlockWorkingSetShared((__int64)v13, BYTE12(v43));
    }
LABEL_18:
    if ( (BYTE8(v44) & 1) != 0 )
    {
      MiDeprioritizeVad((volatile signed __int32 *)P[0], v37[0]);
    }
    if ( ListEntry[1] )
    {
      if ( ListEntry[1] == (PSLIST_ENTRY)-1LL )
      {
        MiReplenishTransitionPageHeatList();
      }
      else
      {
        MiProcessTransitionHeatBatch((__int64)ListEntry[1]);
        MiFreeTransitionPageHeatList(ListEntry[1]);
      }
      ListEntry[1] = 0LL;
    }
    if ( (_QWORD)v47 )
    {
      MiReplenishSlabAllocator((_QWORD *)v47, *((unsigned __int64 *)&v47 + 1), ((BYTE8(v44) & 0x20) == 0) << 17);
      *(_QWORD *)&v47 = 0LL;
    }
    else if ( (v38 & 1) != 0 && *(_BYTE *)(v38 & 0xFFFFFFFFFFFFFFFEuLL) == 5 )
    {
      v27 = *(_QWORD **)((v38 & 0xFFFFFFFFFFFFFFFEuLL) + 48);
      if ( v27 )
      {
        MiReplenishSlabAllocator(v27, 1uLL, 0);
      }
    }
    if ( (*(_BYTE *)(v43 + 184) & 7) != 0 )
    {
      if ( (*(_DWORD *)(v43 + 4) & 0xFFF) != 0 )
      {
        goto LABEL_25;
      }
      v18 = v43;
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      if ( CurrentThread->Priority < 16 )
      {
        goto LABEL_25;
      }
      if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0xC) != 0
        || (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 2) != 0 )
      {
        goto LABEL_25;
      }
      v18 = v43;
      if ( (__int64)(*(_QWORD *)(v43 + 128) - *(_QWORD *)(v43 + 112)) <= 100 )
      {
        goto LABEL_25;
      }
    }
    v19 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v18 + 174));
    if ( v19 && !(unsigned int)MiSufficientAvailablePages(v19, 0x420uLL) )
    {
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
    }
LABEL_25:
    if ( !FileExtents )
    {
      goto LABEL_30;
    }
    if ( FileExtents == -1073740748 )
    {
      FileExtents = 873;
      goto LABEL_30;
    }
    if ( FileExtents >= 0 )
    {
LABEL_28:
      if ( !P[1] && (PerfGlobalGroupMask[0] & 0x1000) != 0 )
      {
        v34 = 0LL;
        if ( (v38 & 1) == 0 )
        {
          v34 = v38;
        }
        EtwTracePageFault(FileExtents, v37[0], (BYTE8(v44) & 0x20) != 0, v34);
      }
      goto LABEL_30;
    }
LABEL_59:
    if ( !MiIsRetryIoStatus(FileExtents, v9) )
    {
      goto LABEL_28;
    }
    v28 = KeGetCurrentThread();
    if ( ((__int64)v28[1].Queue & 4) != 0 || (*((_DWORD *)&v28[1].SwapListEntry + 3) & 0xC) != 0 )
    {
      FileExtents = -1073741801;
    }
    else if ( (v38 & 1) != 0
           && *(_BYTE *)(v38 & 0xFFFFFFFFFFFFFFFEuLL) == 5
           && (*(_DWORD *)((v38 & 0xFFFFFFFFFFFFFFFEuLL) + 56) & 0xC) != 0 )
    {
      FileExtents = -1073741608;
    }
    else
    {
      v29 = *(unsigned __int16 *)(v43 + 174);
      v30 = *(_QWORD *)(qword_140C67488 + 8 * v29);
      if ( (BYTE8(v44) & 0x40) != 0
        || !(unsigned int)MiSufficientAvailablePages(*(_QWORD *)(qword_140C67488 + 8 * v29), 0x420uLL)
        || *(_QWORD *)(v30 + 17280) < 0x400uLL )
      {
        KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
      }
      v31 = *(_QWORD *)(v30 + 17216);
      v32 = v31 - 1;
      if ( !v31 )
      {
        v32 = 0LL;
      }
      if ( v32 < 0x9F )
      {
        v33 = *((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3);
        if ( (v33 & 0xC) != 8
          && (v32 < 0x20 && (unsigned __int16 *)v30 == MiSystemPartition
           || ((v33 & 2) == 0 || v32 < 0x21) && (*(_DWORD *)(v30 + 4) & 0x10) == 0) )
        {
          MiWaitForFreePage((_QWORD *)v30);
        }
      }
      FileExtents = 873;
    }
LABEL_30:
    if ( (BYTE8(v44) & 2) != 0 )
    {
      MiCopyOnWriteCheckConditions(v43, -1073741801);
    }
    if ( (BYTE8(v44) & 4) != 0 )
    {
      MiCopyOnWriteCheckConditions(v43, -1073740748);
    }
    if ( !P[1] )
    {
      break;
    }
    v21 = (_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( (v5 & 1) == 0 )
    {
      goto LABEL_64;
    }
    if ( *v21 == 1 || *v21 == 2 )
    {
      v21[1] = 1;
LABEL_64:
      v5 = 0LL;
      goto LABEL_65;
    }
    if ( *v21 != 6 )
    {
      goto LABEL_64;
    }
LABEL_65:
    v22 = ListEntry[0];
    MiInitializePageFaultPacket(2uLL, (unsigned __int64)P[1], 0, v5, v37);
    DWORD2(v44) |= 8u;
    v6 = v37[0];
    ListEntry[0] = v22;
  }
  if ( ListEntry[0] )
  {
    MiReleaseFaultCharges((__int64)ListEntry[0]);
  }
  return (unsigned int)FileExtents;
}
