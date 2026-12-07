/*
 * XREFs of MiInsertPageInList
 * Callers:
 *     MiActOnPte
 *     MiBuildReservationCluster
 *     MiCreateDecayPfn
 *     MiDeletePteList
 *     MiDeletePteRun
 *     MiDemoteSlabEntry
 *     MiFreeModifiedReservations
 *     MiGatherMappedPages
 *     MiHandleForkTransitionPte
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiInsertPageInFreeOrZeroedList
 *     MiMakePageAvoidRead
 *     MiMarkFileOnlyPfnBad
 *     MiMoveModifiedPagesToCompressList
 *     MiOutSwapWorkingSetPte
 *     MiPfnReferenceCountIsZero
 *     MiPfnShareCountIsZero
 *     MiRelinkStandbyPage
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceTransitionPage
 *     MiRepointPteAtExtendedStandby
 *     MiReservePageFileSpaceForPage
 *     MiReturnBadPagesToBadList
 *     MiTransferPartitionPageRun
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeSetEvent
 *     KxReleaseQueuedSpinLock
 *     MiBadPageInserted
 *     MiCheckSlabPfnBitmap
 *     MiClearPfnImageVerified
 *     MiDetermineModifiedPageListHead
 *     MiGetPagePrivilege
 *     MiGetPagingFileOffset
 *     MiGetSlabAllocatorStandbyList
 *     MiInsertDecayClusterTimer
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsStandbyPageCorrupted
 *     MiLockPageListAndLastPage
 *     MiPageToChannel
 *     MiRebuildStandbyLookasideList
 *     MiRestoreTransitionPte
 *     MiSearchNumaNodeTable
 *     MiSetNextStandbyPageSameNodeNoLockAsserts
 *     MiSetPfnNodeBlinkLow
 *     MiSetPfnRemovalRequested
 *     MiSynchronizeFastPageInsert
 *     MiUpdateAvailableEvents
 *     MiUpdatePfnOnSlabStandbyList
 *     MiWakeFileOnlyReaper
 *     MiWakeModifiedPageWriter
 */

