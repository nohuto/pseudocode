/*
 * XREFs of MiFindContiguousPagesEx
 * Callers:
 *     MiAllocateContiguousMemory
 *     MiAllocateDriverPage
 *     MiAllocateMostlyContiguousPagesForMdl
 *     MiAllocateSkipPagesForMdl
 *     MiCreatePagefileMemoryExtents
 *     MiFindLargePageMemory
 *     MiIdealClusterPage
 *     MiMapSystemImageWithLargePage
 *     MiRebuildLargePage
 *     MiWaitForInPageComplete
 *     MmMarkPhysicalMemoryAsBad
 *     MmRemovePhysicalMemory
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAcquireNonPagedResources
 *     MiClaimPhysicalRun
 *     MiCollapseRunTopDown
 *     MiConvertContiguousPages
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiDereferencePageRunsEx
 *     MiEmptyKernelStackCache
 *     MiFindLargeNodePage
 *     MiFreeContiguousPages
 *     MiInitializePageColorBase
 *     MiIsPageOnBadList
 *     MiLockPageInline
 *     MiPfnsWorthTrying
 *     MiReferencePageRuns
 *     MiReturnCommit
 *     MiSearchNumaNodeTable
 *     MiSetPfnOwnedAndActive
 *     MiSufficientAvailablePages
 *     MiTrimNoStealPagesFromWorkingSets
 *     MiUpdateLargePageBitMap
 */

