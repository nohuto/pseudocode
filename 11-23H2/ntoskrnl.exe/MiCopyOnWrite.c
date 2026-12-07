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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ecx
  char *SessionVm; // r13
  unsigned int v18; // esi
  bool v19; // zf
  volatile unsigned __int64 v20; // rdi
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int8 v23; // cl
  int v24; // edi
  __int64 v25; // rax
  int v26; // eax
  signed __int32 v27; // eax
  __int64 v28; // rdi
  LONG *v29; // rcx
  LONG *v30; // r14
  volatile __int64 *v31; // rdx
  volatile __int64 v32; // r8
  unsigned __int64 ContainingPageTable; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int v35; // edx
  __int16 v36; // di
  unsigned __int64 v37; // rax
  __int64 v38; // rbx
  unsigned __int64 v39; // rdx
  volatile __int64 *v40; // rdi
  ULONG_PTR v41; // rbx
  _QWORD *CloneAddress; // rax
  ULONG_PTR v43; // rdx
  char v45; // al
  __int64 v46; // r14
  int v47; // eax
  __int64 v48; // r9
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v50; // rax
  struct _LIST_ENTRY *v51; // rdx
  __int64 v52; // rax
  __int64 **v53; // rdi
  char v54; // al
  unsigned int v55; // ecx
  struct _LIST_ENTRY *v56; // r9
  __int64 v57; // rax
  volatile __int64 *v58; // rcx
  __int64 v59; // rdx
  int v60; // [rsp+30h] [rbp-D0h]
  int v61; // [rsp+34h] [rbp-CCh]
  char v62; // [rsp+38h] [rbp-C8h]
  unsigned int v63; // [rsp+3Ch] [rbp-C4h]
  unsigned int PagePriorityThread; // [rsp+3Ch] [rbp-C4h]
  BOOL v65; // [rsp+40h] [rbp-C0h] BYREF
  int v66; // [rsp+44h] [rbp-BCh]
  ULONG_PTR BugCheckParameter2a; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v68; // [rsp+50h] [rbp-B0h]
  __int64 v69; // [rsp+58h] [rbp-A8h]
  __int64 v70; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v71; // [rsp+68h] [rbp-98h]
  int v72; // [rsp+6Ch] [rbp-94h] BYREF
  BOOL v73; // [rsp+70h] [rbp-90h]
  __int64 **Address; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR v75; // [rsp+80h] [rbp-80h]
  _KPROCESS *v76; // [rsp+88h] [rbp-78h]
  unsigned __int64 v77; // [rsp+90h] [rbp-70h]
  __int64 v78; // [rsp+98h] [rbp-68h]
  ULONG_PTR v79; // [rsp+A0h] [rbp-60h]
  __int128 v80; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v81; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v82; // [rsp+C8h] [rbp-38h]
  _QWORD v83[18]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v84[2]; // [rsp+170h] [rbp+70h] BYREF
  int v85; // [rsp+180h] [rbp+80h] BYREF
  __int16 v86; // [rsp+184h] [rbp+84h]
  __int16 v87; // [rsp+186h] [rbp+86h]
  __int64 v88; // [rsp+188h] [rbp+88h]
  __int64 v89; // [rsp+190h] [rbp+90h]
  __int64 v90; // [rsp+198h] [rbp+98h]
  _BYTE v91[152]; // [rsp+1A0h] [rbp+A0h] BYREF

  v68 = a2;
  BugCheckParameter2a = BugCheckParameter2;
  v66 = a4;
  v87 = 0;
  v80 = 0LL;
  memset(v91, 0, sizeof(v91));
  v7 = *(_QWORD *)a2;
  v81 = 0LL;
  v82 = 0LL;
  v65 = MiPteInShadowRange(a2);
  if ( v65
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v7 & 1) != 0
    && ((v7 & 0x20) == 0 || (v7 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v50 = *((_QWORD *)&Flink->Flink + ((a2 >> 3) & 0x1FF));
      if ( (v50 & 0x20) != 0 )
      {
        v7 |= 0x20uLL;
      }
      if ( (v50 & 0x42) != 0 )
      {
        v7 |= 0x42uLL;
      }
    }
  }
  v70 = v7;
  v79 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v70) >> 12) & 0xFFFFFFFFFFLL;
  v8 = 48 * v79 - 0x220000000000LL;
  Address = 0LL;
  v9 = 0;
  v10 = (v7 & 0x200) == 0;
  v69 = *(_QWORD *)(v8 + 8);
  v77 = v69 | 0x8000000000000000uLL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v76 = Process;
  SystemRegionType = MiGetSystemRegionType(BugCheckParameter2);
  if ( SystemRegionType == 1 )
  {
    SessionVm = (char *)MiGetSessionVm(v14, v13, v15);
    v18 = (v7 & 0x200) == 0;
    if ( !_bittest64((const signed __int64 *)(v8 + 40), 0x28u) && v69 >= 0 && v69 )
    {
      v18 = v10 | 2;
    }
    v60 = 2;
  }
  else if ( SystemRegionType == 12 )
  {
    v60 = 0;
    SessionVm = MiGetAnyMultiplexedVm(1);
    v18 = (v7 & 0x200) == 0;
    if ( !_bittest64((const signed __int64 *)(v8 + 40), 0x28u) && v69 >= 0 && v69 )
    {
      v18 = v10 | 2;
    }
  }
  else
  {
    if ( SystemRegionType <= 0x10 )
    {
      v16 = 82432;
      if ( _bittest(&v16, SystemRegionType) )
      {
        KeBugCheckEx(0x1Au, 0x3300uLL, BugCheckParameter2, v7, 2uLL);
      }
    }
    if ( SystemRegionType == 6 )
    {
      v60 = 0;
      v18 = v10 | 2;
      SessionVm = MiGetAnyMultiplexedVm(2);
      if ( _bittest64((const signed __int64 *)(v8 + 40), 0x28u) || v69 < 0 || !v69 )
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
      SessionVm = (char *)&Process[1].ActiveProcessors.StaticBitmap[26];
      v60 = 1;
      v18 = (v7 & 0x200) == 0;
      if ( ((v69 >= 0) & !_bittest64((const signed __int64 *)(v8 + 40), 0x28u)) != 0 && v69 )
      {
        v18 = v10 | 2;
      }
      memset(v83, 0, 0x88uLL);
      v83[0] = BugCheckParameter2a;
      v83[7] = SessionVm;
      v9 = MiComputeFaultNode((__int64)v83, 0LL, &Address);
    }
  }
  v63 = 0;
  v19 = (*(_BYTE *)v8 & 1) == 0;
  v78 = *(_QWORD *)(qword_140C67488 + 8LL * *((unsigned __int16 *)SessionVm + 87));
  v73 = !v19;
  v75 = ((BugCheckParameter2a >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v20 = *(_QWORD *)v75;
  v71 = MiPteInShadowRange(v75);
  if ( v71
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v20 & 1) != 0
    && ((v20 & 0x20) == 0 || (v20 & 0x42) == 0) )
  {
    v51 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( v51 )
    {
      v52 = *((_QWORD *)&v51->Flink + ((v75 >> 3) & 0x1FF));
      if ( (v52 & 0x20) != 0 )
      {
        v20 |= 0x20uLL;
      }
      if ( (v52 & 0x42) != 0 )
      {
        v20 |= 0x42uLL;
      }
    }
  }
  v23 = HIBYTE(v20) & 0xF | (16 * ((v20 >> 60) & 7));
  LODWORD(v69) = v66 & 1;
  if ( (v66 & 1) != 0 || (HIBYTE(v20) & 0xF) == 0xA )
  {
    v24 = v60;
  }
  else
  {
    v24 = v60;
    if ( (v23 & 0xF) == 9 )
    {
      v23 = v23 & 0xF0 | 0xA;
    }
    else if ( v60 != 1 && (*(_BYTE *)(v8 + 35) & 8) != 0 )
    {
      v23 = v23 & 0xF0 | 0xA;
    }
  }
  v62 = v23 & 0xF;
  if ( (v23 & 0xF) == 0xA )
  {
    goto LABEL_21;
  }
  if ( (v23 & 0xF) == 8 && v24 != 2 )
  {
    v63 = 1;
    if ( (*(_DWORD *)(v8 + 16) & 0x400LL) != 0 )
    {
      v63 = 2;
    }
  }
  LODWORD(v25) = MiGetWsleProtection(BugCheckParameter2a, v23);
  if ( !(_DWORD)v25 )
  {
LABEL_21:
    v25 = (*(_QWORD *)(v8 + 16) >> 5) & 0x1FLL;
  }
  v26 = MmMakeProtectNotWriteCopy[(unsigned int)v25];
  v61 = v26;
  if ( Page != -1LL )
  {
LABEL_25:
    if ( v63 )
    {
      if ( v63 >= 2 )
      {
        v46 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL));
        MiReturnCommit(v46, 1uLL, v21, v22);
        if ( v24 == 1 )
        {
          _InterlockedDecrement64((volatile signed __int64 *)(v46 + 17840));
        }
      }
      MiUnlockPageTableCharges(48 * (*(_QWORD *)(v8 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1, v21, v22);
      v26 = v61;
    }
    if ( v26 == 24 )
    {
      v53 = Address;
      v54 = 1;
      LOBYTE(v61) = 1;
      if ( !Address )
      {
        MiLockVadTree(1);
        Address = MiLocateAddress(BugCheckParameter2a);
        v53 = Address;
        MiUnlockVadTree(1, 0x11u);
        if ( !v53 )
        {
          goto LABEL_27;
        }
        v54 = 1;
      }
      v55 = (*((_DWORD *)v53 + 12) >> 7) & 0x1F;
      if ( v55 >> 3 == 3 )
      {
        if ( (v55 & 7) != 0 )
        {
          LOBYTE(v61) = 25;
        }
      }
      else
      {
        if ( v55 >> 3 == 1 )
        {
          v54 = 9;
        }
        LOBYTE(v61) = v54;
      }
    }
LABEL_27:
    v28 = 48 * Page - 0x220000000000LL;
    *(_QWORD *)(v28 + 16) = MiSwizzleInvalidPte(32LL * (v61 & 0x1F));
    if ( v62 == 10 )
    {
      v31 = (volatile __int64 *)v68;
    }
    else
    {
      v29 = (LONG *)&unk_140C6A240;
      if ( (SessionVm[184] & 7) != 2 )
      {
        v29 = (LONG *)(SessionVm + 192);
      }
      v30 = (LONG *)(SessionVm + 192);
      ExAcquireSpinLockSharedAtDpcLevel(v29 + 16);
      _InterlockedExchangeAdd64((volatile signed __int64 *)SessionVm + 19, 1uLL);
      if ( BugCheckParameter2a < 0xFFFFF68000000000uLL || BugCheckParameter2a > 0xFFFFF6FFFFFFFFFFuLL )
      {
        _InterlockedExchangeAdd64((volatile signed __int64 *)SessionVm + 17, 1uLL);
      }
      if ( (SessionVm[184] & 7) == 2 )
      {
        v30 = (LONG *)&unk_140C6A240;
      }
      ExReleaseSpinLockSharedFromDpcLevel(v30 + 16);
      MiWriteValidPteVolatile((volatile signed __int64 *)v75, 0x80000000, HIBYTE(*(_QWORD *)v75) & 0xF);
      v31 = (volatile __int64 *)v68;
      v32 = *(_QWORD *)v68;
      if ( v65
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v32 & 1) != 0
        && ((v32 & 0x20) == 0 || (v32 & 0x42) == 0) )
      {
        v56 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v56 )
        {
          v57 = *((_QWORD *)&v56->Flink + ((v68 >> 3) & 0x1FF));
          if ( (v57 & 0x20) != 0 )
          {
            v32 |= 0x20uLL;
          }
          if ( (v57 & 0x42) != 0 )
          {
            v32 |= 0x42uLL;
          }
        }
      }
      v70 = v32;
    }
    *(_WORD *)(v28 + 32) = 1;
    ContainingPageTable = MiGetContainingPageTable((unsigned __int64)v31);
    MiSetPfnPteFrame(v28, ContainingPageTable);
    CurrentThread = KeGetCurrentThread();
    if ( ((__int64)CurrentThread[1].Queue & 0x100) != 0 )
    {
      PagePriorityThread = (unsigned __int64)((__int64)CurrentThread[1].Queue & 0xE00) >> 9;
    }
    else
    {
      PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
    }
    if ( (DWORD1(PerfGlobalGroupMask) & 0x8000001) != 0 )
    {
      v18 |= 4u;
    }
    v72 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v28 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v72);
      }
      while ( *(__int64 *)(v28 + 24) < 0 );
    }
    if ( v73 )
    {
      *(_QWORD *)v28 |= 1uLL;
    }
    *(_BYTE *)(v28 + 34) |= 0x10u;
    if ( v60 || (((v66 & 1) == 0) & (*(_BYTE *)(v8 + 35) >> 3)) == 0 )
    {
      *(_BYTE *)(v28 + 35) &= ~8u;
    }
    else
    {
      *(_BYTE *)(v28 + 35) |= 8u;
    }
    v35 = *(unsigned __int8 *)(v8 + 34) >> 6;
    if ( *(unsigned __int8 *)(v28 + 34) >> 6 != v35 )
    {
      MiChangePageAttribute(v28, v35, 1u);
    }
    MiSetPfnTbFlushStamp(v28, 0, 1);
    *(_QWORD *)(v28 + 24) = *(_QWORD *)(v28 + 24) & 0xC000000000000000uLL | 1;
    *(_BYTE *)(v28 + 35) ^= (*(_BYTE *)(v28 + 35) ^ PagePriorityThread) & 7;
    *(_QWORD *)(v28 + 8) = v68;
    *(_BYTE *)(v28 + 34) = *(_BYTE *)(v28 + 34) & 0xF8 | 6;
    if ( v18 >= 4 )
    {
      MiIdentifyPfn(Page, &v81);
      _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      *((_QWORD *)&v82 + 1) |= 8uLL;
      v84[0] = &v81;
      v84[1] = 32LL;
      EtwTraceKernelEvent((unsigned int)v84, 1, 671088641, 642, 289413892);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(v28 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    __incgsdword(0x2E94u);
    v36 = 0;
    if ( (v61 & 2) != 0 )
    {
      if ( (MiFlags & 0x28000) == 0x8000 )
      {
        if ( BugCheckParameter2a >= 0xFFFF800000000000uLL )
        {
          v36 = 16;
          if ( (v66 & 2) != 0 )
          {
            v36 = 48;
          }
LABEL_54:
          MiCopyPage(Page, v79, v36);
          if ( dword_140C680A8 && PagePriorityThread >= dword_140C680AC )
          {
            MiLogPageAccess((__int64)SessionVm, v68);
          }
          v37 = v70;
          if ( (v18 & 1) == 0 )
          {
            if ( v70 < 0 || v60 != 1 )
            {
              v37 = v70 | 0x42;
            }
            v37 = v37 & 0xFFFFFFFFFFFFF5DFuLL | 0x820;
          }
          v88 = 20LL;
          v85 = v60;
          v38 = v37 ^ (v37 ^ (Page << 12)) & 0xFFFFFFFFFF000LL;
          v86 = 0;
          v89 = 0LL;
          v90 = 0LL;
          if ( (v66 & 8) != 0 && !MI_WRITE_INVALID_PTE_TB_FLUSH_NEEDED((volatile __int64 *)v68, v38, 4) )
          {
            v18 |= 8u;
          }
          v70 = v38;
          if ( v18 >= 8 )
          {
            goto LABEL_66;
          }
          MiInsertTbFlushEntry((__int64)&v85, BugCheckParameter2a & 0xFFFFFFFFFFFFF000uLL, 1LL, 0);
          if ( (v36 & 0x20) != 0 || (v38 & 0x42) == 0 )
          {
            MI_INTERLOCKED_EXCHANGE_PTE((volatile __int64 *)v68, v38);
            MiFlushTbList(&v85);
            goto LABEL_66;
          }
          v39 = v38 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
          if ( v65 )
          {
            if ( MiPteHasShadow() )
            {
              v40 = (volatile __int64 *)v68;
              v58 = (volatile __int64 *)v68;
              *(_QWORD *)v68 = v39;
              MiWritePteShadow((__int64)v58, v39);
              MiFlushTbList(&v85);
LABEL_174:
              if ( !MiPteHasShadow() )
              {
                if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                  && (v59 & 1) != 0 )
                {
                  v38 = v59 | 0x8000000000000000uLL;
                }
                goto LABEL_65;
              }
              if ( !HIBYTE(word_140C66DBC) && (v59 & 1) != 0 )
              {
                v38 = v59 | 0x8000000000000000uLL;
              }
              *v40 = v38;
              MiWritePteShadow((__int64)v40, v38);
LABEL_66:
              v41 = (ULONG_PTR)v76;
              if ( v60 == 1 )
              {
                _InterlockedExchangeAdd64((volatile signed __int64 *)&v76[1].Affinity.StaticBitmap[13], 1uLL);
              }
              v65 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v65);
                }
                while ( *(__int64 *)(v8 + 24) < 0 );
              }
              if ( !v60 && !(_DWORD)v69 )
              {
                v45 = *(_BYTE *)(v8 + 35);
                if ( (v45 & 8) != 0 )
                {
                  *(_BYTE *)(v8 + 35) = v45 & 0xF7;
                }
              }
              MiDecrementShareCount(v8);
              _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( (v18 & 2) != 0 )
              {
                v47 = MiDecrementCombinedPteEx((__int64)SessionVm, v77, 0);
              }
              else
              {
                if ( (SessionVm[184] & 7) != 0 )
                {
                  return 0LL;
                }
                CloneAddress = MiLocateCloneAddress(v41, v77);
                if ( !CloneAddress )
                {
                  return 0LL;
                }
                v47 = MiDecrementCloneBlockReference((ULONG_PTR)CloneAddress, v43, v41);
              }
              if ( v47 == 3 )
              {
                MiChargeCommit(v78, 1uLL, 4uLL, v48);
              }
              return 0LL;
            }
            v38 = v70;
          }
          v40 = (volatile __int64 *)v68;
          *(_QWORD *)v68 = v39;
          MiFlushTbList(&v85);
          if ( !v65 )
          {
LABEL_65:
            *v40 = v38;
            goto LABEL_66;
          }
          goto LABEL_174;
        }
LABEL_52:
        if ( (KeGetCurrentThread()->ApcState.Process->SecureState.SecureHandle & 1) != 0 )
        {
          v36 |= 0x10u;
        }
        goto LABEL_54;
      }
    }
    else
    {
      v36 = 8;
    }
    if ( BugCheckParameter2a >= 0xFFFF800000000000uLL )
    {
      goto LABEL_54;
    }
    goto LABEL_52;
  }
  MiInitializePageColorBase((__int64)SessionVm, v9, (__int64)&v80);
  v27 = _InterlockedExchangeAdd((volatile signed __int32 *)v80, 1u);
  Page = MiGetPage(v78, DWORD2(v80) & (unsigned int)v27 | HIDWORD(v80), 0);
  if ( Page != -1LL )
  {
    v26 = v61;
    goto LABEL_25;
  }
  return 3221225495LL;
}
