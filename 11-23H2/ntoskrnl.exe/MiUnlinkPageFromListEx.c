/*
 * XREFs of MiUnlinkPageFromListEx
 * Callers:
 *     MiActOnPte
 *     MiBuildReservationCluster
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 *     MiCreateDecayPfn
 *     MiDecayPfnFullyInitialized
 *     MiDeleteClusterSection
 *     MiDeleteTransitionPte
 *     MiDemoteSlabEntry
 *     MiEnableLargeSubsection
 *     MiFlushSectionInternal
 *     MiFreeModifiedReservations
 *     MiGatherMappedPages
 *     MiGetSlabStandbyPage
 *     MiHandleForkTransitionPte
 *     MiHandleSpecialPurposeMemoryCachedFault
 *     MiHandleTransitionFault
 *     MiMakeOutswappedPageResident
 *     MiMarkFileOnlyPfnBad
 *     MiMirrorPerformBrownWrites
 *     MiMoveModifiedPagesToCompressList
 *     MiNoPagesLastChance
 *     MiOutSwapWorkingSetPte
 *     MiPurgeImageSection
 *     MiPurgeSlabEntries
 *     MiPurgeSubsection
 *     MiReferencePageForModifiedWrite
 *     MiRelinkStandbyPage
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceTransitionPage
 *     MiRepointPteAtExtendedStandby
 *     MiRepurposeDecayNode
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoCombine
 *     MiReuseStandbyPage
 *     MiUnlinkStandbyPfn
 *     MiWalkEntireImage
 *     MiWalkResetCommitPte
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmCheckCachedPageStates
 * Callees:
 *     __security_check_cookie
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     KeSetEvent
 *     MiAcquirePageListLock
 *     MiCheckSlabPfnBitmap
 *     MiDetermineModifiedPageListHead
 *     MiFindSuitableLookasideReplacement
 *     MiGetPfnPriority
 *     MiGetSlabAllocatorStandbyList
 *     MiGetStandbyLookaside
 *     MiObtainFreePages
 *     MiPageToChannel
 *     MiRemoveDecayClusterTimer
 *     MiSearchNumaNodeTable
 *     MiSetPfnBlink
 *     MiUnlinkPageFromBadList
 *     MiUnlinkProtectedStandbyPfn
 *     MiUpdateAvailableEvents
 *     MiWriteStandbyLookasideEntry
 */