__int64 __fastcall MiFindContiguousPagesEx(
        _SLIST_HEADER *a1,
        __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        int a5,
        unsigned __int64 a6,
        int a7,
        unsigned int a8,
        int a9,
        int a10,
        int a11,
        __int64 a12,
        unsigned __int64 *a13)
{
  _SLIST_HEADER *v14; // r15
  unsigned __int64 v15; // r14
  int v16; // r12d
  unsigned __int64 v18; // rsi
  unsigned __int8 CurrentIrql; // dl
  unsigned int v20; // r10d
  unsigned int v21; // edi
  _DWORD *v22; // r9
  __int64 v23; // rdx
  unsigned int *v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 Alignment; // r13
  unsigned int v27; // ebx
  unsigned __int8 *v28; // r8
  unsigned __int8 *v29; // rcx
  __int64 v30; // r13
  __int64 v31; // rbx
  unsigned int v32; // edx
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r13
  __int64 v35; // r15
  unsigned __int64 v36; // rdx
  char v37; // al
  int v38; // ecx
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // r8
  int v41; // esi
  char v42; // r13
  int v43; // r12d
  unsigned __int64 v44; // rdi
  BOOL v46; // r9d
  unsigned int v47; // ecx
  __int64 v48; // rax
  __int64 LargeNodePage; // rax
  unsigned __int64 v50; // rcx
  unsigned int v51; // ebx
  unsigned __int64 *v52; // rdx
  unsigned __int64 v53; // rax
  __int64 v54; // rax
  ULONG_PTR Region; // rcx
  _QWORD *v56; // rax
  unsigned __int64 v57; // rcx
  unsigned int v58; // ecx
  unsigned __int8 v59; // al
  __int64 v60; // rcx
  unsigned __int64 v61; // r13
  unsigned __int8 v62; // al
  struct _KPRCB *v63; // r10
  _DWORD *v64; // r9
  int v65; // eax
  bool v66; // zf
  unsigned __int8 v67; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v70; // eax
  BOOL v71; // eax
  unsigned int *v72; // r10
  __int64 v73; // rcx
  char v74; // al
  struct _KPRCB *v75; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v77; // eax
  signed int v78; // [rsp+60h] [rbp-A0h]
  BOOL v79; // [rsp+64h] [rbp-9Ch]
  int v80; // [rsp+68h] [rbp-98h] BYREF
  int v81; // [rsp+6Ch] [rbp-94h]
  int v82; // [rsp+70h] [rbp-90h]
  int v83; // [rsp+74h] [rbp-8Ch]
  _SLIST_HEADER *v84; // [rsp+78h] [rbp-88h]
  unsigned int *v85; // [rsp+80h] [rbp-80h]
  unsigned __int8 *v86; // [rsp+88h] [rbp-78h]
  unsigned int v87; // [rsp+90h] [rbp-70h] BYREF
  int v88; // [rsp+94h] [rbp-6Ch]
  int v89; // [rsp+98h] [rbp-68h]
  int v90; // [rsp+9Ch] [rbp-64h]
  int v91; // [rsp+A0h] [rbp-60h]
  unsigned int *v92; // [rsp+A8h] [rbp-58h]
  ULONG_PTR BugCheckParameter2; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v94; // [rsp+B8h] [rbp-48h]
  unsigned __int8 *v95; // [rsp+C0h] [rbp-40h]
  __int64 v96; // [rsp+C8h] [rbp-38h]
  __int64 v97; // [rsp+D0h] [rbp-30h]
  unsigned int *v98; // [rsp+D8h] [rbp-28h]
  unsigned __int64 i; // [rsp+E0h] [rbp-20h]
  unsigned __int64 *v100; // [rsp+E8h] [rbp-18h]
  _QWORD v101[8]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v102; // [rsp+130h] [rbp+30h]
  unsigned __int64 v103; // [rsp+138h] [rbp+38h]
  LIST_ENTRY v104; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v105[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v106[2]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v107[128]; // [rsp+170h] [rbp+70h] BYREF

  v14 = a1;
  v15 = a6;
  v16 = a10;
  v83 = a7;
  v78 = a8;
  v90 = a11;
  BugCheckParameter2 = a3;
  v84 = a1;
  v100 = a13;
  v97 = a12;
  v104 = 0LL;
  memset(v107, 0, sizeof(v107));
  v18 = 0LL;
  v80 = 0;
  memset(v101, 0, sizeof(v101));
  if ( (MiZeroCont & 1) != 0 )
  {
    memset(&MiCont, 0, 0x2E0uLL);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 2u )
  {
    return 3221225659LL;
  }
  v20 = a8;
  if ( a8 < (unsigned __int16)KeNumberNodes
    && !*(_QWORD *)(25408LL * a8 + v14[1].Alignment + 22832)
    && (_DWORD)InitializationPhase )
  {
    return 3221225495LL;
  }
  if ( CurrentIrql == 2 || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    v16 = a10 | 8;
  }
  if ( (v16 & 0x20000000) == 0 )
  {
    if ( (int)MiAcquireNonPagedResources(v14, a6, 0LL, 2u) < 0 )
    {
      return 3221225626LL;
    }
    v20 = a8;
  }
  if ( a12 )
  {
    v88 = a6 + (*(_DWORD *)(a12 + 40) >> 12);
  }
  else
  {
    v88 = 0;
  }
  if ( (v16 & 0x40) != 0 )
  {
    if ( a2 == 0x100000 )
    {
      v16 |= 0x8000u;
    }
    v46 = !_bittest64(&KeFeatureBits, 0x25u);
    v87 = v46;
    v47 = v46;
    v48 = v46;
    do
    {
      if ( a6 == MiLargePageSizes[v48] )
      {
        break;
      }
      v48 = ++v47;
      v46 = v47;
      v87 = v47;
    }
    while ( v47 < 3 );
    LargeNodePage = MiFindLargeNodePage((__int64)v14, v20, (int *)&v87, v46, v16, v90, v83);
    if ( LargeNodePage )
    {
      v50 = 0xAAAAAAAAAAAAAAABuLL * ((LargeNodePage + 0x220000000000LL) >> 4);
      if ( v50 + a6 - 1 <= BugCheckParameter2 )
      {
        *v100 = v50;
        if ( a12 )
        {
          v52 = (unsigned __int64 *)(a12 + 8 * (((unsigned __int64)*(unsigned int *)(a12 + 40) >> 12) + 6));
          if ( a6 )
          {
            do
            {
              v53 = v50 + v18++;
              *v52++ = v53;
            }
            while ( v18 < a6 );
          }
          *(_DWORD *)(a12 + 40) += (_DWORD)a6 << 12;
        }
        return 0LL;
      }
      MiFreeContiguousPages(v50, a6);
    }
    v51 = -1073741801;
    goto LABEL_147;
  }
  if ( (*((_DWORD *)&v14->HeaderX64 + 1) & 0x10) == 0
    && !(unsigned int)MiSufficientAvailablePages((__int64)v14, a6 + 160)
    || (MiInitializePageColorBase(
          (__int64)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors.StaticBitmap[26],
          0,
          &v104),
        !(unsigned int)MiCreateUltraThreadContext((__int64)v107, (__int64)&v104, 8, 0)) )
  {
    v51 = -1073741670;
    goto LABEL_147;
  }
  v79 = 0;
  if ( (v16 & 0xB800008) == 0x8000000 )
  {
    v79 = InitializationPhase != 0;
  }
  if ( a8 >= (unsigned __int16)KeNumberNodes )
  {
    v78 = a8 | 0x80000000;
  }
  v85 = (unsigned int *)MiReferencePageRuns((__int64)v14, 1u);
  v21 = -1;
  v98 = 0LL;
  v22 = v85;
  v96 = 0LL;
  v23 = *v85 + 1LL;
  v101[2] = a2;
  v24 = &v85[4 * v23];
  v101[6] = 0LL;
  v92 = v24;
  v25 = 0LL;
  v101[5] = a6;
  if ( ((a4 - 1) & a4) == 0 )
  {
    v25 = a4;
  }
  v82 = 0;
  Alignment = v14[1].Alignment;
  v101[4] = v25;
  v91 = v16 & 0x2000;
  LOBYTE(v101[7]) = v91 != 0;
  v81 = 0;
  for ( i = Alignment; ; Alignment = i )
  {
    v27 = MmNumberOfChannels;
    v28 = 0LL;
    v86 = 0LL;
    if ( (unsigned int)MmNumberOfChannels > 1 )
    {
      v54 = (unsigned int)v78;
      if ( v78 < 0 )
      {
        if ( v21 == -1 )
        {
          Region = v14[1064].Region;
          if ( BugCheckParameter2 <= Region )
          {
            Region = BugCheckParameter2;
          }
          v56 = MiSearchNumaNodeTable(Region);
          v28 = 0LL;
          v22 = v85;
          v21 = *((_DWORD *)v56 + 2);
          v96 = qword_140C65B58 + 4LL * v21 * (unsigned __int16)KeNumberNodes;
          v24 = v92;
          v98 = (unsigned int *)(v96 + 4LL * (unsigned __int16)KeNumberNodes);
        }
        v54 = v21;
      }
      v57 = Alignment + 25408 * v54;
      if ( (*(_DWORD *)(v57 + 23000) & 1) != 0 )
      {
        v28 = (unsigned __int8 *)(v57 + 23037);
        v86 = (unsigned __int8 *)(v57 + 23037);
        if ( a9 >= 0 )
        {
          v58 = 0;
          do
          {
            if ( *v28 == a9 )
            {
              break;
            }
            ++v28;
            ++v58;
          }
          while ( v58 < v27 );
          v86 = v28;
          v27 = 1;
        }
      }
    }
    v29 = &v28[v27];
    v95 = v29;
    do
    {
      LODWORD(v30) = *v22;
      v101[3] = BugCheckParameter2;
      if ( (_DWORD)v30 )
      {
        while ( 1 )
        {
          v30 = (unsigned int)(v30 - 1);
          v89 = v30;
          v31 = v24[2 * v30];
          v32 = v24[2 * v30 + 1];
          v101[0] = *(_QWORD *)&v22[4 * (unsigned int)v30 + 4];
          v101[1] = *(_QWORD *)&v22[4 * (unsigned int)v30 + 6] + v101[0];
          if ( v101[2] >= v101[1] )
          {
            break;
          }
          if ( (v78 < 0 || (_DWORD)v31 == v78) && (!v28 || v32 == *v28) )
          {
            while ( 1 )
            {
              if ( !(unsigned int)MiCollapseRunTopDown((__int64)v101)
                || !*(_QWORD *)(v14[1].Alignment + 25408 * v31 + 22832) && (_DWORD)InitializationPhase )
              {
                v22 = v85;
                LODWORD(v30) = v89;
                v28 = v86;
                break;
              }
              v33 = v101[5];
              v94 = v101[5];
              if ( LOBYTE(v101[7]) )
              {
                if ( v101[5] > v101[1] - v101[0] )
                {
                  v33 = v101[1] - v101[0];
                }
                v94 = v33;
              }
              v34 = v101[1] - v33;
              v103 = v101[1] - v33;
              v35 = 48 * (v101[1] - v33) - 0x220000000000LL;
              if ( LOBYTE(v101[7]) )
              {
                v37 = 0;
                v80 = 0;
              }
              else
              {
                v36 = MiPfnsWorthTrying((__int64)v84, 48 * v34 - 0x220000000000LL, v101[5], v16, &v80);
                if ( v36 )
                {
                  goto LABEL_36;
                }
                v37 = v80;
              }
              if ( (v37 & 1) != 0 )
              {
                ++dword_140C137F4;
                MiEmptyKernelStackCache(v84, 0);
              }
              v36 = MiClaimPhysicalRun((__int64)v84, v34, v94, v101[3], (__int64)v107, v16, -1, v97, v83, 0LL, &v80);
              v102 = v36;
              if ( v97 )
              {
                v38 = *(_DWORD *)(v97 + 40) >> 12;
                if ( v38 == v88 )
                {
                  goto LABEL_58;
                }
                v101[5] = (unsigned int)(v88 - v38);
              }
              else if ( !v36 )
              {
LABEL_58:
                MiDereferencePageRunsEx((__int64)v85, 1);
                MiDeleteUltraThreadContext((__int64)v107);
                if ( v91 )
                {
                  v41 = v83;
                }
                else
                {
                  v39 = (v34 + 511) & 0xFFFFFFFFFFFFFE00uLL;
                  v40 = (a6 + v34) & 0xFFFFFFFFFFFFFE00uLL;
                  if ( v39 < v40 && (v16 >= 0 || (v16 & 0x1000) == 0) )
                  {
                    MiUpdateLargePageBitMap((__int64)v84, v39, v40 - v39, 1, 1);
                  }
                  v41 = v83;
                  MiConvertContiguousPages((unsigned __int64 *)(48 * v34 - 0x220000000000LL), a6, v83);
                }
                if ( (v16 & 0x40000000) == 0 )
                {
                  v42 = v90;
                  v43 = -(v16 & 0x100000);
                  v44 = v35 + 48 * a6;
                  do
                  {
                    MiSetPfnOwnedAndActive(v35, v42, -8LL, v41, (v43 != 0) + 1);
                    v35 += 48LL;
                  }
                  while ( v35 != v44 );
                  v34 = v103;
                }
                *v100 = v34;
                return 0LL;
              }
              if ( *(_SLIST_HEADER **)(qword_140C67488 + 8 * ((*(_QWORD *)(v35 + 40) >> 43) & 0x3FFLL)) == v84 )
              {
                if ( MiIsPageOnBadList(48 * v34 - 0x220000000000LL) )
                {
                  v59 = MiLockPageInline(48 * v34 - 0x220000000000LL);
                  v60 = 48 * v34 - 0x220000000000LL;
                  v61 = v59;
                  if ( MiIsPageOnBadList(v60) )
                  {
                    if ( (v16 & 0x10000000) != 0 )
                    {
                      _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                      if ( (_DWORD)KiIrqlFlags )
                      {
                        v67 = KeGetCurrentIrql();
                        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                          && v67 <= 0xFu
                          && (unsigned __int8)v61 <= 0xFu
                          && v67 >= 2u )
                        {
                          CurrentPrcb = KeGetCurrentPrcb();
                          SchedulerAssist = CurrentPrcb->SchedulerAssist;
                          v70 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v61 + 1));
                          v66 = (v70 & SchedulerAssist[5]) == 0;
                          SchedulerAssist[5] &= v70;
                          if ( v66 )
                          {
                            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                          }
                        }
                      }
                      __writecr8(v61);
                      v14 = v84;
                      v71 = 0;
                      v28 = v86;
                      v79 = 0;
                      goto LABEL_128;
                    }
                  }
                  else
                  {
                    v82 = 1;
                  }
                  _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                  if ( (_DWORD)KiIrqlFlags )
                  {
                    v62 = KeGetCurrentIrql();
                    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                      && v62 <= 0xFu
                      && (unsigned __int8)v61 <= 0xFu
                      && v62 >= 2u )
                    {
                      v63 = KeGetCurrentPrcb();
                      v64 = v63->SchedulerAssist;
                      v65 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v61 + 1));
                      v66 = (v65 & v64[5]) == 0;
                      v64[5] &= v65;
                      if ( v66 )
                      {
                        KiRemoveSystemWorkPriorityKick((__int64)v63);
                      }
                    }
                  }
                  __writecr8(v61);
                  v36 = v102;
                }
                else
                {
                  v82 = 1;
                }
              }
LABEL_36:
              if ( (v80 & 2) != 0 )
              {
                v81 |= 1u;
              }
              if ( v36 >= v101[1] - v101[0] || !LOBYTE(v101[7]) && v101[1] - v101[0] - v36 < v94 )
              {
                v101[3] = v101[1] - v36 - 1;
              }
              v14 = v84;
              v101[1] -= v36;
            }
          }
          if ( !(_DWORD)v30 )
          {
            break;
          }
          v24 = v92;
        }
        v71 = v79;
