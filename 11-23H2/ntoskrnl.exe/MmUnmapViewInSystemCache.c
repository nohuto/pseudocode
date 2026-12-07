/*
 * XREFs of MmUnmapViewInSystemCache
 * Callers:
 *     CcUnmapVacb
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_INTERLOCKED_EXCHANGE_PTE
 *     MI_WSLE_LOG_ACCESS
 *     MiCanBatchHardFaultPages
 *     MiCaptureDirtyBitToPfn
 *     MiCheckControlArea
 *     MiCompressTbFlushList
 *     MiDecrementShareCount
 *     MiEnqueuePageList
 *     MiGetContainingPageTable
 *     MiGetSystemCacheReverseMap
 *     MiGetWsleContents
 *     MiHardFaultPageRelease
 *     MiInitializeTbFlushStamps
 *     MiInsertPagesInList
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiManageSubsectionView
 *     MiPfnReferenceCountIsZero
 *     MiRebuildPageTableLeafAges
 *     MiReleaseSystemCacheView
 *     MiReleaseWriteInProgressCharges
 *     MiRemoveViewsFromSection
 *     MiRemoveWsleList
 *     MiReturnCrossPartitionSectionCharges
 *     MiSectionControlArea
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUnlockWsle
 *     qsort
 */

void __fastcall MmUnmapViewInSystemCache(ULONG_PTR BugCheckParameter3, ULONG_PTR BugCheckParameter4, char a3)
{
  unsigned __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // r8
  ULONG_PTR SystemCacheReverseMap; // r10
  unsigned __int64 v11; // rdx
  int v12; // eax
  _QWORD *v13; // rax
  unsigned int *MmInternal; // rbx
  __int64 v15; // rdx
  _BYTE *v16; // rcx
  ULONG_PTR v17; // r13
  size_t v18; // r8
  __int64 v19; // rbx
  unsigned __int64 v20; // r15
  __int64 v21; // r12
  __int64 v22; // rdi
  unsigned __int64 v23; // rsi
  char v24; // cl
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  int v29; // ecx
  unsigned int v30; // ecx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // edi
  __int64 v34; // rdx
  __int64 v35; // rbx
  __int64 v36; // rax
  _QWORD *v37; // rsi
  unsigned __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // r9
  __int64 v41; // r13
  int v42; // r12d
  __int64 v43; // rbx
  unsigned __int64 v44; // rax
  unsigned __int8 v45; // di
  _QWORD *v46; // rdx
  ULONG_PTR v47; // rsi
  unsigned __int8 v48; // cl
  unsigned __int64 v49; // rbx
  unsigned __int8 v50; // r13
  LONG *v51; // rcx
  unsigned __int64 v52; // rbx
  unsigned __int64 v53; // rdi
  __int64 v54; // rax
  unsigned __int64 v55; // rcx
  unsigned __int64 v56; // rcx
  __int64 v57; // r9
  __int64 v58; // rsi
  unsigned __int64 v59; // r8
  unsigned __int64 v60; // rax
  char WsleContents; // di
  unsigned __int64 v62; // rdx
  unsigned int v63; // eax
  bool v64; // zf
  _BYTE *v65; // rax
  unsigned __int64 v66; // r14
  __int64 v67; // rsi
  __int64 v68; // rcx
  char v69; // al
  __int64 v70; // rdx
  unsigned __int64 v71; // rax
  int CanBatchHardFaultPages; // ecx
  char v73; // al
  _DWORD *v74; // r8
  __int64 v75; // rbx
  __int64 v76; // r9
  _DWORD *v77; // r8
  __int64 v78; // rbx
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // r10
  __int64 v81; // rax
  unsigned __int64 v82; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v84; // rcx
  __int64 v85; // rcx
  char v86; // al
  char v87; // al
  char v88; // al
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *SchedulerAssist; // r10
  int v92; // eax
  unsigned __int8 v93; // [rsp+30h] [rbp-D0h]
  int v94; // [rsp+34h] [rbp-CCh]
  int v95; // [rsp+38h] [rbp-C8h] BYREF
  int v96; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v97; // [rsp+40h] [rbp-C0h]
  int v98; // [rsp+48h] [rbp-B8h]
  int v99; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v100; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v101; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v102; // [rsp+68h] [rbp-98h]
  unsigned __int64 v103; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v104; // [rsp+78h] [rbp-88h]
  ULONG_PTR v105; // [rsp+80h] [rbp-80h]
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-78h]
  unsigned __int64 v107; // [rsp+90h] [rbp-70h]
  unsigned __int64 v108; // [rsp+98h] [rbp-68h]
  ULONG_PTR v109; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v110; // [rsp+A8h] [rbp-58h]
  __int64 v111; // [rsp+B0h] [rbp-50h]
  _QWORD *v112; // [rsp+B8h] [rbp-48h]
  _QWORD v113[14]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v114; // [rsp+130h] [rbp+30h]
  __int128 v115; // [rsp+140h] [rbp+40h]
  unsigned __int64 v116; // [rsp+150h] [rbp+50h]
  __int64 v120; // [rsp+1C8h] [rbp+C8h] BYREF

  memset(v113, 0, 0x68uLL);
  LOBYTE(v120) = 0;
  v95 = a3 & 1;
  v6 = ((BugCheckParameter3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v112 = (_QWORD *)v6;
  v108 = v6 + 512;
  v110 = 48 * MiGetContainingPageTable(v6) - 0x220000000000LL;
  v102 = MiSectionControlArea(BugCheckParameter4);
  v7 = *(_WORD *)(v102 + 60) & 0x3FF;
  v100 = *(_QWORD *)(v102 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
  v111 = *(_QWORD *)(qword_140C67488 + 8 * v7);
  v94 = 0;
  v98 = 0;
  v8 = v111 + 17344;
  v101 = 0LL;
  v97 = v111 + 17344;
  SystemCacheReverseMap = MiGetSystemCacheReverseMap(BugCheckParameter3);
  v105 = SystemCacheReverseMap;
  v11 = *(_QWORD *)(SystemCacheReverseMap + 24);
  v12 = 4;
  if ( (v11 & 1) == 0 )
  {
    v12 = 2;
  }
  v96 = v12;
  v13 = (_QWORD *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v11 & 1) == 0 )
  {
    v13 = (_QWORD *)v11;
  }
  v109 = (ULONG_PTR)v13;
  if ( *v13 != v9 )
  {
    KeBugCheckEx(0x1Au, 0x782uLL, SystemCacheReverseMap, BugCheckParameter3, BugCheckParameter4);
  }
  v107 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v93 = MiLockWorkingSetShared(v8);
  MiLockPageTableInternal(v8, v107, 0);
  MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
  v15 = *(_QWORD *)MmInternal;
  *(_DWORD *)(v15 + 8) = MmInternal[6];
  *(_DWORD *)(v15 + 12) = 0;
  *(_DWORD *)v15 = 0;
  *(_WORD *)(v15 + 4) = 0;
  *(_QWORD *)(v15 + 16) = 0LL;
  *(_QWORD *)(v15 + 24) = 0LL;
  v16 = (_BYTE *)*((_QWORD *)MmInternal + 2);
  v17 = *((_QWORD *)MmInternal + 1);
  v18 = 8LL * MmInternal[6];
  BugCheckParameter2 = v17;
  v104 = v16;
  memset(v16, 0, v18);
  v19 = *(_QWORD *)MmInternal;
  v20 = BugCheckParameter3;
  v21 = 0LL;
  *(_BYTE *)(v19 + 4) |= 4u;
  while ( 1 )
  {
    v22 = 1LL;
    v23 = v20;
    if ( *(_DWORD *)v19 != 1 )
    {
      v24 = *(_BYTE *)(v19 + 4);
      if ( (v24 & 8) == 0 && v20 >= 0xFFFFF68000000000uLL && v20 <= 0xFFFFF6FFFFFFFFFFuLL )
      {
        *(_BYTE *)(v19 + 4) = v24 | 8;
      }
    }
    LODWORD(v25) = *(_DWORD *)(v19 + 12);
    if ( (_DWORD)v25 && (*(_BYTE *)(v19 + 4) & 4) == 0 )
    {
      v26 = (unsigned int)(v25 - 1);
      v79 = *(_QWORD *)(v19 + 8 * v26 + 24);
      if ( (v79 & 0xC00) == 0 )
      {
        v80 = *(_QWORD *)(v19 + 8 * v26 + 24) & 0x3FFLL;
        if ( (v79 & 0xFFFFFFFFFFFFF000uLL) + ((v80 + 1) << 12) == v20 && v80 + 1 >= v80 && v80 + 1 <= 0x3FF )
        {
          ++*(_QWORD *)(v19 + 16);
          *(_QWORD *)(v19 + 8 * v26 + 24) = ((unsigned __int16)v79 ^ (unsigned __int16)(v79 + 1)) & 0x3FF ^ v79;
          goto LABEL_19;
        }
      }
    }
    else
    {
      v26 = (unsigned int)(v25 - 1);
      if ( !(_DWORD)v25 )
      {
        goto LABEL_14;
      }
    }
    if ( (*(_BYTE *)(v19 + 4) & 4) == 0 )
    {
      v81 = *(_QWORD *)(v19 + 8 * v26 + 24);
      v26 = v19 + 8 * v26;
      if ( (v81 & 0xC00) == 0 && (v81 & 0xFFFFFFFFFFFFF000uLL) == v20 + 4096 )
      {
        v82 = v81 & 0x3FF;
        if ( v82 + 1 >= v82 && v82 + 1 <= 0x3FF )
        {
          ++*(_QWORD *)(v19 + 16);
          *(_QWORD *)(v26 + 24) = ((unsigned __int16)(v81 - 4096) ^ (unsigned __int16)(v81 - 4096 + 1)) & 0x3FF ^ (unsigned __int64)(v81 - 4096);
          goto LABEL_19;
        }
      }
    }
LABEL_14:
    if ( (unsigned int)v25 >= *(_DWORD *)(v19 + 8) )
    {
      *(_BYTE *)(v19 + 5) = 1;
    }
    else
    {
      while ( 1 )
      {
        v27 = (unsigned __int64)(v22 - 1) > 0x3FF ? 1024LL : v22;
        v28 = v23 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v27 - 1) & 0x3FF;
        v22 -= v27;
        v23 += v27 << 12;
        *(_QWORD *)(v19 + 8LL * (unsigned int)v25 + 24) = v28;
        v29 = *(_DWORD *)(v19 + 12);
        *(_QWORD *)(v19 + 16) += v27;
        v30 = v29 + 1;
        LODWORD(v25) = v30;
        *(_DWORD *)(v19 + 12) = v30;
        if ( v30 == *(_DWORD *)(v19 + 8) && (*(_BYTE *)(v19 + 4) & 4) == 0 )
        {
          qsort((void *)(v19 + 24), v30, 8uLL, MiTbFlushSort);
          MiCompressTbFlushList(v19);
          v25 = *(unsigned int *)(v19 + 12);
          if ( (_DWORD)v25 == *(_DWORD *)(v19 + 8) )
          {
            break;
          }
        }
        if ( !v22 )
        {
          goto LABEL_19;
        }
      }
      if ( v22 )
      {
        *(_BYTE *)(v19 + 5) = 1;
        *(_QWORD *)(v19 + 16) = v25;
      }
    }
LABEL_19:
    v31 = *(_QWORD *)v6;
    v103 = v31;
    *(_QWORD *)(v17 + 8 * v21) = v31;
    if ( (v31 & 1) != 0 )
    {
      v58 = 48 * ((v31 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( dword_140C680A8 )
      {
        MI_WSLE_LOG_ACCESS(v97, v6);
      }
      if ( v95 )
      {
        if ( (*(_QWORD *)(v58 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
        {
          v73 = *(_BYTE *)(v58 + 35);
          if ( (v73 & 8) != 0 || (v73 & 7u) > 2 && (v73 & 7u) <= 5 )
          {
            v99 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v58 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v99);
              }
              while ( *(__int64 *)(v58 + 24) < 0 );
            }
            *(_BYTE *)(v58 + 35) = *(_BYTE *)(v58 + 35) & 0xF8 | 2;
            _InterlockedAnd64((volatile signed __int64 *)(v58 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
        }
      }
      v59 = ((v20 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v60 = *(_QWORD *)v59;
      if ( v59 >= 0xFFFFF6FB7DBED000uLL
        && v59 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v60 & 1) != 0
        && ((v60 & 0x20) == 0 || (v60 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v84 = *((_QWORD *)&Flink->Flink + ((v59 >> 3) & 0x1FF));
          if ( (v84 & 0x20) != 0 )
          {
            v60 |= 0x20uLL;
          }
          if ( (v84 & 0x42) != 0 )
          {
            v60 |= 0x42uLL;
          }
        }
      }
      WsleContents = HIBYTE(v60) & 0xF | (16 * ((v60 >> 60) & 7));
      if ( (HIBYTE(v60) & 0xF) == 8 )
      {
        MiUnlockWsle(v97, v20, v58, v26);
        WsleContents = MiGetWsleContents(v85, v20);
      }
      v62 = *(_QWORD *)v6;
      v63 = ((unsigned int)MiFlags >> 26) & 3;
      if ( v63 <= 1 )
      {
        if ( !v63 )
        {
          goto LABEL_60;
        }
        if ( v6 >= 0xFFFFF6FB40000000uLL && v6 <= 0xFFFFF6FB7FFFFFFFuLL && (v62 & 0x80u) == 0LL )
        {
          LOBYTE(v62) = 32;
        }
      }
      else if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      if ( (v62 & 0x20) == 0 )
      {
        MI_INTERLOCKED_EXCHANGE_PTE((volatile __int64 *)v6, ZeroPte);
        goto LABEL_61;
      }
LABEL_60:
      *(_QWORD *)v6 = ZeroPte;
LABEL_61:
      v64 = v100 == 0;
      v65 = v104;
      v104[8 * v21] = WsleContents;
      v65[8 * v21 + 1] = 1;
      if ( !v64 )
      {
        v101 = *(_QWORD *)(v58 + 8) | 0x8000000000000000uLL;
      }
      v33 = v94 + 1;
      v98 = v94 + 1;
      goto LABEL_27;
    }
    if ( (v31 & 0x400) == 0 )
    {
      break;
    }
    if ( v100 )
    {
      v32 = v31;
      if ( qword_140C65C00 && (v31 & 0x10) == 0 )
      {
        v32 = ~qword_140C65C00 & v31;
      }
      v101 = v32 >> 16;
    }
    *(_QWORD *)v6 = ZeroPte;
    v33 = v94 + 1;
LABEL_27:
    ++v21;
    v94 = v33;
    v6 += 8LL;
    v20 += 4096LL;
    if ( v6 >= v108 )
    {
      goto LABEL_28;
    }
  }
  v33 = v94;
LABEL_28:
  if ( v98 )
  {
    v34 = v19;
    v35 = v97;
    v36 = MiRemoveWsleList(v97, v34, v104, v98);
    if ( v36 )
    {
      MiRebuildPageTableLeafAges(0LL, v36 << 25 >> 16 << 25 >> 16);
    }
  }
  else
  {
    v35 = v97;
  }
  v37 = (_QWORD *)v105;
  v38 = v107;
  v114 = 0LL;
  v116 = *(_QWORD *)(v105 + 32) & 0x3FFFFFFFFFFFFFFFLL | 0x8000000000000000uLL;
  v115 = 0LL;
  *(_QWORD *)(v105 + 32) = v116;
  MiUnlockPageTableInternal(v35, v38);
  LOBYTE(v39) = 2;
  MiUnlockWorkingSetShared(v35, v39);
  LODWORD(v113[1]) = 0;
  v113[2] = 0x3FFFFFFFFFLL;
  v41 = 0LL;
  v113[3] = 0x3FFFFFFFFFLL;
  v42 = 0;
  LODWORD(v113[12]) = 0;
  v43 = 0LL;
  v113[11] = 0LL;
  if ( v33 > 0 )
  {
    while ( 2 )
    {
      v44 = *(_QWORD *)(BugCheckParameter2 + 8 * v43);
      if ( (v44 & 1) == 0 )
      {
        goto LABEL_33;
      }
      v66 = (v44 >> 12) & 0xFFFFFFFFFFLL;
      LOBYTE(v120) = (v44 & 0x42) != 0;
      v67 = 48 * v66 - 0x220000000000LL;
      if ( v42 == 3 )
      {
        CanBatchHardFaultPages = 1;
        goto LABEL_79;
      }
      if ( v113[0] )
      {
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v67 + 24), 0x3FuLL) )
        {
          MiInsertPagesInList((__int64)v113, 0);
          if ( !v113[0] )
          {
            goto LABEL_91;
          }
        }
      }
      else
      {
LABEL_91:
        v95 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v67 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v95);
          }
          while ( *(__int64 *)(v67 + 24) < 0 );
        }
      }
      switch ( v42 )
      {
        case 0:
          if ( (_BYTE)v120 )
          {
            MiCaptureDirtyBitToPfn(48 * v66 - 0x220000000000LL);
          }
          if ( _bittest64((const signed __int64 *)(v67 + 40), 0x35u) )
          {
            v88 = *(_BYTE *)(v67 + 34);
            if ( (v88 & 0x10) != 0 )
            {
              if ( byte_140C65BA8 )
              {
                *(_BYTE *)(v67 + 34) = v88 & 0xEF;
              }
            }
          }
          v68 = *(_QWORD *)(v67 + 24);
          if ( (v68 & 0x4000000000000000LL) == 0 )
          {
            v69 = *(_BYTE *)(v67 + 35);
            if ( (v69 & 0x40) == 0 && (v69 & 0x10) == 0 )
            {
              if ( (v68 & 0x3FFFFFFFFFFFFFFFLL) == 1 && *(_WORD *)(v67 + 32) == 1 )
              {
                *(_WORD *)(v67 + 32) = 0;
                *(_QWORD *)(v67 + 24) = v68 ^ (v68 ^ ((v68 & 0x3FFFFFFFFFFFFFFFLL) - 1)) & 0x3FFFFFFFFFFFFFFFLL;
                v70 = *(_QWORD *)(v67 + 16);
                v71 = v70 & 0xFFFFFFFFFFFFF7FFuLL;
                if ( (v70 & 0x400) == 0 )
                {
                  v71 = v70 & 0xFFFFFFFFFFFFFFF7uLL;
                }
                CanBatchHardFaultPages = 1;
                *(_QWORD *)(v67 + 16) = v71;
              }
              else
              {
                CanBatchHardFaultPages = 2;
              }
LABEL_79:
              if ( !v113[0] )
              {
                if ( (*(_BYTE *)(v67 + 34) & 0x10) != 0 )
                {
                  LODWORD(v113[1]) = 3;
                }
                else
                {
                  LODWORD(v113[1]) = 2;
                }
              }
              if ( CanBatchHardFaultPages == 1 )
              {
                MiEnqueuePageList((__int64)v113, v66);
LABEL_82:
                v42 = v113[12];
                ++v41;
LABEL_33:
                if ( ++v43 >= v33 )
                {
                  v37 = (_QWORD *)v105;
                  goto LABEL_35;
                }
                continue;
              }
              MiInsertPagesInList((__int64)v113, 1);
              if ( v42 )
              {
                if ( v42 == 2 )
                {
                  MiHardFaultPageRelease(&v120, 48 * v66 - 0x220000000000LL);
                }
                else
                {
                  MiReleaseWriteInProgressCharges(
                    *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v67 + 40) >> 43) & 0x3FFLL)),
                    1uLL,
                    1LL,
                    v76);
                  MiPfnReferenceCountIsZero(48 * v66 - 0x220000000000LL, v66);
                }
              }
              else
              {
                MiDecrementShareCount(48 * v66 - 0x220000000000LL);
              }
LABEL_177:
              _InterlockedAnd64((volatile signed __int64 *)(v67 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              goto LABEL_82;
            }
          }
LABEL_173:
          CanBatchHardFaultPages = 2;
          goto LABEL_79;
        case 2:
          CanBatchHardFaultPages = MiCanBatchHardFaultPages(&v120, 48 * v66 - 0x220000000000LL);
          if ( CanBatchHardFaultPages )
          {
            goto LABEL_79;
          }
          break;
        case 1:
          MiReleaseWriteInProgressCharges(
            *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v67 + 40) >> 43) & 0x3FFLL)),
            1uLL,
            1LL,
            v40);
          break;
        default:
          v86 = *(_BYTE *)(v67 + 34) & 0xF7;
          v64 = (v120 & 0x42) == 0;
          *(_BYTE *)(v67 + 34) = v86;
          if ( !v64 )
          {
            *(_BYTE *)(v67 + 34) = v86 | 0x10;
          }
          v64 = (*(_WORD *)(v67 + 32))-- == 1;
          if ( v64 )
          {
            if ( (*(_QWORD *)(v67 + 24) & 0x4000000000000000LL) == 0 )
            {
              v87 = *(_BYTE *)(v67 + 35);
              if ( (v87 & 0x40) == 0 && (v87 & 0x10) == 0 )
              {
                CanBatchHardFaultPages = 1;
                goto LABEL_79;
              }
            }
            goto LABEL_173;
          }
          break;
      }
      goto LABEL_177;
    }
  }
