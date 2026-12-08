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
  _KPROCESS *v8; // rbx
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
  ULONG_PTR v20; // r15
  __int64 v21; // r12
  __int64 v22; // rdi
  ULONG_PTR v23; // rsi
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
  __int64 v39; // r13
  int v40; // r12d
  __int64 v41; // rbx
  unsigned __int64 v42; // rax
  unsigned __int8 v43; // di
  _QWORD *v44; // rdx
  ULONG_PTR v45; // rsi
  unsigned __int8 v46; // cl
  unsigned __int64 v47; // rbx
  unsigned __int8 v48; // r13
  LONG *v49; // rcx
  unsigned __int64 v50; // rbx
  unsigned __int64 v51; // rdi
  __int64 v52; // rax
  unsigned __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rsi
  unsigned __int64 v56; // r8
  unsigned __int64 v57; // rax
  char WsleContents; // di
  unsigned __int64 v59; // rdx
  unsigned int v60; // eax
  bool v61; // zf
  _BYTE *v62; // rax
  unsigned __int64 v63; // r14
  __int64 v64; // rsi
  __int64 v65; // rcx
  char v66; // al
  __int64 v67; // rdx
  unsigned __int64 v68; // rax
  int CanBatchHardFaultPages; // ecx
  char v70; // al
  _DWORD *v71; // r8
  __int64 v72; // rbx
  _DWORD *v73; // r8
  __int64 v74; // rbx
  unsigned __int64 v75; // rax
  unsigned __int64 v76; // r10
  __int64 v77; // rax
  __int64 v78; // r9
  unsigned __int64 v79; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v81; // rcx
  __int64 v82; // rcx
  char v83; // al
  char v84; // al
  char v85; // al
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *SchedulerAssist; // r10
  int v89; // eax
  unsigned __int8 v90; // [rsp+30h] [rbp-D0h]
  int v91; // [rsp+34h] [rbp-CCh]
  int v92; // [rsp+38h] [rbp-C8h] BYREF
  int v93; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v94; // [rsp+40h] [rbp-C0h]
  int v95; // [rsp+48h] [rbp-B8h]
  int v96; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v97; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v98; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v99; // [rsp+68h] [rbp-98h]
  unsigned __int64 v100; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v101; // [rsp+78h] [rbp-88h]
  ULONG_PTR v102; // [rsp+80h] [rbp-80h]
  ULONG_PTR BugCheckParameter2; // [rsp+88h] [rbp-78h]
  unsigned __int64 v104; // [rsp+90h] [rbp-70h]
  unsigned __int64 v105; // [rsp+98h] [rbp-68h]
  ULONG_PTR v106; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v107; // [rsp+A8h] [rbp-58h]
  __int64 v108; // [rsp+B0h] [rbp-50h]
  _QWORD *v109; // [rsp+B8h] [rbp-48h]
  _QWORD v110[14]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v111; // [rsp+130h] [rbp+30h]
  __int128 v112; // [rsp+140h] [rbp+40h]
  unsigned __int64 v113; // [rsp+150h] [rbp+50h]
  __int64 v117; // [rsp+1C8h] [rbp+C8h] BYREF

  memset(v110, 0, 0x68uLL);
  LOBYTE(v117) = 0;
  v92 = a3 & 1;
  v6 = ((BugCheckParameter3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v109 = (_QWORD *)v6;
  v105 = v6 + 512;
  v107 = 48 * MiGetContainingPageTable(v6) - 0x220000000000LL;
  v99 = MiSectionControlArea(BugCheckParameter4);
  v7 = *(_WORD *)(v99 + 60) & 0x3FF;
  v97 = *(_QWORD *)(v99 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
  v108 = *(_QWORD *)(qword_140C67488 + 8 * v7);
  v91 = 0;
  v95 = 0;
  v8 = (_KPROCESS *)(v108 + 17344);
  v98 = 0LL;
  v94 = v108 + 17344;
  SystemCacheReverseMap = MiGetSystemCacheReverseMap(BugCheckParameter3);
  v102 = SystemCacheReverseMap;
  v11 = *(_QWORD *)(SystemCacheReverseMap + 24);
  v12 = 4;
  if ( (v11 & 1) == 0 )
  {
    v12 = 2;
  }
  v93 = v12;
  v13 = (_QWORD *)(v11 & 0xFFFFFFFFFFFFFFFEuLL);
  if ( (v11 & 1) == 0 )
  {
    v13 = (_QWORD *)v11;
  }
  v106 = (ULONG_PTR)v13;
  if ( *v13 != v9 )
  {
    KeBugCheckEx(0x1Au, 0x782uLL, SystemCacheReverseMap, BugCheckParameter3, BugCheckParameter4);
  }
  v104 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v90 = MiLockWorkingSetShared(v8);
  MiLockPageTableInternal((__int64)v8, v104, 0);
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
  v101 = v16;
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
      v75 = *(_QWORD *)(v19 + 8 * v26 + 24);
      if ( (v75 & 0xC00) == 0 )
      {
        v76 = *(_QWORD *)(v19 + 8 * v26 + 24) & 0x3FFLL;
        if ( (v75 & 0xFFFFFFFFFFFFF000uLL) + ((v76 + 1) << 12) == v20 && v76 + 1 >= v76 && v76 + 1 <= 0x3FF )
        {
          ++*(_QWORD *)(v19 + 16);
          *(_QWORD *)(v19 + 8 * v26 + 24) = ((unsigned __int16)v75 ^ (unsigned __int16)(v75 + 1)) & 0x3FF ^ v75;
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
      v77 = *(_QWORD *)(v19 + 8 * v26 + 24);
      v78 = v19 + 8 * v26;
      if ( (v77 & 0xC00) == 0 && (v77 & 0xFFFFFFFFFFFFF000uLL) == v20 + 4096 )
      {
        v79 = v77 & 0x3FF;
        if ( v79 + 1 >= v79 && v79 + 1 <= 0x3FF )
        {
          ++*(_QWORD *)(v19 + 16);
          *(_QWORD *)(v78 + 24) = ((unsigned __int16)(v77 - 4096) ^ (unsigned __int16)(v77 - 4096 + 1)) & 0x3FF ^ (unsigned __int64)(v77 - 4096);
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
          qsort((void *)(v19 + 24), v30, 8uLL, (int (__cdecl *)(const void *, const void *))MiTbFlushSort);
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
    v100 = v31;
    *(_QWORD *)(v17 + 8 * v21) = v31;
    if ( (v31 & 1) != 0 )
    {
      v55 = 48 * ((v31 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( dword_140C680A8 )
      {
        MI_WSLE_LOG_ACCESS(v94, v6);
      }
      if ( v92 )
      {
        if ( (*(_QWORD *)(v55 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
        {
          v70 = *(_BYTE *)(v55 + 35);
          if ( (v70 & 8) != 0 || (v70 & 7u) > 2 && (v70 & 7u) <= 5 )
          {
            v96 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v55 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v96);
              }
              while ( *(__int64 *)(v55 + 24) < 0 );
            }
            *(_BYTE *)(v55 + 35) = *(_BYTE *)(v55 + 35) & 0xF8 | 2;
            _InterlockedAnd64((volatile signed __int64 *)(v55 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
        }
      }
      v56 = ((v20 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v57 = *(_QWORD *)v56;
      if ( v56 >= 0xFFFFF6FB7DBED000uLL
        && v56 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v57 & 1) != 0
        && ((v57 & 0x20) == 0 || (v57 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v81 = *((_QWORD *)&Flink->Flink + ((v56 >> 3) & 0x1FF));
          if ( (v81 & 0x20) != 0 )
          {
            v57 |= 0x20uLL;
          }
          if ( (v81 & 0x42) != 0 )
          {
            v57 |= 0x42uLL;
          }
        }
      }
      WsleContents = HIBYTE(v57) & 0xF | (16 * ((v57 >> 60) & 7));
      if ( (HIBYTE(v57) & 0xF) == 8 )
      {
        MiUnlockWsle(v94, v20, v55);
        WsleContents = MiGetWsleContents(v82, v20);
      }
      v59 = *(_QWORD *)v6;
      v60 = ((unsigned int)MiFlags >> 26) & 3;
      if ( v60 <= 1 )
      {
        if ( !v60 )
        {
          goto LABEL_60;
        }
        if ( v6 >= 0xFFFFF6FB40000000uLL && v6 <= 0xFFFFF6FB7FFFFFFFuLL && (v59 & 0x80u) == 0LL )
        {
          LOBYTE(v59) = 32;
        }
      }
      else if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      if ( (v59 & 0x20) == 0 )
      {
        MI_INTERLOCKED_EXCHANGE_PTE((volatile __int64 *)v6, ZeroPte);
        goto LABEL_61;
      }
LABEL_60:
      *(_QWORD *)v6 = ZeroPte;
LABEL_61:
      v61 = v97 == 0;
      v62 = v101;
      v101[8 * v21] = WsleContents;
      v62[8 * v21 + 1] = 1;
      if ( !v61 )
      {
        v98 = *(_QWORD *)(v55 + 8) | 0x8000000000000000uLL;
      }
      v33 = v91 + 1;
      v95 = v91 + 1;
      goto LABEL_27;
    }
    if ( (v31 & 0x400) == 0 )
    {
      break;
    }
    if ( v97 )
    {
      v32 = v31;
      if ( qword_140C65C00 && (v31 & 0x10) == 0 )
      {
        v32 = ~qword_140C65C00 & v31;
      }
      v98 = v32 >> 16;
    }
    *(_QWORD *)v6 = ZeroPte;
    v33 = v91 + 1;
LABEL_27:
    ++v21;
    v91 = v33;
    v6 += 8LL;
    v20 += 4096LL;
    if ( v6 >= v105 )
    {
      goto LABEL_28;
    }
  }
  v33 = v91;
LABEL_28:
  if ( v95 )
  {
    v34 = v19;
    v35 = v94;
    v36 = MiRemoveWsleList(v94, v34, v101, v95);
    if ( v36 )
    {
      MiRebuildPageTableLeafAges(0LL, v36 << 25 >> 16 << 25 >> 16);
    }
  }
  else
  {
    v35 = v94;
  }
  v37 = (_QWORD *)v102;
  v38 = v104;
  v111 = 0LL;
  v113 = *(_QWORD *)(v102 + 32) & 0x3FFFFFFFFFFFFFFFLL | 0x8000000000000000uLL;
  v112 = 0LL;
  *(_QWORD *)(v102 + 32) = v113;
  MiUnlockPageTableInternal(v35, v38);
  MiUnlockWorkingSetShared(v35, 2u);
  LODWORD(v110[1]) = 0;
  v110[2] = 0x3FFFFFFFFFLL;
  v39 = 0LL;
  v110[3] = 0x3FFFFFFFFFLL;
  v40 = 0;
  LODWORD(v110[12]) = 0;
  v41 = 0LL;
  v110[11] = 0LL;
  if ( v33 > 0 )
  {
    while ( 2 )
    {
      v42 = *(_QWORD *)(BugCheckParameter2 + 8 * v41);
      if ( (v42 & 1) == 0 )
      {
        goto LABEL_33;
      }
      v63 = (v42 >> 12) & 0xFFFFFFFFFFLL;
      LOBYTE(v117) = (v42 & 0x42) != 0;
      v64 = 48 * v63 - 0x220000000000LL;
      if ( v40 == 3 )
      {
        CanBatchHardFaultPages = 1;
        goto LABEL_79;
      }
      if ( v110[0] )
      {
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v64 + 24), 0x3FuLL) )
        {
          MiInsertPagesInList((__int64)v110, 0);
          if ( !v110[0] )
          {
            goto LABEL_91;
          }
        }
      }
      else
      {
LABEL_91:
        v92 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v64 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v92);
          }
          while ( *(__int64 *)(v64 + 24) < 0 );
        }
      }
      switch ( v40 )
      {
        case 0:
          if ( (_BYTE)v117 )
          {
            MiCaptureDirtyBitToPfn(48 * v63 - 0x220000000000LL);
          }
          if ( _bittest64((const signed __int64 *)(v64 + 40), 0x35u) )
          {
            v85 = *(_BYTE *)(v64 + 34);
            if ( (v85 & 0x10) != 0 )
            {
              if ( byte_140C65BA8 )
              {
                *(_BYTE *)(v64 + 34) = v85 & 0xEF;
              }
            }
          }
          v65 = *(_QWORD *)(v64 + 24);
          if ( (v65 & 0x4000000000000000LL) == 0 )
          {
            v66 = *(_BYTE *)(v64 + 35);
            if ( (v66 & 0x40) == 0 && (v66 & 0x10) == 0 )
            {
              if ( (v65 & 0x3FFFFFFFFFFFFFFFLL) == 1 && *(_WORD *)(v64 + 32) == 1 )
              {
                *(_WORD *)(v64 + 32) = 0;
                *(_QWORD *)(v64 + 24) = v65 ^ (v65 ^ ((v65 & 0x3FFFFFFFFFFFFFFFLL) - 1)) & 0x3FFFFFFFFFFFFFFFLL;
                v67 = *(_QWORD *)(v64 + 16);
                v68 = v67 & 0xFFFFFFFFFFFFF7FFuLL;
                if ( (v67 & 0x400) == 0 )
                {
                  v68 = v67 & 0xFFFFFFFFFFFFFFF7uLL;
                }
                CanBatchHardFaultPages = 1;
                *(_QWORD *)(v64 + 16) = v68;
              }
              else
              {
                CanBatchHardFaultPages = 2;
              }
LABEL_79:
              if ( !v110[0] )
              {
                if ( (*(_BYTE *)(v64 + 34) & 0x10) != 0 )
                {
                  LODWORD(v110[1]) = 3;
                }
                else
                {
                  LODWORD(v110[1]) = 2;
                }
              }
              if ( CanBatchHardFaultPages == 1 )
              {
                MiEnqueuePageList((__int64)v110, v63);
LABEL_82:
                v40 = v110[12];
                ++v39;
LABEL_33:
                if ( ++v41 >= v33 )
                {
                  v37 = (_QWORD *)v102;
                  goto LABEL_35;
                }
                continue;
              }
              MiInsertPagesInList((__int64)v110, 1);
              if ( v40 )
              {
                if ( v40 == 2 )
                {
                  MiHardFaultPageRelease(&v117, 48 * v63 - 0x220000000000LL);
                }
                else
                {
                  MiReleaseWriteInProgressCharges(
                    *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v64 + 40) >> 43) & 0x3FFLL)),
                    1uLL,
                    1);
                  MiPfnReferenceCountIsZero(48 * v63 - 0x220000000000LL, v63);
                }
              }
              else
              {
                MiDecrementShareCount(48 * v63 - 0x220000000000LL);
              }
LABEL_177:
              _InterlockedAnd64((volatile signed __int64 *)(v64 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              goto LABEL_82;
            }
          }
LABEL_173:
          CanBatchHardFaultPages = 2;
          goto LABEL_79;
        case 2:
          CanBatchHardFaultPages = MiCanBatchHardFaultPages(&v117, 48 * v63 - 0x220000000000LL);
          if ( CanBatchHardFaultPages )
          {
            goto LABEL_79;
          }
          break;
        case 1:
          MiReleaseWriteInProgressCharges(
            *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v64 + 40) >> 43) & 0x3FFLL)),
            1uLL,
            1);
          break;
        default:
          v83 = *(_BYTE *)(v64 + 34) & 0xF7;
          v61 = (v117 & 0x42) == 0;
          *(_BYTE *)(v64 + 34) = v83;
          if ( !v61 )
          {
            *(_BYTE *)(v64 + 34) = v83 | 0x10;
          }
          v61 = (*(_WORD *)(v64 + 32))-- == 1;
          if ( v61 )
          {
            if ( (*(_QWORD *)(v64 + 24) & 0x4000000000000000LL) == 0 )
            {
              v84 = *(_BYTE *)(v64 + 35);
              if ( (v84 & 0x40) == 0 && (v84 & 0x10) == 0 )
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
  MiInsertPagesInList((__int64)v110, 0);
  if ( (_DWORD)KiIrqlFlags
    && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
    && CurrentIrql <= 0xFu )
  {
    v43 = v90;
    if ( v90 <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v89 = ~(unsigned __int16)(-1LL << (v90 + 1));
      v61 = (v89 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v89;
      if ( v61 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  else
  {
    v43 = v90;
  }
  __writecr8(v43);
  v44 = v37;
  v45 = v106;
  MiManageSubsectionView((__int64 *)v106, v44, v93);
  v46 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( v39 )
  {
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v46 <= 0xFu )
    {
      v71 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v46 == 2 )
      {
        LODWORD(v72) = 4;
      }
      else
      {
        v72 = (-1LL << (v46 + 1)) & 4;
      }
      v71[5] |= v72;
    }
    v47 = v107;
    v93 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v47 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v93);
      }
      while ( *(__int64 *)(v47 + 24) < 0 );
    }
    *(_QWORD *)(v47 + 24) ^= (*(_QWORD *)(v47 + 24) ^ (*(_QWORD *)(v47 + 24) - v39)) & 0x3FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(v47 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v48 = v90;
  }
  else
  {
    v48 = v46;
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v46 <= 0xFu )
    {
      v73 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v46 == 2 )
      {
        LODWORD(v74) = 4;
      }
      else
      {
        v74 = (-1LL << (v46 + 1)) & 4;
      }
      v73[5] |= v74;
    }
  }
  v49 = (LONG *)(v99 + 72);
  if ( v97 )
  {
    v50 = 0LL;
    ExAcquireSpinLockExclusiveAtDpcLevel(v49);
    if ( v45 )
    {
      v51 = v98;
      while ( 1 )
      {
        v52 = MiRemoveViewsFromSection(v45, *(unsigned int *)(v45 + 44), 4);
        v53 = *(_QWORD *)(v45 + 8);
        v50 += v52;
        if ( v51 >= v53 && v51 < v53 + 8LL * *(unsigned int *)(v45 + 44) )
        {
          break;
        }
        v45 = *(_QWORD *)(v45 + 16);
        if ( !v45 )
        {
          KeBugCheckEx(0x1Au, 0x783uLL, BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
        }
      }
    }
  }
  else
  {
    ExAcquireSpinLockExclusiveAtDpcLevel(v49);
    v50 = 0LL;
  }
  v54 = v99;
  --*(_QWORD *)(v99 + 40);
  --*(_DWORD *)(v54 + 88);
  MiCheckControlArea(v54, v48);
  if ( v50 )
  {
    MiReturnCrossPartitionSectionCharges(v108, 1, v50);
  }
  if ( (a3 & 2) != 0 )
  {
    v100 = 0LL;
    MiInitializeTbFlushStamps((__int64 *)&v100);
    *v109 = v100;
  }
  else
  {
    MiReleaseSystemCacheView(0LL, BugCheckParameter3);
  }
}