LABEL_128:
        v29 = v95;
      }
      else
      {
        v71 = v79;
      }
      if ( !v28 )
      {
        goto LABEL_135;
      }
      v22 = v85;
      ++v28;
      v24 = v92;
      v86 = v28;
    }
    while ( v28 < v29 );
    if ( v21 != -1 )
    {
      v72 = (unsigned int *)(v96 + 4);
      v96 = (__int64)v72;
      if ( v72 != v98 )
      {
        v21 = *v72;
        continue;
      }
    }
LABEL_135:
    if ( !v71 || !v82 )
    {
      break;
    }
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x100000) != 0 )
    {
      v105[1] = 16LL;
      v73 = *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime;
      v106[1] = a6 << 12;
      v106[0] = v73;
      v105[0] = v106;
      EtwTraceKernelEvent((__int64)v105, 1u, 0x20100000u, 625, 4200962);
    }
    v74 = v81;
    ++dword_140C138D8;
    if ( (v16 & 0x4000000) == 0 )
    {
      v74 = v81 & 0xFE;
    }
    if ( !(unsigned int)MiTrimNoStealPagesFromWorkingSets((__int64)v14, v74 | 2u) )
    {
      break;
    }
    v22 = v85;
    v21 = -1;
    v24 = v92;
    v79 = 0;
    v82 = 0;
    v81 = 0;
  }
  v51 = -1073741801;
  MiDereferencePageRunsEx((__int64)v85, 1);