void __fastcall MiInsertPageInList(ULONG_PTR BugCheckParameter2, __int16 a2)
{
  unsigned __int64 v4; // rdx
  char *v5; // r12
  ULONG_PTR v6; // r15
  __int64 *v7; // r14
  int v8; // edx
  void *v9; // rcx
  char v10; // r8
  int v11; // r8d
  __int64 v12; // rsi
  LONG *i; // r8
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 *v16; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v18; // rcx
  unsigned int v19; // esi
  __int64 v20; // rcx
  __int64 *v21; // r8
  __int128 v22; // kr00_16
  __int64 v23; // rdx
  __int64 v24; // rax
  char v25; // cl
  volatile signed __int32 *v26; // rcx
  __int128 *v27; // rax
  char v28; // al
  __int64 v29; // rsi
  unsigned int v30; // eax
  __int64 v31; // rsi
  unsigned __int64 v32; // r14
  _OWORD *v33; // r9
  signed __int64 v34; // rdx
  __int64 v35; // r11
  __int64 v36; // r10
  signed __int64 v37; // r8
  PEX_SPIN_LOCK v38; // r10
  int v39; // edx
  signed __int64 v40; // rdx
  signed __int64 v41; // rax
  _OWORD *v42; // r9
  int v43; // eax
  signed __int64 v44; // rdx
  __int64 v45; // r8
  signed __int64 v46; // rdi
  signed __int64 v47; // rdx
  ULONG_PTR v48; // r10
  signed __int64 v49; // r8
  unsigned __int8 v50; // cl
  __int64 v51; // rax
  volatile signed __int64 *v52; // rax
  unsigned __int64 v53; // rax
  unsigned __int64 v54; // rax
  unsigned __int64 v55; // r14
  unsigned __int64 v56; // r11
  __int64 v57; // rcx
  __int64 v58; // rax
  bool v59; // sf
  volatile signed __int64 *v60; // rax
  unsigned int v61; // ebx
  char v62; // al
  __int64 v63; // rax
  _KEVENT *v64; // rsi
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r9
  unsigned __int16 **v68; // r9
  __int64 v69; // r10
  unsigned __int16 *v70; // rdx
  unsigned int v71; // r8d
  unsigned __int64 v72; // rsi
  char v73; // al
  signed __int64 v74; // rcx
  __int64 v75; // rdx
  signed __int64 v76; // r10
  signed __int64 v77; // rcx
  signed __int64 v78; // rcx
  signed __int64 v79; // rcx
  signed __int32 v80[8]; // [rsp+0h] [rbp-128h] BYREF
  __int64 *v81; // [rsp+30h] [rbp-F8h]
  char v82; // [rsp+38h] [rbp-F0h]
  __int64 v83; // [rsp+40h] [rbp-E8h]
  _OWORD *v84; // [rsp+48h] [rbp-E0h]
  unsigned int v85; // [rsp+50h] [rbp-D8h]
  PEX_SPIN_LOCK SpinLock; // [rsp+58h] [rbp-D0h]
  __int64 v87; // [rsp+60h] [rbp-C8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-C0h] BYREF
  __int128 v89; // [rsp+80h] [rbp-A8h] BYREF
  __int128 v90; // [rsp+90h] [rbp-98h]
  __int128 v91; // [rsp+A0h] [rbp-88h]
  __int128 v92; // [rsp+B0h] [rbp-78h]
  __int128 v93; // [rsp+C0h] [rbp-68h]
  __int128 v94; // [rsp+D0h] [rbp-58h]
  __int64 v95; // [rsp+E0h] [rbp-48h]
  __int64 retaddr; // [rsp+128h] [rbp+0h]

  v83 = 0LL;
  while ( 1 )
  {
    v4 = *(_QWORD *)(BugCheckParameter2 + 40);
    v5 = *(char **)(qword_140C67488 + 8 * ((v4 >> 43) & 0x3FF));
    v6 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4);
    v89 = 0LL;
    v90 = 0LL;
    v95 = 0LL;
    v91 = 0LL;
    v92 = 0LL;
    v93 = 0LL;
    v94 = 0LL;
    v61 = (v4 & 0x20000000000000LL) != 0;
    if ( v6 < qword_140C68220 || v6 >= qword_140C68220 + 2048 )
    {
      if ( (unsigned int)MiCheckSlabPfnBitmap(BugCheckParameter2, 1LL, 0) )
      {
        v61 |= 2u;
      }
    }
    else
    {
      v61 |= 8u;
    }
    if ( (v61 & 1) != 0 && (a2 & 8) != 0 && byte_140C65BA8 )
    {
      a2 = a2 & 0xFFF3 | 4;
      *(_BYTE *)(BugCheckParameter2 + 34) &= ~0x10u;
    }
    if ( (a2 & 4) != 0 )
    {
      v7 = (__int64 *)(v5 + 2816);
    }
    else if ( (a2 & 8) != 0 )
    {
      v7 = (__int64 *)(v5 + 17600);
    }
    else if ( (a2 & 0x10) != 0 )
    {
      v7 = (__int64 *)(v5 + 17728);
    }
    else if ( (a2 & 0x100) != 0 )
    {
      v7 = (__int64 *)(*((_QWORD *)v5 + 2)
                     + 25408LL
                     * *((unsigned int *)MiSearchNumaNodeTable(
                                           0xAAAAAAAAAAAAAAABuLL
                                         * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4))
                       + 2)
                     + 25280);
    }
    else
    {
      v7 = (a2 & 0x800) != 0 ? (__int64 *)MiGetSlabAllocatorStandbyList(BugCheckParameter2, 3) : (__int64 *)(v5 + 6720);
    }
    if ( (v61 & 1) != 0 && ((v62 = *(_BYTE *)(BugCheckParameter2 + 35), (v62 & 0x40) != 0) || (v62 & 0x10) != 0) )
    {
      v8 = dword_140C65750;
      v85 = dword_140C65750;
      a2 = a2 & 0xFFD3 | 0x20;
      v81 = &qword_140C65748;
      v10 = a2;
      v5 = (char *)&MiSystemPartition;
      v7 = &qword_140C65748;
      v9 = &MiSystemPartition;
    }
    else
    {
      v8 = *((_DWORD *)v7 + 2);
      v9 = v5;
      v85 = v8;
      v10 = a2;
      v81 = v7;
      if ( (v61 & 1) == 0 )
      {
        _InterlockedOr(v80, 0);
        *(_QWORD *)(BugCheckParameter2 + 24) ^= (*(_QWORD *)(BugCheckParameter2 + 24) ^ ((unsigned __int64)(unsigned int)KiTbFlushTimeStamp << 59)) & 0x3800000000000000LL;
        v9 = v5;
      }
    }
    if ( v8 != 2 )
    {
      break;
    }
    v82 = *(_BYTE *)(BugCheckParameter2 + 35);
    if ( (v82 & 0x40) == 0 || (v61 & 2) != 0 )
    {
      if ( (dword_140D1D1D0 & 2) != 0
        && (v61 & 0xA) == 0
        && (*((_DWORD *)v5 + 1) & 0x80u) == 0
        && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) == 0
        && (unsigned int)MiGetPagingFileOffset(BugCheckParameter2 + 16)
        && (v82 & 0x40) == 0
        && (MiGetPagePrivilege(BugCheckParameter2, 1, 0LL) & 0x10) == 0
        && (unsigned int)MiIsStandbyPageCorrupted(0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2
                                                                                   + 0x220000000000LL) >> 4)) )
      {
        *(_BYTE *)(BugCheckParameter2 + 34) = *(_BYTE *)(BugCheckParameter2 + 34) & 0xF8 | 2;
        MiRestoreTransitionPte(BugCheckParameter2, 0);
        MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4));
        return;
      }
      if ( (v61 & 1) != 0 )
      {
        *(_BYTE *)(BugCheckParameter2 + 34) = *(_BYTE *)(BugCheckParameter2 + 34) & 0xF8 | 2;
        return;
      }
      v50 = *(_BYTE *)(BugCheckParameter2 + 35);
      if ( (v50 & 8) != 0 )
      {
        v51 = 5LL;
      }
      else
      {
        v51 = v50 & 7;
      }
      if ( (a2 & 0x800) == 0 )
      {
        v7 = (__int64 *)&v5[88 * v51 + 2944];
        if ( (((v61 & 2) == 0) & (unsigned __int8)~(v50 >> 3)) != 0 )
        {
          if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
          {
            v52 = (volatile signed __int64 *)(v5 + 16000);
          }
          else
          {
            v52 = (volatile signed __int64 *)(v5 + 6976);
          }
          _InterlockedIncrement64(v52);
          memset(&LockHandle, 0, sizeof(LockHandle));
          v53 = _InterlockedIncrement64((volatile signed __int64 *)v5 + 2152);
          v84 = (_OWORD *)v53;
          if ( v53 > 0x420 )
          {
            goto LABEL_87;
          }
          switch ( v53 )
          {
            case 0xA0uLL:
              v63 = 15912LL;
              goto LABEL_177;
            case 0x420uLL:
              v63 = 15944LL;
              goto LABEL_177;
            case 0x22uLL:
              v63 = 15880LL;
LABEL_177:
              v64 = (_KEVENT *)&v5[v63];
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 1984, &LockHandle);
              KeSetEvent(v64, 0, 0);
              ++v64[1].Header.LockNV;
              KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v65, v66, v67);
              v53 = (unsigned __int64)v84;
              break;
          }
