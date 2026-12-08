/*
 * XREFs of MiCopyOnWrite
 * Callers:
 *     MiCompleteProtoPteFault
 *     MiCopyToUserVa
 *     MiFaultInPagedPool
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPagedAddress
 *     MiMakeDriverPagesPrivate
 *     MiMakeProtoPrivate
 *     MiPrepareImagePagesForHotPatch
 *     MiProbeLeafPteAccess
 *     MiReplaceImportEntry
 *     MiSetProtectionOnSection
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 *     MiSystemFault
 *     MiValidFault
 *     MiValidVirtualizationFault
 *     MiWalkVaRange
 *     MmProtectPool
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     memset
 *     MI_INTERLOCKED_EXCHANGE_PTE
 *     MI_READ_PTE_LOCK_FREE
 *     MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED
 *     MiChangePageAttribute
 *     MiChargeCommit
 *     MiComputeFaultNode
 *     MiCopyPage
 *     MiDecrementCloneBlockReference
 *     MiDecrementCombinedPteEx
 *     MiDecrementShareCount
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetContainingPageTable
 *     MiGetPage
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiGetWsleProtection
 *     MiIdentifyPfn
 *     MiInitializePageColorBase
 *     MiInsertTbFlushEntry
 *     MiLocateAddress
 *     MiLocateCloneAddress
 *     MiLockVadTree
 *     MiLogPageAccess
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReturnCommit
 *     MiSetPfnPteFrame
 *     MiSetPfnTbFlushStamp
 *     MiSwizzleInvalidPte
 *     MiUnlockPageTableCharges
 *     MiUnlockVadTree
 *     MiWritePteShadow
 *     MiWriteValidPteVolatile
 *     PsGetPagePriorityThread
 */

