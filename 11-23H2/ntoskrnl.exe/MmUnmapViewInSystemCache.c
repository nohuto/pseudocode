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
  __int64 v40; // r13
  int v41; // r12d
  __int64 v42; // rbx
  unsigned __int64 v43; // rax
  unsigned __int8 v44; // di
  _QWORD *v45; // rdx
  ULONG_PTR v46; // rsi
  unsigned __int8 v47; // cl
  unsigned __int64 v48; // rbx
  unsigned __int8 v49; // r13
  LONG *v50; // rcx
  unsigned __int64 v51; // rbx
  unsigned __int64 v52; // rdi
  __int64 v53; // rax
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rcx
  __int64 v56; // rsi
  unsigned __int64 v57; // r8
  unsigned __int64 v58; // rax
  char WsleContents; // di
  unsigned __int64 v60; // rdx
  unsigned int v61; // eax
  bool v62; // zf
  _BYTE *v63; // rax
  unsigned __int64 v64; // r14
  __int64 v65; // rsi
  __int64 v66; // rcx
  char v67; // al
  __int64 v68; // rdx
  unsigned __int64 v69; // rax
  int CanBatchHardFaultPages; // ecx
  char v71; // al
  _DWORD *v72; // r8
  __int64 v73; // rbx
  _DWORD *v74; // r8
  __int64 v75; // rbx
  unsigned __int64 v76; // rax
  unsigned __int64 v77; // r10
  __int64 v78; // rax
  __int64 v79; // r9
  unsigned __int64 v80; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v82; // rcx
  __int64 v83; // rcx
  char v84; // al
  char v85; // al
  char v86; // al
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *SchedulerAssist; // r10
  int v90; // eax
  unsigned __int8 v91; // [rsp+30h] [rbp-D0h]
  int v92; // [rsp+34h] [rbp-CCh]
  int v93; // [rsp+38h] [rbp-C8h] BYREF
  int v94; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v95; // [rsp+40h] [rbp-C0h]
  int v96; // [rsp+48h] [rbp-B8h]
  int v97; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v98; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v99; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v100; // [rsp+68h] [rbp-98h]
  unsigned __int64 v101; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v102; // [rsp+78h] [rbp-88h]
  ULONG_PTR v103; // [rsp+80h] [rbp-80h]
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-78h]
  unsigned __int64 v105; // [rsp+90h] [rbp-70h]
  unsigned __int64 v106; // [rsp+98h] [rbp-68h]
  ULONG_PTR v107; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v108; // [rsp+A8h] [rbp-58h]
  __int64 v109; // [rsp+B0h] [rbp-50h]
  _QWORD *v110; // [rsp+B8h] [rbp-48h]
  _QWORD v111[14]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v112; // [rsp+130h] [rbp+30h]
  __int128 v113; // [rsp+140h] [rbp+40h]
  unsigned __int64 v114; // [rsp+150h] [rbp+50h]
  __int64 v118; // [rsp+1C8h] [rbp+C8h] BYREF

  memset(v111, 0, 0x68uLL);
  LOBYTE(v118) = 0;
  v93 = a3 & 1;
  v6 = ((BugCheckParameter3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v110 = (_QWORD *)v6;
  v106 = v6 + 512;
  v108 = 48 * MiGetContainingPageTable(v6) - 0x220000000000LL;
  v100 = MiSectionControlArea(BugCheckParameter4);
  v7 = *(_WORD *)(v100 + 60) & 0x3FF;
  v98 = *(_QWORD *)(v100 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
  v109 = *(_QWORD *)(qword_140C67488 + 8 * v7);
  v92 = 0;
  v96 = 0;
  v8 = v109 + 17344;
  v99 = 0LL;
  v95 = v109 + 17344;
  SystemCacheReverseMap = MiGetSystemCacheReverseMap(BugCheckParameter3);
  v103 = SystemCacheReverseMap;
  v11 = *(_QWORD *)(SystemCacheReverseMap + 24);
  v12 = 4;
  if ( (v11 & 1) == 0 )
  {
    v12 = 2;
  }
  v94 = v12;
  v13 = (_QWORD *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v11 & 1) == 0 )
  {
    v13 = (_QWORD *)v11;
  }
  v107 = (ULONG_PTR)v13;
  if ( *v13 != v9 )
  {
    KeBugCheckEx(0x1Au, 0x782uLL, SystemCacheReverseMap, BugCheckParameter3, BugCheckParameter4);
  }
  v105 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v91 = MiLockWorkingSetShared(v8);
  MiLockPageTableInternal(v8, v105, 0);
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
  v102 = v16;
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
      v76 = *(_QWORD *)(v19 + 8 * v26 + 24);
      if ( (v76 & 0xC00) == 0 )
      {
        v77 = *(_QWORD *)(v19 + 8 * v26 + 24) & 0x3FFLL;
        if ( (v76 & 0xFFFFFFFFFFFFF000uLL) + ((v77 + 1) << 12) == v20 && v77 + 1 >= v77 && v77 + 1 <= 0x3FF )
        {
          ++*(_QWORD *)(v19 + 16);
          *(_QWORD *)(v19 + 8 * v26 + 24) = ((unsigned __int16)v76 ^ (unsigned __int16)(v76 + 1)) & 0x3FF ^ v76;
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
      v78 = *(_QWORD *)(v19 + 8 * v26 + 24);
      v79 = v19 + 8 * v26;
      if ( (v78 & 0xC00) == 0 && (v78 & 0xFFFFFFFFFFFFF000uLL) == v20 + 4096 )
      {
        v80 = v78 & 0x3FF;
        if ( v80 + 1 >= v80 && v80 + 1 <= 0x3FF )
        {
          ++*(_QWORD *)(v19 + 16);
          *(_QWORD *)(v79 + 24) = ((unsigned __int16)(v78 - 4096) ^ (unsigned __int16)(v78 - 4096 + 1)) & 0x3FF ^ (unsigned __int64)(v78 - 4096);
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
    v101 = v31;
    *(_QWORD *)(v17 + 8 * v21) = v31;
    if ( (v31 & 1) != 0 )
    {
      v56 = 48 * ((v31 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( dword_140C680A8 )
      {
        MI_WSLE_LOG_ACCESS(v95, v6);
      }
      if ( v93 )
      {
        if ( (*(_QWORD *)(v56 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
        {
          v71 = *(_BYTE *)(v56 + 35);
          if ( (v71 & 8) != 0 || (v71 & 7u) > 2 && (v71 & 7u) <= 5 )
          {
            v97 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v56 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v97);
              }
              while ( *(__int64 *)(v56 + 24) < 0 );
            }
            *(_BYTE *)(v56 + 35) = *(_BYTE *)(v56 + 35) & 0xF8 | 2;
            _InterlockedAnd64((volatile signed __int64 *)(v56 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
        }
      }
      v57 = ((v20 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v58 = *(_QWORD *)v57;
      if ( v57 >= 0xFFFFF6FB7DBED000uLL
        && v57 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v58 & 1) != 0
        && ((v58 & 0x20) == 0 || (v58 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v82 = *((_QWORD *)&Flink->Flink + ((v57 >> 3) & 0x1FF));
          if ( (v82 & 0x20) != 0 )
          {
            v58 |= 0x20uLL;
          }
          if ( (v82 & 0x42) != 0 )
          {
            v58 |= 0x42uLL;
          }
        }
      }
      WsleContents = HIBYTE(v58) & 0xF | (16 * ((v58 >> 60) & 7));
      if ( (HIBYTE(v58) & 0xF) == 8 )
      {
        MiUnlockWsle(v95, v20, v56);
        WsleContents = MiGetWsleContents(v83, v20);
      }
      v60 = *(_QWORD *)v6;
      v61 = ((unsigned int)MiFlags >> 26) & 3;
      if ( v61 <= 1 )
      {
        if ( !v61 )
        {
          goto LABEL_60;
        }
        if ( v6 >= 0xFFFFF6FB40000000uLL && v6 <= 0xFFFFF6FB7FFFFFFFuLL && (v60 & 0x80u) == 0LL )
        {
          LOBYTE(v60) = 32;
        }
      }
      else if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      if ( (v60 & 0x20) == 0 )
      {
        MI_INTERLOCKED_EXCHANGE_PTE((volatile __int64 *)v6, ZeroPte);
        goto LABEL_61;
      }
LABEL_60:
      *(_QWORD *)v6 = ZeroPte;
LABEL_61:
      v62 = v98 == 0;
      v63 = v102;
      v102[8 * v21] = WsleContents;
      v63[8 * v21 + 1] = 1;
      if ( !v62 )
      {
        v99 = *(_QWORD *)(v56 + 8) | 0x8000000000000000uLL;
      }
      v33 = v92 + 1;
      v96 = v92 + 1;
      goto LABEL_27;
    }
    if ( (v31 & 0x400) == 0 )
    {
      break;
    }
    if ( v98 )
    {
      v32 = v31;
      if ( qword_140C65C00 && (v31 & 0x10) == 0 )
      {
        v32 = ~qword_140C65C00 & v31;
      }
      v99 = v32 >> 16;
    }
    *(_QWORD *)v6 = ZeroPte;
    v33 = v92 + 1;
LABEL_27:
    ++v21;
    v92 = v33;
    v6 += 8LL;
    v20 += 4096LL;
    if ( v6 >= v106 )
    {
      goto LABEL_28;
    }
  }
  v33 = v92;
LABEL_28:
  if ( v96 )
  {
    v34 = v19;
    v35 = v95;
    v36 = MiRemoveWsleList(v95, v34, v102, v96);
    if ( v36 )
    {
      MiRebuildPageTableLeafAges(0LL, v36 << 25 >> 16 << 25 >> 16);
    }
  }
  else
  {
    v35 = v95;
  }
  v37 = (_QWORD *)v103;
  v38 = v105;
  v112 = 0LL;
  v114 = *(_QWORD *)(v103 + 32) & 0x3FFFFFFFFFFFFFFFLL | 0x8000000000000000uLL;
  v113 = 0LL;
  *(_QWORD *)(v103 + 32) = v114;
  MiUnlockPageTableInternal(v35, v38);
  LOBYTE(v39) = 2;
  MiUnlockWorkingSetShared(v35, v39);
  LODWORD(v111[1]) = 0;
  v111[2] = 0x3FFFFFFFFFLL;
  v40 = 0LL;
  v111[3] = 0x3FFFFFFFFFLL;
  v41 = 0;
  LODWORD(v111[12]) = 0;
  v42 = 0LL;
  v111[11] = 0LL;
  if ( v33 > 0 )
  {
    while ( 2 )
    {
      v43 = *(_QWORD *)(BugCheckParameter2 + 8 * v42);
      if ( (v43 & 1) == 0 )
      {
        goto LABEL_33;
      }
      v64 = (v43 >> 12) & 0xFFFFFFFFFFLL;
      LOBYTE(v118) = (v43 & 0x42) != 0;
      v65 = 48 * v64 - 0x220000000000LL;
      if ( v41 == 3 )
      {
        CanBatchHardFaultPages = 1;
        goto LABEL_79;
      }
      if ( v111[0] )
      {
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v65 + 24), 0x3FuLL) )
        {
          MiInsertPagesInList((__int64)v111, 0);
          if ( !v111[0] )
          {
            goto LABEL_91;
          }
        }
      }
      else
      {
LABEL_91:
        v93 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v65 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v93);
          }
          while ( *(__int64 *)(v65 + 24) < 0 );
        }
      }
      switch ( v41 )
      {
        case 0:
          if ( (_BYTE)v118 )
          {
            MiCaptureDirtyBitToPfn(48 * v64 - 0x220000000000LL);
          }
          if ( _bittest64((const signed __int64 *)(v65 + 40), 0x35u) )
          {
            v86 = *(_BYTE *)(v65 + 34);
            if ( (v86 & 0x10) != 0 )
            {
              if ( byte_140C65BA8 )
              {
                *(_BYTE *)(v65 + 34) = v86 & 0xEF;
              }
            }
          }
          v66 = *(_QWORD *)(v65 + 24);
          if ( (v66 & 0x4000000000000000LL) == 0 )
          {
            v67 = *(_BYTE *)(v65 + 35);
            if ( (v67 & 0x40) == 0 && (v67 & 0x10) == 0 )
            {
              if ( (v66 & 0x3FFFFFFFFFFFFFFFLL) == 1 && *(_WORD *)(v65 + 32) == 1 )
              {
                *(_WORD *)(v65 + 32) = 0;
                *(_QWORD *)(v65 + 24) = v66 ^ (v66 ^ ((v66 & 0x3FFFFFFFFFFFFFFFLL) - 1)) & 0x3FFFFFFFFFFFFFFFLL;
                v68 = *(_QWORD *)(v65 + 16);
                v69 = v68 & 0xFFFFFFFFFFFFF7FFuLL;
                if ( (v68 & 0x400) == 0 )
                {
                  v69 = v68 & 0xFFFFFFFFFFFFFFF7uLL;
                }
                CanBatchHardFaultPages = 1;
                *(_QWORD *)(v65 + 16) = v69;
              }
              else
              {
                CanBatchHardFaultPages = 2;
              }
LABEL_79:
              if ( !v111[0] )
              {
                if ( (*(_BYTE *)(v65 + 34) & 0x10) != 0 )
                {
                  LODWORD(v111[1]) = 3;
                }
                else
                {
                  LODWORD(v111[1]) = 2;
                }
              }
              if ( CanBatchHardFaultPages == 1 )
              {
                MiEnqueuePageList((__int64)v111, v64);
LABEL_82:
                v41 = v111[12];
                ++v40;
LABEL_33:
                if ( ++v42 >= v33 )
                {
                  v37 = (_QWORD *)v103;
                  goto LABEL_35;
                }
                continue;
              }
              MiInsertPagesInList((__int64)v111, 1);
              if ( v41 )
              {
                if ( v41 == 2 )
                {
                  MiHardFaultPageRelease(&v118, 48 * v64 - 0x220000000000LL);
                }
                else
                {
                  MiReleaseWriteInProgressCharges(
                    *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v65 + 40) >> 43) & 0x3FFLL)),
                    1uLL,
                    1);
                  MiPfnReferenceCountIsZero(48 * v64 - 0x220000000000LL, v64);
                }
              }
              else
              {
                MiDecrementShareCount(48 * v64 - 0x220000000000LL);
              }
LABEL_177:
              _InterlockedAnd64((volatile signed __int64 *)(v65 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              goto LABEL_82;
            }
          }
LABEL_173:
          CanBatchHardFaultPages = 2;
          goto LABEL_79;
        case 2:
          CanBatchHardFaultPages = MiCanBatchHardFaultPages(&v118, 48 * v64 - 0x220000000000LL);
          if ( CanBatchHardFaultPages )
          {
            goto LABEL_79;
          }
          break;
        case 1:
          MiReleaseWriteInProgressCharges(
            *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v65 + 40) >> 43) & 0x3FFLL)),
            1uLL,
            1);
          break;
        default:
          v84 = *(_BYTE *)(v65 + 34) & 0xF7;
          v62 = (v118 & 0x42) == 0;
          *(_BYTE *)(v65 + 34) = v84;
          if ( !v62 )
          {
            *(_BYTE *)(v65 + 34) = v84 | 0x10;
          }
          v62 = (*(_WORD *)(v65 + 32))-- == 1;
          if ( v62 )
          {
            if ( (*(_QWORD *)(v65 + 24) & 0x4000000000000000LL) == 0 )
            {
              v85 = *(_BYTE *)(v65 + 35);
              if ( (v85 & 0x40) == 0 && (v85 & 0x10) == 0 )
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
  MiInsertPagesInList((__int64)v111, 0);
  if ( (_DWORD)KiIrqlFlags
    && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
    && CurrentIrql <= 0xFu )
  {
    v44 = v91;
    if ( v91 <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v90 = ~(unsigned __int16)(-1LL << (v91 + 1));
      v62 = (v90 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v90;
      if ( v62 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  else
  {
    v44 = v91;
  }
  __writecr8(v44);
  v45 = v37;
  v46 = v107;
  MiManageSubsectionView((__int64 *)v107, v45, v94);
  v47 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( v40 )
  {
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu )
    {
      v72 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v47 == 2 )
      {
        LODWORD(v73) = 4;
      }
      else
      {
        v73 = (-1LL << (v47 + 1)) & 4;
      }
      v72[5] |= v73;
    }
    v48 = v108;
    v94 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v48 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v94);
      }
      while ( *(__int64 *)(v48 + 24) < 0 );
    }
    *(_QWORD *)(v48 + 24) ^= (*(_QWORD *)(v48 + 24) ^ (*(_QWORD *)(v48 + 24) - v40)) & 0x3FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(v48 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v49 = v91;
  }
  else
  {
    v49 = v47;
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu )
    {
      v74 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v47 == 2 )
      {
        LODWORD(v75) = 4;
      }
      else
      {
        v75 = (-1LL << (v47 + 1)) & 4;
      }
      v74[5] |= v75;
    }
  }
  v50 = (LONG *)(v100 + 72);
  if ( v98 )
  {
    v51 = 0LL;
    ExAcquireSpinLockExclusiveAtDpcLevel(v50);
    if ( v46 )
    {
      v52 = v99;
      while ( 1 )
      {
        v53 = MiRemoveViewsFromSection(v46, *(unsigned int *)(v46 + 44), 4);
        v54 = *(_QWORD *)(v46 + 8);
        v51 += v53;
        if ( v52 >= v54 && v52 < v54 + 8LL * *(unsigned int *)(v46 + 44) )
        {
          break;
        }
        v46 = *(_QWORD *)(v46 + 16);
        if ( !v46 )
        {
          KeBugCheckEx(0x1Au, 0x783uLL, BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
        }
      }
    }
  }
  else
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(v50);
    v51 = 0LL;
  }
  v55 = v100;
  --*(_QWORD *)(v100 + 40);
  --*(_DWORD *)(v55 + 88);
  MiCheckControlArea(v55, v49);
  if ( v51 )
  {
    MiReturnCrossPartitionSectionCharges(v109, 1, v51);
  }
  if ( (a3 & 2) != 0 )
  {
    v101 = 0LL;
    MiInitializeTbFlushStamps((__int64 *)&v101);
    *v110 = v101;
  }
  else
  {
    MiReleaseSystemCacheView(0LL, BugCheckParameter3);
  }
}