LABEL_147:
  MiDeleteUltraThreadContext((__int64)v107);
  if ( (v16 & 0x20000000) == 0 )
  {
    MiReturnCommit((__int64)v14, a6);
    if ( v14 == (_SLIST_HEADER *)MiSystemPartition )
    {
      v75 = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)v75->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable != -1 )
      {
        if ( a6 + CachedResidentAvailable <= 0x100 && a6 < 0x80000 )
        {
          do
          {
            v77 = _InterlockedCompareExchange(
                    (volatile signed __int32 *)&v75->CachedResidentAvailable,
                    a6 + CachedResidentAvailable,
                    CachedResidentAvailable);
            v66 = (_DWORD)CachedResidentAvailable == v77;
            LODWORD(CachedResidentAvailable) = v77;
            if ( v66 )
            {
              return v51;
            }
          }
          while ( v77 != -1 && a6 + v77 <= 0x100 );
        }
        if ( (int)CachedResidentAvailable > 192
          && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                  (volatile signed __int32 *)&v75->CachedResidentAvailable,
                                                  192,
                                                  CachedResidentAvailable) )
        {
          v15 = (int)CachedResidentAvailable - 192 + a6;
        }
      }
    }
    if ( v15 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)&v14[1080], v15);
    }
  }
  return v51;
}