__int64 __fastcall MiUnlinkPageFromListEx(ULONG_PTR BugCheckParameter2, char a2)
{
  const signed __int64 *v2; // r15
  ULONG_PTR v3; // rdi
  int v4; // ebx
  ULONG_PTR BugCheckParameter4; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // r12
  char v8; // cl
  __int64 SlabAllocatorStandbyList; // r14
  int v10; // r13d
  unsigned int v11; // ebx
  ULONG_PTR v12; // rsi
  char v13; // cl
  char v14; // al
  unsigned int v15; // ecx
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r10
  char v20; // al
  int v21; // eax
  unsigned int v22; // r8d
  char v23; // al
  int v24; // eax
  volatile signed __int64 *v25; // r11
  volatile signed __int64 v26; // rdx
  signed __int64 v27; // rax
  signed __int64 v28; // r8
  unsigned int v29; // r12d
  __int64 v30; // rcx
  int v31; // r9d
  ULONG_PTR v32; // r8
  char *v33; // rax
  char v34; // al
  int v35; // eax
  unsigned int v36; // eax
  unsigned __int64 v37; // r11
  unsigned __int64 v38; // r10
  __int64 v39; // r8
  int v40; // ecx
  signed __int64 v41; // rax
  unsigned __int64 v42; // r11
  unsigned __int64 v43; // r10
  __int64 v44; // rdx
  __int64 v45; // r9
  signed __int64 v46; // rdx
  signed __int64 v47; // r8
  __int64 v48; // r8
  int v49; // eax
  __int64 v50; // r11
  signed __int64 v51; // rax
  volatile signed __int32 *v52; // rcx
  unsigned __int64 v53; // rdi
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r13
  _QWORD *v59; // rax
  char v60; // cl
  int v61; // eax
  __int64 v62; // r12
  unsigned int v63; // eax
  int v64; // r15d
  _QWORD *StandbyLookaside; // rax
  _QWORD *v66; // rcx
  unsigned int v67; // r10d
  unsigned int v68; // r12d
  unsigned int v69; // ebx
  int v70; // r10d
  int v71; // ecx
  volatile signed __int64 *v72; // r12
  char v73; // dl
  unsigned int PfnPriority; // eax
  int v75; // r8d
  ULONG_PTR v76; // rdx
  unsigned int v77; // eax
  int v78; // r8d
  ULONG_PTR v79; // rdx
  signed __int64 v80; // rcx
  signed __int64 v81; // rcx
  signed __int64 v82; // rcx
  signed __int64 v83; // rdx
  ULONG_PTR v84; // r10
  unsigned __int64 v85; // rdx
  volatile signed __int32 *v86; // r9
  int v87; // esi
  unsigned __int64 v88; // rcx
  __int64 v89; // rax
  int v90; // ecx
  unsigned int v91; // [rsp+30h] [rbp-1A8h]
  unsigned int v92; // [rsp+34h] [rbp-1A4h]
  unsigned int v93; // [rsp+38h] [rbp-1A0h]
  unsigned int v94; // [rsp+38h] [rbp-1A0h]
  unsigned int v95; // [rsp+40h] [rbp-198h]
  __int64 v96; // [rsp+40h] [rbp-198h]
  unsigned int v97; // [rsp+48h] [rbp-190h]
  int v98; // [rsp+4Ch] [rbp-18Ch]
  const signed __int64 *v99; // [rsp+58h] [rbp-180h]
  ULONG_PTR v100; // [rsp+60h] [rbp-178h]
  _QWORD *v101; // [rsp+60h] [rbp-178h]
  unsigned __int64 v103; // [rsp+68h] [rbp-170h]
  __int64 v104; // [rsp+70h] [rbp-168h]
  __int64 v105; // [rsp+78h] [rbp-160h]
  __int64 v106; // [rsp+80h] [rbp-158h] BYREF
  unsigned int v107; // [rsp+88h] [rbp-150h]
  int v108; // [rsp+8Ch] [rbp-14Ch]
  __int64 v109; // [rsp+90h] [rbp-148h]
  int v110; // [rsp+98h] [rbp-140h]
  unsigned int v111; // [rsp+9Ch] [rbp-13Ch]
  __int64 v112; // [rsp+A0h] [rbp-138h]
  __int64 v113; // [rsp+A8h] [rbp-130h]
  __int64 v114; // [rsp+B0h] [rbp-128h]
  __int64 v115; // [rsp+B8h] [rbp-120h]
  __int128 v116; // [rsp+C0h] [rbp-118h]
  __int128 v117; // [rsp+D0h] [rbp-108h]
  __int128 v118; // [rsp+E0h] [rbp-F8h]
  __int128 v119; // [rsp+F0h] [rbp-E8h]
  __int128 v120; // [rsp+100h] [rbp-D8h]
  __int128 v121; // [rsp+110h] [rbp-C8h]
  __int128 v122; // [rsp+120h] [rbp-B8h]
  __int128 v123; // [rsp+130h] [rbp-A8h] BYREF
  __int128 v124; // [rsp+140h] [rbp-98h]
  __int128 v125; // [rsp+150h] [rbp-88h]
  __int128 v126; // [rsp+160h] [rbp-78h]
  __int128 v127; // [rsp+170h] [rbp-68h]
  __int128 v128; // [rsp+180h] [rbp-58h]
  __int64 v129; // [rsp+190h] [rbp-48h]
  __int64 retaddr; // [rsp+1D8h] [rbp+0h]

  v2 = (const signed __int64 *)(BugCheckParameter2 + 40);
  v3 = BugCheckParameter2;
  v99 = (const signed __int64 *)(BugCheckParameter2 + 40);
  v4 = 0;
  if ( (a2 & 4) != 0 )
  {
    v99 = (const signed __int64 *)(BugCheckParameter2 + 40);
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)*v2 >> 43) & 0x3FF)) + 4LL) & 0x80u) != 0 )
  {
    KeBugCheckEx(0x1Au, 0x8889uLL, BugCheckParameter2, 0LL, 0LL);
  }
  BugCheckParameter4 = *(unsigned __int16 *)(BugCheckParameter2 + 32);
  v91 = 0;
  if ( (_WORD)BugCheckParameter4 )
  {
    if ( (*(_QWORD *)(v3 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
    {
      KeBugCheckEx(
        0x4Eu,
        2uLL,
        0xAAAAAAAAAAAAAAABuLL * ((__int64)(v3 + 0x220000000000LL) >> 4),
        qword_140C6F788,
        BugCheckParameter4);
    }
    return 0LL;
  }
  v6 = (unsigned __int64)*v2 >> 43;
  v129 = 0LL;
  v7 = *(_QWORD *)(qword_140C67488 + 8 * (v6 & 0x3FF));
  v8 = *(_BYTE *)(v3 + 34);
  v104 = v7;
  v123 = 0LL;
  v124 = 0LL;
  SlabAllocatorStandbyList = *(_QWORD *)(v7 + 8LL * (v8 & 7) + 6824);
  v125 = 0LL;
  v126 = 0LL;
  v10 = *(_DWORD *)(SlabAllocatorStandbyList + 8);
  v98 = v10;
  v127 = 0LL;
  v128 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    v4 = 320;
  }
  else if ( (a2 & 2) != 0 )
  {
    v4 = 384;
  }
  if ( (v8 & 7) == 5 )
  {
    MiUnlinkPageFromBadList((_QWORD *)v3, 0);
    return 0LL;
  }
  v11 = v4 | 0x20;
  v12 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v3 + 0x220000000000LL) >> 4);
  if ( v12 < qword_140C68220 || v12 >= qword_140C68220 + 2048 )
  {
    if ( (unsigned int)MiCheckSlabPfnBitmap(v3, 1LL, 0) )
    {
      v11 |= 8u;
    }
  }
  else
  {
    v11 |= 2u;
  }
  v95 = 5;
  if ( v10 != 2 )
  {
    if ( v10 == 3 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)SlabAllocatorStandbyList);
      v55 = 6976LL;
      if ( *v2 >= 0 )
      {
        v55 = 16000LL;
      }
      _InterlockedDecrement64((volatile signed __int64 *)(v55 + v7));
      if ( (*(_DWORD *)(v3 + 16) & 0x400LL) != 0 )
      {
        v56 = *(_BYTE *)(v3 + 36) & 0xF;
        SlabAllocatorStandbyList = v7 + 88 * v56 + 5312;
        if ( v11 < 0x100 )
        {
          MiAcquirePageListLock(v7 + 88 * v56 + 5312, v3, 1, (__int64)&v123);
          v11 |= 0x200u;
        }
        *(_BYTE *)(v3 + 36) &= 0xF0u;
      }
      else
      {
        if ( v11 >= 0x100 )
        {
          SlabAllocatorStandbyList = MiDetermineModifiedPageListHead(v3, v7, 0);
        }
        else
        {
          SlabAllocatorStandbyList = MiDetermineModifiedPageListHead(v3, v7, 2);
          MiAcquirePageListLock(SlabAllocatorStandbyList, v3, 1, (__int64)&v123);
          v11 |= 0x200u;
        }
        _InterlockedDecrement64((volatile signed __int64 *)(v7 + 17824));
      }
    }
    else
    {
      if ( *v2 >= 0 )
      {
        v72 = (volatile signed __int64 *)(v7 + 16000);
      }
      else
      {
        v72 = (volatile signed __int64 *)(v7 + 6976);
      }
      _InterlockedDecrement64(v72);
      if ( v11 < 0x100 )
      {
        MiAcquirePageListLock(SlabAllocatorStandbyList, v3, 1, (__int64)&v123);
        v11 |= 0x200u;
      }
    }
    v18 = *(_QWORD *)v3 & 0xFFFFFFFFFFLL;
    v19 = *(_QWORD *)(v3 + 24) & 0xFFFFFFFFFFLL;
    goto LABEL_43;
  }
  if ( (*v2 & 0x20000000000000LL) != 0 )
  {
    if ( (*(_BYTE *)(v3 + 35) & 0x10) != 0 )
    {
      v73 = 0x80;
      if ( v11 < 0x100 )
      {
        v73 = 0;
      }
      MiUnlinkPageFromBadList((_QWORD *)v3, v73);
    }
    *(_QWORD *)v3 = 0LL;
    MiSetPfnBlink(v3, 0LL, 1);
    return 0LL;
  }
  v13 = *(_BYTE *)(v3 + 35);
  v14 = v13 & 8;
  if ( (v13 & 8) != 0 )
  {
    v15 = 5;
  }
  else
  {
    v15 = v13 & 7;
  }
  v11 |= 1u;
  v92 = v15;
  if ( (v11 & 2) != 0 )
  {
    v11 &= 0xFFFFFFDE;
  }
  else if ( v14 )
  {
    v11 |= 4u;
  }
  SlabAllocatorStandbyList = 88LL * v15 + v7 + 2944;
  if ( (v11 & 8) != 0 )
  {
    if ( (*v2 & 0x800000000000000LL) != 0 )
    {
      SlabAllocatorStandbyList = MiGetSlabAllocatorStandbyList(v3, 2);
      v69 = v11 | 0x10;
    }
    else
    {
      v69 = v11 & 0xFFFFFFDF;
    }
    v11 = v69 & 0xFFFFFFFE;
  }
  if ( (v11 & 1) != 0 )
  {
    if ( *v2 >= 0 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(v7 + 16000));
    }
    else
    {
      _InterlockedDecrement64((volatile signed __int64 *)(v7 + 6976));
    }
  }
  if ( v11 < 0x100 )
  {
    v11 |= 0x200u;
    MiAcquirePageListLock(SlabAllocatorStandbyList, v3, 1, (__int64)&v123);
  }
  if ( (v11 & 0x10) == 0 )
  {
    v93 = 0;
    if ( (v11 & 0x80u) != 0 || (_BYTE)v123 )
    {
      v93 = 1;
    }
    v106 = 0LL;
    v108 = 0;
    v16 = 16 * ((__int64)(v3 + 0x220000000000LL) >> 4) - 0x220000000000LL;
    v105 = v16;
    if ( v12 >= qword_140C68220 && v12 < qword_140C68220 + 2048 )
    {
LABEL_112:
      v57 = (*(_QWORD *)(v16 + 40) >> 43) & 0x3FFLL;
      v109 = 16 * ((__int64)(v3 + 0x220000000000LL) >> 4) - 0x220000000000LL;
      v58 = *(_QWORD *)(qword_140C67488 + 8 * v57);
      v106 = v58;
      v100 = 0xAAAAAAAAAAAAAAABuLL * ((16 * ((__int64)(v3 + 0x220000000000LL) >> 4)) >> 4);
      v59 = MiSearchNumaNodeTable(v100);
      v60 = *(_BYTE *)(v105 + 35);
      v97 = *((_DWORD *)v59 + 2);
      v107 = v97;
      if ( (v60 & 8) != 0 )
      {
        v61 = 5;
        v62 = 5LL;
      }
      else
      {
        v61 = v60 & 7;
        v62 = v60 & 7;
      }
      v110 = v61;
      if ( qword_140C65B90 )
      {
        v63 = MiPageToChannel(v100);
      }
      else
      {
        v63 = 0;
      }
      v111 = v63;
      v64 = 0;
      v112 = *(_QWORD *)(v58 + 16) + 25408LL * v97 + 88 * (v62 + 8LL * v63 + 37);
      do
      {
        StandbyLookaside = (_QWORD *)MiGetStandbyLookaside(&v106, v64);
        v66 = StandbyLookaside;
        v101 = StandbyLookaside;
        v68 = v67;
        while ( *StandbyLookaside != v12 )
        {
          if ( StandbyLookaside[1] == v12 )
          {
            ++v68;
            goto LABEL_123;
          }
          if ( StandbyLookaside[2] == v12 )
          {
            v68 += 2;
            goto LABEL_123;
          }
          if ( StandbyLookaside[3] == v12 )
          {
            v68 += 3;
LABEL_123:
            if ( v68 == 64 )
            {
              goto LABEL_124;
            }
            break;
          }
          StandbyLookaside += 4;
          v68 += 4;
          if ( v68 >= 0x40 )
          {
            goto LABEL_123;
          }
        }
        if ( !(unsigned int)MiFindSuitableLookasideReplacement(v64, v66, v68, v105, v93) )
        {
          MiWriteStandbyLookasideEntry(&v101[v68], 3LL, 0xFFFFFFFFFFFFFFFFuLL);
        }
LABEL_124:
        ++v64;
      }
      while ( v64 < 3 );
      v3 = BugCheckParameter2;
      v2 = v99;
      v10 = v98;
      v7 = v104;
      goto LABEL_31;
    }
    v17 = *(_QWORD *)(v16 + 16);
    if ( (v17 & 0x400) != 0 )
    {
      if ( (~(v17 >> 3) & 1) == 0 )
      {
        goto LABEL_112;
      }
    }
    else if ( (v17 & 0x8000000) != 0 )
    {
      goto LABEL_112;
    }
  }