LABEL_35:
  MiInsertPagesInList((__int64)v113, 0);
  if ( (_DWORD)KiIrqlFlags
    && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
    && CurrentIrql <= 0xFu )
  {
    v45 = v93;
    if ( v93 <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v92 = ~(unsigned __int16)(-1LL << (v93 + 1));
      v64 = (v92 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v92;
      if ( v64 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  else
  {
    v45 = v93;
  }
  __writecr8(v45);
  v46 = v37;
  v47 = v109;
  MiManageSubsectionView((__int64 *)v109, v46, v96);
  v48 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( v41 )
  {
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu )
    {
      v74 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v48 == 2 )
      {
        LODWORD(v75) = 4;
      }
      else
      {
        v75 = (-1LL << (v48 + 1)) & 4;
      }
      v74[5] |= v75;
    }
    v49 = v110;
    v96 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v49 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v96);
      }
      while ( *(__int64 *)(v49 + 24) < 0 );
    }
    *(_QWORD *)(v49 + 24) ^= (*(_QWORD *)(v49 + 24) ^ (*(_QWORD *)(v49 + 24) - v41)) & 0x3FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(v49 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v50 = v93;
  }
  else
  {
    v50 = v48;
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v48 <= 0xFu )
    {
      v77 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v48 == 2 )
      {
        LODWORD(v78) = 4;
      }
      else
      {
        v78 = (-1LL << (v48 + 1)) & 4;
      }
      v77[5] |= v78;
    }
  }
  v51 = (LONG *)(v102 + 72);
  if ( v100 )
  {
    v52 = 0LL;
    ExAcquireSpinLockExclusiveAtDpcLevel(v51);
    if ( v47 )
    {
      v53 = v101;
      while ( 1 )
      {
        v54 = MiRemoveViewsFromSection(v47, *(unsigned int *)(v47 + 44), 4);
        v55 = *(_QWORD *)(v47 + 8);
        v52 += v54;
        if ( v53 >= v55 && v53 < v55 + 8LL * *(unsigned int *)(v47 + 44) )
        {
          break;
        }
        v47 = *(_QWORD *)(v47 + 16);
        if ( !v47 )
        {
          KeBugCheckEx(0x1Au, 0x783uLL, BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
        }
      }
    }
  }
  else
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(v51);
    v52 = 0LL;
  }
  v56 = v102;
  --*(_QWORD *)(v102 + 40);
  --*(_DWORD *)(v56 + 88);
  MiCheckControlArea(v56, v50);
  if ( v52 )
  {
    MiReturnCrossPartitionSectionCharges(v111, 1, v52, v57);
  }
  if ( (a3 & 2) != 0 )
  {
    v103 = 0LL;
    MiInitializeTbFlushStamps((__int64 *)&v103);
    *v112 = v103;
  }
  else
  {
    MiReleaseSystemCacheView(0LL, BugCheckParameter3);
  }
}