LABEL_87:
          v54 = v53 - 1;
          if ( v54 == *((_QWORD *)v5 + 2019) || v54 == *((_QWORD *)v5 + 2020) )
          {
            MiUpdateAvailableEvents(v5);
          }
        }
      }
      v81 = v7;
      if ( (a2 & 0x80u) == 0 )
      {
        if ( (v61 & 2) != 0 && (a2 & 0x800) != 0 )
        {
          MiLockPageListAndLastPage((__int64)v7, (__int64)&v89);
        }
        else
        {
          MiSynchronizeFastPageInsert((__int64)v5, (__int64)v7, BugCheckParameter2, 0LL, (__int64)&v89);
          if ( !(_BYTE)v89 && BYTE2(v89) != 3 )
          {
            MiRebuildStandbyLookasideList(BugCheckParameter2, BYTE2(v89), SBYTE1(v89));
          }
        }
      }
      goto LABEL_31;
    }
    MiRestoreTransitionPte(BugCheckParameter2, 0);
    a2 = 32;
  }
  if ( v8 == 3 )
  {
    if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v5 + 2000);
    }
    else
    {
      _InterlockedIncrement64((volatile signed __int64 *)v5 + 872);
    }
  }
  else
  {
    if ( v8 != 4 )
    {
      if ( v7 != &qword_140C65748 && (*(_BYTE *)(BugCheckParameter2 + 35) & 0x40) != 0 )
      {
        MiSetPfnRemovalRequested(BugCheckParameter2, 0, 1, 0LL);
      }
      if ( (a2 & 0x100) != 0 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v7 + 8);
        *(_QWORD *)(BugCheckParameter2 + 8) = -8LL;
      }
      else if ( v7 == &qword_140C65748 )
      {
        v81 = (__int64 *)(v5 + 6720);
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v5 + 1688);
      }
      else
      {
        MiClearPfnImageVerified(BugCheckParameter2, 12);
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v5 + 1688);
        *(_QWORD *)(BugCheckParameter2 + 8) = -4LL;
        v81 = (__int64 *)(v5 + 6720);
        if ( v5 == (char *)&MiSystemPartition )
        {
          MiBadPageInserted(1);
        }
        else
        {
          v61 |= 0x10u;
          v81 = (__int64 *)(v5 + 6720);
        }
      }
      goto LABEL_31;
    }
    v58 = *(_QWORD *)(BugCheckParameter2 + 16);
    if ( qword_140C65C00 && (v58 & 0x10) == 0 )
    {
      v58 &= ~qword_140C65C00;
    }
    v59 = *(__int64 *)(BugCheckParameter2 + 40) < 0;
    v83 = *(_QWORD *)(v58 >> 16);
    if ( v59 )
    {
      v60 = (volatile signed __int64 *)(v5 + 6976);
    }
    else
    {
      v60 = (volatile signed __int64 *)(v5 + 16000);
    }
    _InterlockedIncrement64(v60);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v7 + 8);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v83 + 72));
    if ( (*(_DWORD *)(v83 + 56) & 8) != 0 )
    {
      goto LABEL_31;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v83 + 72));
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v7 + 8);
    v10 = a2;
    v85 = 3;
    v9 = v5;
  }
  _InterlockedIncrement64((volatile signed __int64 *)v5 + 2200);
  v11 = v10 & 0x80;
  if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) == 0 )
  {
    if ( v11 )
    {
      v7 = (__int64 *)MiDetermineModifiedPageListHead(BugCheckParameter2, (__int64)v5, 0);
    }
    else
    {
      v7 = (__int64 *)MiDetermineModifiedPageListHead(BugCheckParameter2, (__int64)v9, 1);
      MiLockPageListAndLastPage((__int64)v7, (__int64)&v89);
    }
    if ( !*v7 )
    {
      v61 |= 4u;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v5 + 2228);
    goto LABEL_29;
  }
  v12 = *(unsigned int *)(*((_QWORD *)v5 + 2115) + 24LL);
  v7 = (__int64 *)&v5[88 * v12 + 5312];
  if ( v11 )
  {
    goto LABEL_28;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v7 + 16, 0x3FuLL) )
  {
    goto LABEL_118;
  }
  for ( i = (LONG *)(v7 + 4); ; i = SpinLock )
  {
    while ( 1 )
    {
      v14 = v7[3];
      SpinLock = i;
      v87 = v14;
      if ( v14 != 0x3FFFFFFFFFLL )
      {
        break;
      }
      ExAcquireSpinLockSharedAtDpcLevel(i);
      if ( v7[3] == 0x3FFFFFFFFFLL )
      {
        goto LABEL_130;
      }
      ExReleaseSpinLockSharedFromDpcLevel(SpinLock);
      i = (LONG *)(v7 + 4);
    }
    v15 = 48 * v14 - 0x220000000000LL;
    v84 = (_OWORD *)v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
    {
      break;
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
    {
      LOBYTE(v15) = -1;
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(i, v15);
    }
    else
    {
      _m_prefetchw(i);
      LODWORD(v83) = *i & 0x7FFFFFFF;
      LODWORD(v81) = v83 + 1;
      LODWORD(v81) = _InterlockedCompareExchange(i, v83 + 1, v83);
      if ( (_DWORD)v81 == (_DWORD)v83 )
      {
        goto LABEL_24;
      }
      while ( (int)v81 >= 0 )
      {
        LODWORD(v83) = (_DWORD)v81;
        LODWORD(v81) = (_DWORD)v81 + 1;
        LODWORD(v81) = _InterlockedCompareExchange(i, (signed __int32)v81, v83);
        if ( (_DWORD)v81 == (_DWORD)v83 )
        {
          goto LABEL_24;
        }
      }
      ExpWaitForSpinLockSharedAndAcquire(i, 0xFFu);
    }
    i = SpinLock;
    v15 = (__int64)v84;
LABEL_24:
    if ( v87 == v7[3] )
    {
      if ( v15 )
      {
        *((_QWORD *)&v89 + 1) = v87;
        v16 = v7 + 5;
        *(_QWORD *)&v90 = v15;
        LOBYTE(v92) = 1;
      }
      else
      {
LABEL_130:
        v16 = v7 + 5;
        *((_QWORD *)&v89 + 1) = 0x3FFFFFFFFFLL;
        *(_QWORD *)&v90 = v7 + 5;
      }
      *(_QWORD *)&v91 = 0x3FFFFFFFFFLL;
      *((_QWORD *)&v91 + 1) = v16;
      BYTE8(v90) = 1;
      LOBYTE(v89) = 1;
      goto LABEL_28;
    }
    ExReleaseSpinLockSharedFromDpcLevel(i);
    _InterlockedAnd64((volatile signed __int64 *)v84 + 3, 0x7FFFFFFFFFFFFFFFuLL);
  }
  _InterlockedAnd64(v7 + 8, 0x7FFFFFFFFFFFFFFFuLL);
LABEL_118:
  if ( BYTE8(v90) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v90 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (_BYTE)v92 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v91 + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( BYTE8(v93) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v93 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (_BYTE)v95 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v94 + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)v7 + 8);
LABEL_28:
  *(_BYTE *)(BugCheckParameter2 + 36) ^= (*(_BYTE *)(BugCheckParameter2 + 36) ^ v12) & 0xF;
LABEL_29:
  CurrentThread = KeGetCurrentThread();
  v81 = v7;
  ++*(_DWORD *)&CurrentThread->ApcState.Process[1].Spare2[7];
  v18 = *((_QWORD *)v5 + 2152);
  if ( v18 < 0x420 )
  {
    v68 = (unsigned __int16 **)(v5 + 6808);
    v69 = 0LL;
    while ( 1 )
    {
      v70 = *v68;
      v71 = 0;
      if ( dword_140C65BBC )
      {
        break;
      }
LABEL_186:
      ++v69;
      ++v68;
      if ( v69 > 1 )
      {
        v72 = *((_QWORD *)v5 + 2228);
        if ( v72 >= 0x10 )
        {
          MiWakeModifiedPageWriter((__int64)v5, -1LL);
        }
        if ( *((_QWORD *)v5 + 2200) - v72 >= 0x10 )
        {
          KeSetEvent((PRKEVENT)(v5 + 832), 0, 0);
        }
        goto LABEL_30;
      }
    }
    while ( 1 )
    {
      v18 += *v70;
      if ( v18 >= 0x420 )
      {
        break;
      }
      ++v71;
      v70 += 8;
      if ( v71 >= dword_140C65BBC )
      {
        goto LABEL_186;
      }
    }
  }
LABEL_30:
  v83 = 0LL;
LABEL_31:
  v19 = v85;
  if ( (*(_BYTE *)(BugCheckParameter2 + 35) & 8) != 0 || (v61 & 2) != 0 && (a2 & 0x800) == 0 && v85 == 2 )
  {
    if ( (v61 & 8) != 0 )
    {
      MiInsertDecayClusterTimer(BugCheckParameter2);
    }
  }
  else
  {
    _InterlockedIncrement64(v7);
  }
  if ( (_BYTE)v89 )
  {
    v20 = *((_QWORD *)&v89 + 1);
    v21 = (__int64 *)v90;
    v22 = v91;
  }
  else
  {
    v20 = v7[3];
    v21 = (__int64 *)(48 * v20 - 0x220000000000LL);
    v22 = 0x3FFFFFFFFFuLL;
  }
  v87 = 0xFFFFFF0000000000uLL;
  v23 = v6 & 0xFFFFFFFFFFLL;
  if ( v20 == 0x3FFFFFFFFFLL )
  {
    v7[2] = v6;
  }
  else
  {
    *v21 = v23 | v87 & *v21;
  }
  v24 = *(_QWORD *)BugCheckParameter2 ^ v22;
  *(_QWORD *)(BugCheckParameter2 + 24) ^= (*(_QWORD *)(BugCheckParameter2 + 24) ^ v20) & 0xFFFFFFFFFFLL;
  *(_QWORD *)BugCheckParameter2 ^= v24 & 0xFFFFFFFFFFLL;
  if ( (_QWORD)v22 == 0x3FFFFFFFFFLL )
  {
    v7[3] = v6;
  }
  else
  {
    *(_QWORD *)(*((_QWORD *)&v22 + 1) + 24LL) = v23 | *(_QWORD *)(*((_QWORD *)&v22 + 1) + 24LL) & 0xFFFFFF0000000000uLL;
  }
  v25 = *(_BYTE *)(BugCheckParameter2 + 34);
  if ( v7 == &qword_140C65748 )
  {
    v73 = *(_BYTE *)(BugCheckParameter2 + 35) | 0x10;
    *(_BYTE *)(BugCheckParameter2 + 34) = v25 & 0xF8 | 2;
    *(_BYTE *)(BugCheckParameter2 + 35) = v73;
    MiWakeFileOnlyReaper();
  }
  else
  {
    *(_BYTE *)(BugCheckParameter2 + 34) = v25 ^ (v25 ^ v19) & 7;
  }
  if ( v19 == 2 )
  {
    if ( (v61 & 2) != 0 )
    {
      MiUpdatePfnOnSlabStandbyList(BugCheckParameter2, (a2 & 0x800) != 0);
      goto LABEL_43;
    }
    if ( (*(_BYTE *)(BugCheckParameter2 + 35) & 8) != 0 )
    {
      goto LABEL_43;
    }
    if ( (_BYTE)v89 )
    {
      v27 = &v89;
    }
    else
    {
      v27 = 0LL;
    }
    v84 = v27;
    v87 = *(_QWORD *)(qword_140C67488
                    + 8
                    * ((*(_QWORD *)(16 * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4) - 0x220000000000LL + 40) >> 43) & 0x3FFLL));
    v85 = *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((16
                                                                    * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4)) >> 4))
          + 2);
    v28 = *(_BYTE *)(16 * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4) - 0x220000000000LL + 35);
    if ( (v28 & 8) != 0 )
    {
      v29 = 5LL;
    }
    else
    {
      v29 = v28 & 7;
    }
    if ( qword_140C65B90 )
    {
      v30 = MiPageToChannel(0xAAAAAAAAAAAAAAABuLL * ((16 * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4)) >> 4));
    }
    else
    {
      v30 = 0;
    }
    v31 = *(_QWORD *)(v87 + 16) + 25408LL * v85 + 88 * (v29 + 8LL * v30 + 37);
    _InterlockedIncrement64((volatile signed __int64 *)v31);
    if ( v84 )
    {
      v32 = *((_QWORD *)v84 + 7);
      v33 = (_OWORD *)*((_QWORD *)v84 + 11);
      v34 = *(_QWORD *)(BugCheckParameter2 + 24);
      v35 = *((_QWORD *)v84 + 8);
      SpinLock = (PEX_SPIN_LOCK)*((_QWORD *)v84 + 10);
      v36 = (v32 & 0x7FFFF) << 40;
      v84 = v33;
      v37 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(BugCheckParameter2 + 24),
              v36 | v34 & 0xF80000FFFFFFFFFFuLL,
              v34);
      if ( v34 != v37 )
      {
        do
        {
          v74 = v37;
          v37 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(BugCheckParameter2 + 24),
                  v36 | v37 & 0xF80000FFFFFFFFFFuLL,
                  v37);
        }
        while ( v74 != v37 );
      }
      v38 = SpinLock;
      v39 = *(_DWORD *)(BugCheckParameter2 + 36) ^ (v32 >> 19);
      *(_QWORD *)BugCheckParameter2 = ((_QWORD)SpinLock << 40) | *(_QWORD *)BugCheckParameter2 & 0xFFFFFFFFFFLL;
      *(_DWORD *)(BugCheckParameter2 + 36) = (*(_DWORD *)(BugCheckParameter2 + 36) ^ v39 & 0x1FFFFF) & 0x1FFFFF | ((unsigned int)((unsigned __int64)v38 >> 24) << 21);
      v40 = *(_QWORD *)(BugCheckParameter2 + 40);
      v87 = ((unsigned __int64)v38 & 0xF800000000LL) << 20;
      v41 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(BugCheckParameter2 + 40),
              v87 | v40 & 0xF07FFFFFFFFFFFFFuLL,
              v40);
      v42 = v84;
      if ( v40 != v41 )
      {
        v75 = v87;
        v76 = v41;
        do
        {
          v77 = v76;
          v76 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(BugCheckParameter2 + 40),
                  v75 | v76 & 0xF07FFFFFFFFFFFFFuLL,
                  v76);
        }
        while ( v77 != v76 );
        v42 = v84;
        v38 = SpinLock;
      }
      if ( v32 == 0x3FFFFFFFFFLL )
      {
        *(_QWORD *)(v31 + 16) = v6;
      }
      else
      {
        v43 = *(_DWORD *)(v35 + 36);
        *(_QWORD *)v35 = *(_QWORD *)v35 & 0xFFFFFFFFFFLL | (0xAAAAAB0000000000uLL
                                                          * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4));
        *(_DWORD *)(v35 + 36) = v43 & 0x1FFFFF | ((unsigned int)(v6 >> 24) << 21);
        v44 = *(_QWORD *)(v35 + 40);
        v45 = (v6 & 0xF800000000LL) << 20;
        v46 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v35 + 40),
                v45 | v44 & 0xF07FFFFFFFFFFFFFuLL,
                v44);
        if ( v44 != v46 )
        {
          do
          {
            v78 = v46;
            v46 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)(v35 + 40),
                    v45 | v46 & 0xF07FFFFFFFFFFFFFuLL,
                    v46);
          }
          while ( v78 != v46 );
        }
      }
      if ( v38 != (PEX_SPIN_LOCK)0x3FFFFFFFFFLL )
      {
        v47 = *((_QWORD *)v42 + 3);
        v48 = (v6 & 0x7FFFF) << 40;
        v49 = _InterlockedCompareExchange64((volatile signed __int64 *)v42 + 3, v48 | v47 & 0xF80000FFFFFFFFFFuLL, v47);
        if ( v47 != v49 )
        {
          do
          {
            v79 = v49;
            v49 = _InterlockedCompareExchange64(
                    (volatile signed __int64 *)v42 + 3,
                    v48 | v49 & 0xF80000FFFFFFFFFFuLL,
                    v49);
          }
          while ( v79 != v49 );
        }
        *((_DWORD *)v42 + 9) ^= (*((_DWORD *)v42 + 9) ^ (v6 >> 19)) & 0x1FFFFF;
        goto LABEL_43;
      }
    }
    else
    {
      v55 = *(_QWORD *)(v31 + 24);
      v56 = 0x3FFFFFFFFFLL;
      if ( v55 == 0x3FFFFFFFFFLL )
      {
        *(_QWORD *)(v31 + 16) = v6;
      }
      else
      {
        MiSetNextStandbyPageSameNodeNoLockAsserts(
          48 * v55 - 0x220000000000LL,
          0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4));
      }
      MiSetNextStandbyPageSameNodeNoLockAsserts(BugCheckParameter2, v56);
      MiSetPfnNodeBlinkLow(v57, v55);
      *(_DWORD *)(BugCheckParameter2 + 36) ^= (*(_DWORD *)(BugCheckParameter2 + 36) ^ (v55 >> 19)) & 0x1FFFFF;
    }
    *(_QWORD *)(v31 + 24) = v6;
  }
LABEL_43:
  if ( v83 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v83 + 72));
  }
  if ( (_BYTE)v89 )
  {
    if ( BYTE8(v90) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v90 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (_BYTE)v92 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v91 + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( BYTE8(v93) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v93 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (_BYTE)v95 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v94 + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
    }
    v26 = (volatile signed __int32 *)(v81 + 4);
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v26, retaddr);
    }
    else
    {
      _InterlockedAnd(v26, 0xBFFFFFFF);
      _InterlockedDecrement(v26);
    }
  }
  else if ( (a2 & 0x80u) == 0 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v81 + 8);
  }
  if ( (v61 & 4) != 0 )
  {
    KeSetEvent((PRKEVENT)(v5 + 920), 0, 0);
  }
  if ( v61 >= 0x10 )
  {
    MiBadPageInserted(0);
  }
}