LABEL_31:
  if ( (v11 & 4) != 0 )
  {
    MiUnlinkProtectedStandbyPfn((_QWORD *)v3);
    v22 = v92;
    v18 = 0x3FFFFFFFFFLL;
    v19 = 0x3FFFFFFFFFLL;
  }
  else
  {
    v18 = *(_QWORD *)v3 & 0xFFFFFFFFFFLL;
    v19 = *(_QWORD *)(v3 + 24) & 0xFFFFFFFFFFLL;
    if ( v18 == 0x3FFFFFFFFFLL || v18 >= qword_140C68220 && v18 < qword_140C68220 + 2048 )
    {
      v22 = v92;
    }
    else
    {
      v20 = *(_BYTE *)(48 * v18 - 0x220000000000LL + 35);
      if ( (v20 & 8) != 0 )
      {
        v21 = 5;
      }
      else
      {
        v21 = v20 & 7;
      }
      v22 = v92;
      if ( v92 != v21 )
      {
        PfnPriority = MiGetPfnPriority(48 * v18 - 0x220000000000LL);
        KeBugCheckEx(0x1Au, 0x8886uLL, v3, v76, (unsigned int)(v75 << 8) | (unsigned __int64)PfnPriority);
      }
    }
    if ( v19 != 0x3FFFFFFFFFLL && (v19 < qword_140C68220 || v19 >= qword_140C68220 + 2048) )
    {
      v23 = *(_BYTE *)(48 * v19 - 0x220000000000LL + 35);
      v24 = (v23 & 8) != 0 ? 5 : v23 & 7;
      if ( v22 != v24 )
      {
        v77 = MiGetPfnPriority(48 * v19 - 0x220000000000LL);
        KeBugCheckEx(0x1Au, 0x8887uLL, v3, v79, (unsigned int)(v78 << 8) | (unsigned __int64)v77);
      }
    }
  }
  if ( v22 < *(unsigned __int8 *)(v7 + 15780) && (v11 & 0x10) == 0 )
  {
    v91 = 1;
  }