__int64 __fastcall MiCopyOnWrite(ULONG_PTR BugCheckParameter2, unsigned __int64 a2, unsigned __int64 Page, int a4)
{
  ULONG_PTR v7; // rdi
  ULONG_PTR v8; // r15
  int v9; // r14d
  BOOL v10; // r12d
  _KPROCESS *Process; // rsi
  unsigned int SystemRegionType; // eax
  int v13; // ecx
  __int64 SessionVm; // r13
  unsigned int v15; // esi
  bool v16; // zf
  volatile unsigned __int64 v17; // rdi
  unsigned __int8 v18; // cl
  int v19; // edi
  __int64 v20; // rax
  int v21; // eax
  signed __int32 v22; // eax
  __int64 v23; // rdi
  LONG *v24; // rcx
  LONG *v25; // r14
  volatile __int64 *v26; // rdx
  volatile __int64 v27; // r8
  unsigned __int64 ContainingPageTable; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int v30; // edx
  __int16 v31; // di
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rdx
  volatile __int64 *v35; // rdi
  ULONG_PTR v36; // rbx
  _QWORD *CloneAddress; // rax
  ULONG_PTR v38; // rdx
  char v40; // al
  __int64 v41; // r14
  int v42; // eax
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v44; // rax
  struct _LIST_ENTRY *v45; // rdx
  __int64 v46; // rax
  __int64 **v47; // rdi
  char v48; // al
  unsigned int v49; // ecx
  struct _LIST_ENTRY *v50; // r9
  __int64 v51; // rax
  volatile __int64 *v52; // rcx
  __int64 v53; // rdx
  int v54; // [rsp+30h] [rbp-D0h]
  int v55; // [rsp+34h] [rbp-CCh]
  char v56; // [rsp+38h] [rbp-C8h]
  unsigned int v57; // [rsp+3Ch] [rbp-C4h]
  unsigned int PagePriorityThread; // [rsp+3Ch] [rbp-C4h]
  BOOL v59; // [rsp+40h] [rbp-C0h] BYREF
  int v60; // [rsp+44h] [rbp-BCh]
  ULONG_PTR BugCheckParameter2a; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v62; // [rsp+50h] [rbp-B0h]
  __int64 v63; // [rsp+58h] [rbp-A8h]
  __int64 v64; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v65; // [rsp+68h] [rbp-98h]
  int v66; // [rsp+6Ch] [rbp-94h] BYREF
  BOOL v67; // [rsp+70h] [rbp-90h]
  __int64 **Address; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR v69; // [rsp+80h] [rbp-80h]
  _KPROCESS *v70; // [rsp+88h] [rbp-78h]
  unsigned __int64 v71; // [rsp+90h] [rbp-70h]
  __int64 v72; // [rsp+98h] [rbp-68h]
  ULONG_PTR v73; // [rsp+A0h] [rbp-60h]
  LIST_ENTRY v74; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v75; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v76; // [rsp+C8h] [rbp-38h]
  _QWORD v77[18]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v78[2]; // [rsp+170h] [rbp+70h] BYREF
  int v79; // [rsp+180h] [rbp+80h] BYREF
  __int16 v80; // [rsp+184h] [rbp+84h]
  __int16 v81; // [rsp+186h] [rbp+86h]
  __int64 v82; // [rsp+188h] [rbp+88h]
  __int64 v83; // [rsp+190h] [rbp+90h]
  __int64 v84; // [rsp+198h] [rbp+98h]
  _BYTE v85[152]; // [rsp+1A0h] [rbp+A0h] BYREF

  v62 = a2;
  BugCheckParameter2a = BugCheckParameter2;
  v60 = a4;
  v81 = 0;
  v74 = 0LL;
  memset(v85, 0, sizeof(v85));
  v7 = *(_QWORD *)a2;
  v75 = 0LL;
  v76 = 0LL;
  v59 = MiPteInShadowRange(a2);
  if ( v59
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v7 & 1) != 0
    && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v44 = *((_QWORD *)&Flink->Flink + ((a2 >> 3) & 0x1FF));
      if ( (v44 & 0x20) != 0 )
      {
        v7 |= 0x20uLL;
      }
      if ( (v44 & 0x42) != 0 )
      {
        v7 |= 0x42uLL;
      }
    }
  }
  v64 = v7;
  v73 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v64) >> 12) & 0xFFFFFFFFFFLL;
  v8 = 48 * v73 - 0x220000000000LL;
  Address = 0LL;
  v9 = 0;
  v10 = (v7 & 0x200) == 0;
  v63 = *(_QWORD *)(v8 + 8);
  v71 = v63 | 0x8000000000000000uLL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v70 = Process;
  SystemRegionType = MiGetSystemRegionType(BugCheckParameter2);
  if ( SystemRegionType == 1 )
  {
    SessionVm = MiGetSessionVm();
    v15 = (v7 & 0x200) == 0;
    if ( !_bittest64((const signed __int64 *)(v8 + 40), 0x28u) && v63 >= 0 && v63 )
    {
      v15 = v10 | 2;
    }
    v54 = 2;
  }
  else if ( SystemRegionType == 12 )
  {
    v54 = 0;
    SessionVm = (__int64)MiGetAnyMultiplexedVm(1);
    v15 = (v7 & 0x200) == 0;
    if ( !_bittest64((const signed __int64 *)(v8 + 40), 0x28u) && v63 >= 0 && v63 )
    {
      v15 = v10 | 2;
    }
  }
  else
  {
    if ( SystemRegionType <= 0x10 )
    {
      v13 = 82432;
      if ( _bittest(&v13, SystemRegionType) )
      {
        KeBugCheckEx(0x1Au, 0x3300uLL, BugCheckParameter2, v7, 2uLL);
      }
    }
    if ( SystemRegionType == 6 )
    {
      v54 = 0;
      v15 = v10 | 2;
      SessionVm = (__int64)MiGetAnyMultiplexedVm(2);
      if ( _bittest64((const signed __int64 *)(v8 + 40), 0x28u) || v63 < 0 || !v63 )
      {
        KeBugCheckEx(0x1Au, 0x3300uLL, BugCheckParameter2a, v7, 0LL);
      }
    }
    else
    {
      if ( SystemRegionType == 5 )
      {
        KeBugCheckEx(0x1Au, 0x3300uLL, BugCheckParameter2, v7, 1uLL);
      }
      if ( Process[1].Affinity.StaticBitmap[10] )
      {
        return 3221226548LL;
      }
      SessionVm = (__int64)&Process[1].ActiveProcessors.StaticBitmap[26];
      v54 = 1;
      v15 = (v7 & 0x200) == 0;
      if ( ((v63 >= 0) & !_bittest64((const signed __int64 *)(v8 + 40), 0x28u)) != 0 && v63 )
      {
        v15 = v10 | 2;
      }
      memset(v77, 0, 0x88uLL);
      v77[0] = BugCheckParameter2a;
      v77[7] = SessionVm;
      v9 = MiComputeFaultNode((__int64)v77, 0LL, &Address);
    }
  }
  v57 = 0;
  v16 = (*(_BYTE *)v8 & 1) == 0;
  v72 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(SessionVm + 174));
  v67 = !v16;
  v69 = ((BugCheckParameter2a >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v17 = *(_QWORD *)v69;
  v65 = MiPteInShadowRange(v69);
  if ( v65
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v17 & 1) != 0
    && ((v17 & 0x20) == 0 || (v17 & 0x42) == 0) )
  {
    v45 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( v45 )
    {
      v46 = *((_QWORD *)&v45->Flink + ((v69 >> 3) & 0x1FF));
      if ( (v46 & 0x20) != 0 )
      {
        v17 |= 0x20uLL;
      }
      if ( (v46 & 0x42) != 0 )
      {
        v17 |= 0x42uLL;
      }
    }
  }
  v18 = HIBYTE(v17) & 0xF | (16 * ((v17 >> 60) & 7));
  LODWORD(v63) = v60 & 1;
  if ( (v60 & 1) != 0 || (HIBYTE(v17) & 0xF) == 0xA )
  {
    v19 = v54;
  }
  else
  {
    v19 = v54;
    if ( (v18 & 0xF) == 9 )
    {
      v18 = v18 & 0xF0 | 0xA;
    }
    else if ( v54 != 1 && (*(_BYTE *)(v8 + 35) & 8) != 0 )
    {
      v18 = v18 & 0xF0 | 0xA;
    }
  }
  v56 = v18 & 0xF;
  if ( (v18 & 0xF) == 0xA )
  {
    goto LABEL_21;
  }
  if ( (v18 & 0xF) == 8 && v19 != 2 )
  {
    v57 = 1;
    if ( (*(_DWORD *)(v8 + 16) & 0x400LL) != 0 )
    {
      v57 = 2;
    }
  }
  LODWORD(v20) = MiGetWsleProtection(BugCheckParameter2a, v18);
  if ( !(_DWORD)v20 )
  {
LABEL_21:
    v20 = (*(_QWORD *)(v8 + 16) >> 5) & 0x1FLL;
  }
  v21 = MmMakeProtectNotWriteCopy[(unsigned int)v20];
  v55 = v21;
  if ( Page != -1LL )
  {
LABEL_25:
    if ( v57 )
    {
      if ( v57 >= 2 )
      {
        v41 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
        MiReturnCommit(v41, 1uLL);
        if ( v19 == 1 )
        {
          _InterlockedDecrement64((volatile signed __int64 *)(v41 + 17840));
        }
      }
      MiUnlockPageTableCharges(48 * (*(_QWORD *)(v8 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
      v21 = v55;
    }
    if ( v21 == 24 )
    {
      v47 = Address;
      v48 = 1;
      LOBYTE(v55) = 1;
      if ( !Address )
      {
        MiLockVadTree(1);
        Address = MiLocateAddress(BugCheckParameter2a);
        v47 = Address;
        MiUnlockVadTree(1, 0x11u);
        if ( !v47 )
        {
          goto LABEL_27;
        }
        v48 = 1;
      }
      v49 = (*((_DWORD *)v47 + 12) >> 7) & 0x1F;
      if ( v49 >> 3 == 3 )
      {
        if ( (v49 & 7) != 0 )
        {
          LOBYTE(v55) = 25;
        }
      }
      else
      {
        if ( v49 >> 3 == 1 )
        {
          v48 = 9;
        }
        LOBYTE(v55) = v48;
      }
    }
LABEL_27:
    v23 = 48 * Page - 0x220000000000LL;
    *(_QWORD *)(v23 + 16) = MiSwizzleInvalidPte(32LL * (v55 & 0x1F));
    if ( v56 == 10 )
    {
      v26 = (volatile __int64 *)v62;
    }
    else
    {
      v24 = (LONG *)&unk_140C6A240;
      if ( (*(_BYTE *)(SessionVm + 184) & 7) != 2 )
      {
        v24 = (LONG *)(SessionVm + 192);
      }
      v25 = (LONG *)(SessionVm + 192);
      ExAcquireSpinLockSharedAtDpcLevel(v24 + 16);
      _InterlockedExchangeAdd64((volatile signed __int64 *)(SessionVm + 152), 1uLL);
      if ( BugCheckParameter2a < 0xFFFFF68000000000uLL || BugCheckParameter2a > 0xFFFFF6FFFFFFFFFFuLL )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)(SessionVm + 136), 1uLL);
      }
      if ( (*(_BYTE *)(SessionVm + 184) & 7) == 2 )
      {
        v25 = (LONG *)&unk_140C6A240;
      }
      ExReleaseSpinLockSharedFromDpcLevel(v25 + 16);
      MiWriteValidPteVolatile((volatile signed __int64 *)v69, 0x80000000, HIBYTE(*(_QWORD *)v69) & 0xF);
      v26 = (volatile __int64 *)v62;
      v27 = *(_QWORD *)v62;
      if ( v59
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v27 & 1) != 0
        && ((v27 & 0x20) == 0 || (v27 & 0x42) == 0) )
      {
        v50 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v50 )
        {
          v51 = *((_QWORD *)&v50->Flink + ((v62 >> 3) & 0x1FF));
          if ( (v51 & 0x20) != 0 )
          {
            v27 |= 0x20uLL;
          }
          if ( (v51 & 0x42) != 0 )
          {
            v27 |= 0x42uLL;
          }
        }
      }
      v64 = v27;
    }
    *(_WORD *)(v23 + 32) = 1;
    ContainingPageTable = MiGetContainingPageTable((unsigned __int64)v26);
    MiSetPfnPteFrame(v23, ContainingPageTable);
    CurrentThread = KeGetCurrentThread();
    if ( ((__int64)CurrentThread[1].Queue & 0x100) != 0 )
    {
      PagePriorityThread = (unsigned __int64)((__int64)CurrentThread[1].Queue & 0xE00) >> 9;
    }
    else
    {
      PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
    }
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0 )
    {
      v15 |= 4u;
    }
    v66 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v66);
      }
      while ( *(__int64 *)(v23 + 24) < 0 );
    }
    if ( v67 )
    {
      *(_QWORD *)v23 |= 1uLL;
    }
    *(_BYTE *)(v23 + 34) |= 0x10u;
    if ( v54 || (((v60 & 1) == 0) & (*(_BYTE *)(v8 + 35) >> 3)) == 0 )
    {
      *(_BYTE *)(v23 + 35) &= ~8u;
    }
    else
    {
      *(_BYTE *)(v23 + 35) |= 8u;
    }
    v30 = *(unsigned __int8 *)(v8 + 34) >> 6;
    if ( *(unsigned __int8 *)(v23 + 34) >> 6 != v30 )
    {
      MiChangePageAttribute(v23, v30, 1u);
    }
    MiSetPfnTbFlushStamp(v23, 0, 1);
    *(_QWORD *)(v23 + 24) = *(_QWORD *)(v23 + 24) & 0xC000000000000000uLL | 1;
    *(_BYTE *)(v23 + 35) ^= (*(_BYTE *)(v23 + 35) ^ PagePriorityThread) & 7;
    *(_QWORD *)(v23 + 8) = v62;
    *(_BYTE *)(v23 + 34) = *(_BYTE *)(v23 + 34) & 0xF8 | 6;
    if ( v15 >= 4 )
    {
      MiIdentifyPfn(Page, &v75);
      _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      *((_QWORD *)&v76 + 1) |= 8uLL;
      v78[0] = &v75;
      v78[1] = 32LL;
      EtwTraceKernelEvent((__int64)v78, 1u, 0x28000001u, 642, 289413892);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    __incgsdword(0x2E94u);
    v31 = 0;
    if ( (v55 & 2) != 0 )
    {
      if ( (MiFlags & 0x28000) == 0x8000 )
      {
        if ( BugCheckParameter2a >= 0xFFFF800000000000uLL )
        {
          v31 = 16;
          if ( (v60 & 2) != 0 )
          {
            v31 = 48;
          }
LABEL_54:
          MiCopyPage(Page, v73, v31);
          if ( dword_140C680A8 && PagePriorityThread >= dword_140C680AC )
          {
            MiLogPageAccess(SessionVm, v62);
          }
          v32 = v64;
          if ( (v15 & 1) == 0 )
          {
            if ( v64 < 0 || v54 != 1 )
            {
              v32 = v64 | 0x42;
            }
            v32 = v32 & 0xFFFFFFFFFFFFF5DFuLL | 0x820;
          }
          v82 = 20LL;
          v79 = v54;
          v33 = v32 ^ (v32 ^ (Page << 12)) & 0xFFFFFFFFFF000LL;
          v80 = 0;
          v83 = 0LL;
          v84 = 0LL;
          if ( (v60 & 8) != 0 && !MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED((volatile __int64 *)v62, v33, 4) )
          {
            v15 |= 8u;
          }
          v64 = v33;
          if ( v15 >= 8 )
          {
            goto LABEL_66;
          }
          MiInsertTbFlushEntry((__int64)&v79, BugCheckParameter2a & 0xFFFFFFFFFFFFF000uLL, 1LL, 0);
          if ( (v31 & 0x20) != 0 || (v33 & 0x42) == 0 )
          {
            MI_INTERLOCKED_EXCHANGE_PTE((volatile __int64 *)v62, v33);
            MiFlushTbList((__int64)&v79);
            goto LABEL_66;
          }
          v34 = v33 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
          if ( v59 )
          {
            if ( MiPteHasShadow() )
            {
              v35 = (volatile __int64 *)v62;
              v52 = (volatile __int64 *)v62;
              *(_QWORD *)v62 = v34;
              MiWritePteShadow((__int64)v52);
              MiFlushTbList((__int64)&v79);
LABEL_174:
              if ( !MiPteHasShadow() )
              {
                if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                  && (v53 & 1) != 0 )
                {
                  v33 = v53 | 0x8000000000000000uLL;
                }
                goto LABEL_65;
              }
              if ( !HIBYTE(word_140C66DBC) && (v53 & 1) != 0 )
              {
                v33 = v53 | 0x8000000000000000uLL;
              }
              *v35 = v33;
              MiWritePteShadow((__int64)v35);
LABEL_66:
              v36 = (ULONG_PTR)v70;
              if ( v54 == 1 )
              {
                _InterlockedExchangeAdd64((volatile signed __int64 *)&v70[1].Affinity.StaticBitmap[13], 1uLL);
              }
              v59 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v59);
                }
                while ( *(__int64 *)(v8 + 24) < 0 );
              }
              if ( !v54 && !(_DWORD)v63 )
              {
                v40 = *(_BYTE *)(v8 + 35);
                if ( (v40 & 8) != 0 )
                {
                  *(_BYTE *)(v8 + 35) = v40 & 0xF7;
                }
              }
              MiDecrementShareCount(v8);
              _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( (v15 & 2) != 0 )
              {
                v42 = MiDecrementCombinedPteEx(SessionVm, v71, 0);
              }
              else
              {
                if ( (*(_BYTE *)(SessionVm + 184) & 7) != 0 )
                {
                  return 0LL;
                }
                CloneAddress = MiLocateCloneAddress(v36, v71);
                if ( !CloneAddress )
                {
                  return 0LL;
                }
                v42 = MiDecrementCloneBlockReference((ULONG_PTR)CloneAddress, v38, v36);
              }
              if ( v42 == 3 )
              {
                MiChargeCommit(v72, 1uLL, 4);
              }
              return 0LL;
            }
            v33 = v64;
          }
          v35 = (volatile __int64 *)v62;
          *(_QWORD *)v62 = v34;
          MiFlushTbList((__int64)&v79);
          if ( !v59 )
          {
LABEL_65:
            *v35 = v33;
            goto LABEL_66;
          }
          goto LABEL_174;
        }
LABEL_52:
        if ( (KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle & 1) != 0 )
        {
          v31 |= 0x10u;
        }
        goto LABEL_54;
      }
    }
    else
    {
      v31 = 8;
    }
    if ( BugCheckParameter2a >= 0xFFFF800000000000uLL )
    {
      goto LABEL_54;
    }
    goto LABEL_52;
  }
  MiInitializePageColorBase(SessionVm, v9, &v74);
  v22 = _InterlockedExchangeAdd((volatile signed __int32 *)v74.Flink, 1u);
  Page = MiGetPage(v72, (__int64)v74.Blink & v22 | HIDWORD(v74.Blink), 0);
  if ( Page != -1LL )
  {
    v21 = v55;
    goto LABEL_25;
  }
  return 3221225495LL;
}