LABEL_43:
  if ( v18 == 0x3FFFFFFFFFLL )
  {
    v29 = v11 >> 2;
    if ( (v11 & 4) == 0 )
    {
      *(_QWORD *)(SlabAllocatorStandbyList + 24) = v19;
    }
  }
  else
  {
    v25 = (volatile signed __int64 *)(48 * v18 - 0x21FFFFFFFFE8LL);
    v26 = *v25;
    v27 = _InterlockedCompareExchange64(v25, v19 | *v25 & 0xFFFFFF0000000000uLL, *v25);
    v28 = v27;
    if ( v10 == 2 )
    {
      if ( v26 != v27 )
      {
        do
        {
          v80 = v28;
          v28 = _InterlockedCompareExchange64(v25, v19 | v28 & 0xFFFFFF0000000000uLL, v28);
        }
        while ( v80 != v28 );
      }
    }
    else if ( v26 != v27 )
    {
      do
      {
        v81 = v28;
        v28 = _InterlockedCompareExchange64(v25, v19 | v28 & 0xFFFFFF0000000000uLL, v28);
      }
      while ( v81 != v28 );
    }
    v29 = v11 >> 2;
  }
  if ( v19 == 0x3FFFFFFFFFLL )
  {
    if ( (v29 & 1) == 0 )
    {
      *(_QWORD *)(SlabAllocatorStandbyList + 16) = v18;
    }
  }
  else
  {
    *(_QWORD *)(48 * v19 - 0x220000000000LL) = v18 | *(_QWORD *)(48 * v19 - 0x220000000000LL) & 0xFFFFFF0000000000uLL;
  }
  if ( (v11 & 0x20) != 0 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)SlabAllocatorStandbyList);
  }
  if ( v10 != 2 || (v11 & 0xA) != 0 )
  {
    goto LABEL_68;
  }
  v114 = 0LL;
  v116 = 0LL;
  v30 = (*(_QWORD *)(48 * v12 - 0x220000000000LL + 40) >> 43) & 0x3FFLL;
  v115 = 48 * v12 - 0x220000000000LL;
  v113 = *(_QWORD *)(qword_140C67488 + 8 * v30);
  v31 = dword_140C65B48;
  v32 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * v12) >> 4);
  if ( dword_140C65B44 <= (unsigned int)dword_140C65B48 )
  {
    v33 = (char *)qword_140C65B88 + 16 * dword_140C65B44;
    if ( v32 >= *(_QWORD *)v33 && (dword_140C65B44 == dword_140C65B48 || v32 < *((_QWORD *)v33 + 2)) )
    {
      goto LABEL_57;
    }
  }
  v70 = 0;
  if ( dword_140C65B48 < 0 )
  {
LABEL_190:
    KeBugCheckEx(0x1Au, 0x6201uLL, v32, 0LL, 0LL);
  }
  while ( 1 )
  {
    v71 = (v70 + v31) >> 1;
    v33 = (char *)qword_140C65B88 + 16 * v71;
    if ( v32 < *(_QWORD *)v33 )
    {
      if ( !v71 )
      {
        KeBugCheckEx(0x1Au, 0x6200uLL, v32, (ULONG_PTR)qword_140C65B88, 0LL);
      }
      v31 = v71 - 1;
      goto LABEL_189;
    }
    if ( v71 == dword_140C65B48 || v32 < *((_QWORD *)v33 + 2) )
    {
      break;
    }
    v70 = v71 + 1;
LABEL_189:
    if ( v31 < v70 )
    {
      goto LABEL_190;
    }
  }
  dword_140C65B44 = (v70 + v31) >> 1;
LABEL_57:
  v94 = *((_DWORD *)v33 + 2);
  LODWORD(v114) = v94;
  v34 = *(_BYTE *)(48 * v12 - 0x220000000000LL + 35);
  if ( (v34 & 8) != 0 )
  {
    v35 = 5;
  }
  else
  {
    v35 = v34 & 7;
    v95 = v35;
  }
  LODWORD(v116) = v35;
  if ( qword_140C65B90 )
  {
    v36 = MiPageToChannel(0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * v12) >> 4));
  }
  else
  {
    v36 = 0;
  }
  v37 = *(_QWORD *)v3;
  v38 = *(_QWORD *)(v3 + 24);
  DWORD1(v116) = v36;
  v39 = v95 + 8LL * v36;
  v40 = *(_DWORD *)(v3 + 36);
  v41 = *v2;
  *((_QWORD *)&v116 + 1) = *(_QWORD *)(v113 + 16) + 25408LL * v94 + 88 * (v39 + 37);
  v42 = (8LL * (v40 & 0xFFE00000)) | ((v41 & 0xF80000000000000LL | (v37 >> 20)) >> 20);
  v43 = ((unsigned __int64)(v40 & 0x1FFFFF) << 19) | (v38 >> 40) & 0x7FFFF;
  v44 = *((_QWORD *)&v116 + 1);
  v96 = *((_QWORD *)&v116 + 1);
  if ( v42 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(*((_QWORD *)&v116 + 1) + 24LL) = v43;
  }
  else
  {
    v45 = 48 * v42 - 0x220000000000LL;
    v46 = *(_QWORD *)(v45 + 24);
    v103 = (v43 & 0x7FFFF) << 40;
    v47 = _InterlockedCompareExchange64((volatile signed __int64 *)(v45 + 24), v103 | v46 & 0xF80000FFFFFFFFFFuLL, v46);
    if ( v46 != v47 )
    {
      do
      {
        v82 = v47;
        v47 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v45 + 24),
                v103 | v47 & 0xF80000FFFFFFFFFFuLL,
                v47);
      }
      while ( v82 != v47 );
      v2 = v99;
    }
    v44 = v96;
    *(_DWORD *)(v45 + 36) = *(_DWORD *)(v45 + 36) & 0xFFE00000 | (v43 >> 19);
  }
  if ( v43 == 0x3FFFFFFFFFLL )
  {
    *(_QWORD *)(v44 + 16) = v42;
  }
  else
  {
    v48 = 48 * v43 - 0x220000000000LL;
    v119 = 0LL;
    v49 = *(_DWORD *)(v48 + 36);
    *(_QWORD *)v48 = (v42 << 40) | *(_QWORD *)v48 & 0xFFFFFFFFFFLL;
    *(_DWORD *)(v48 + 36) = v49 & 0x1FFFFF | ((unsigned int)(v42 >> 24) << 21);
    *((_QWORD *)&v119 + 1) = *(_QWORD *)(v48 + 40);
    v50 = (v42 & 0xF800000000LL) << 20;
    v117 = 0LL;
    v118 = 0LL;
    v120 = 0LL;
    v121 = 0LL;
    v122 = 0LL;
    v51 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v48 + 40),
            v50 | *((_QWORD *)&v119 + 1) & 0xF07FFFFFFFFFFFFFuLL,
            *((signed __int64 *)&v119 + 1));
    *((_QWORD *)&v122 + 1) = v51;
    if ( *((_QWORD *)&v119 + 1) != v51 )
    {
      do
      {
        *((_QWORD *)&v119 + 1) = v51;
        v83 = v51;
        v51 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(v48 + 40),
                v50 | v51 & 0xF07FFFFFFFFFFFFFuLL,
                v51);
        *((_QWORD *)&v122 + 1) = v51;
      }
      while ( v83 != v51 );
      v44 = v96;
    }
  }
  _InterlockedDecrement64((volatile signed __int64 *)v44);
  if ( (v29 & 1) != 0 )
  {
    *(_BYTE *)(v3 + 35) &= ~8u;
  }
LABEL_68:
  *(_QWORD *)v3 = 0LL;
  if ( (v11 & 2) != 0 )
  {
    MiSetPfnBlink(v3, 0LL, 0);
    MiRemoveDecayClusterTimer(v3);
  }
  else
  {
    *(_QWORD *)(v3 + 24) &= 0xFFFFFF0000000000uLL;
    if ( !_bittest64(v2, 0x35u) && dword_140C67F0C == 1 )
    {
      v84 = v12 & 0x1F;
      LOBYTE(v85) = 1;
      v86 = (volatile signed __int32 *)(*((_QWORD *)&xmmword_140C67F60 + 1) + 4 * (v12 >> 5));
      if ( v84 + 1 > 0x20 )
      {
        if ( (v12 & 0x1F) == 0 )
        {
          goto LABEL_204;
        }
        v87 = v12 & 0x1F;
        _InterlockedOr(v86++, ((1 << (32 - v87)) - 1) << v84);
        v85 = 1LL - (unsigned int)(32 - v87);
        if ( v85 >= 0x20 )
        {
          v88 = v85 >> 5;
          v85 += -32LL * (v85 >> 5);
          do
          {
            *v86++ = -1;
            --v88;
          }
          while ( v88 );
        }
        if ( v85 )
        {
LABEL_204:
          _InterlockedOr(v86, (1 << v85) - 1);
        }
      }
      else
      {
        _InterlockedOr(v86, 1 << v84);
      }
    }
  }
  if ( (v11 & 0x100) == 0 )
  {
    if ( (_BYTE)v123 && v11 >= 0x200 )
    {
      if ( BYTE8(v124) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v124 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( (_BYTE)v126 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v125 + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( BYTE8(v127) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v127 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      if ( (_BYTE)v129 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v128 + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      }
      v52 = (volatile signed __int32 *)(SlabAllocatorStandbyList + 32);
      if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v52, retaddr);
      }
      else
      {
        _InterlockedAnd(v52, 0xBFFFFFFF);
        _InterlockedDecrement(v52);
      }
    }
    else
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(SlabAllocatorStandbyList + 32));
    }
  }
  if ( (v11 & 1) == 0 )
  {
    return v91;
  }
  v53 = _InterlockedDecrement64((volatile signed __int64 *)(v104 + 17216));
  if ( v53 == *(_QWORD *)(v104 + 16152) || v53 == *(_QWORD *)(v104 + 16160) )
  {
    MiUpdateAvailableEvents((_QWORD *)v104);
  }
  if ( v53 <= 0x420 )
  {
    v89 = *(_QWORD *)(v104 + 16920);
    if ( !v89 || !*(_BYTE *)(v89 + 52) )
    {
      MiObtainFreePages(v104);
    }
    if ( v53 < 0xA0 && v53 + 1 >= 0xA0 && *(_DWORD *)(v104 + 1192) )
    {
      KeSetEvent((PRKEVENT)(v104 + 1048), 0, 0);
    }
  }
  if ( v53 >= 0x9F )
  {
    return v91;
  }
  v90 = *((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3);
  if ( (v90 & 0xC) == 8 )
  {
    return v91;
  }
  if ( (v53 >= 0x20 || (_UNKNOWN *)v104 != &MiSystemPartition)
    && ((v90 & 2) != 0 && v53 >= 0x21 || (*(_DWORD *)(v104 + 4) & 0x10) != 0) )
  {
    return v91;
  }
  else
  {
    return v91 | 2;
  }
}
