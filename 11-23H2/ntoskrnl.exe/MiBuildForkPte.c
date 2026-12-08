/*
 * XREFs of MiBuildForkPte
 * Callers:
 *     MiCloneVads
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     IS_PTE_NOT_DEMAND_ZERO
 *     KeYieldProcessorEx
 *     MI_IS_SOFTWARE_PTE_SHADOW_STACK
 *     MI_MAKE_PROTECT_WRITE_COPY
 *     MI_PROTO_FORMAT_COMBINED
 *     MI_READ_PTE_LOCK_FREE
 *     MiCaptureDirtyBitToPfn
 *     MiCaptureWriteWatchDirtyBit
 *     MiDuplicateCloneLeaf
 *     MiFinalizePageAttribute
 *     MiFindZeroCloneBlock
 *     MiFlushTbList
 *     MiFlushTbListEarly
 *     MiGetCrossPartitionCloneCharges
 *     MiGetPage
 *     MiGetSharedVm
 *     MiGetWsleContents
 *     MiGetWsleProtection
 *     MiHandleForkTransitionPte
 *     MiIncreaseUsedPtesCount
 *     MiIncrementCombinedPte
 *     MiInitializePageColorBase
 *     MiInsertTbFlushEntry
 *     MiIsPrototypePteVadLookup
 *     MiIsVadLargePrivate
 *     MiLockAndInsertPageInFreeList
 *     MiLockPageTablePage
 *     MiMakePerSessionProtoPte
 *     MiMakeSystemAddressValid
 *     MiPrefetchVirtualMemory
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReferenceExistingCloneProto
 *     MiReleasePageFileInfo
 *     MiReturnCrossPartitionCloneCharges
 *     MiSetPfnPteFrame
 *     MiSetWsleProtection
 *     MiSwizzleInvalidPte
 *     MiTransferPageFileOwnership
 *     MiTransferSoftwarePte
 *     MiUnlockWorkingSetExclusive
 *     MiUpdatePageFileBlockOwner
 *     MiUpdateWorkingSetPrivateSize
 *     MiWaitForFreePage
 *     MiWritePteShadow
 *     MiWriteSharedDemandZeroPte
 *     MiWriteUselessChildPte
 *     MiWriteValidPteNewProtection
 */

__int64 __fastcall MiBuildForkPte(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 *a4,
        __int64 a5,
        unsigned __int64 a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        unsigned __int8 a13,
        _QWORD *a14,
        _DWORD *a15)
{
  unsigned int v15; // r14d
  ULONG_PTR v17; // rsi
  unsigned __int64 v19; // rbx
  unsigned __int64 ZeroCloneBlock; // rbx
  __int64 v21; // rdx
  __int64 v23; // r10
  __int64 v24; // r12
  char v25; // r8
  unsigned __int64 v26; // rsi
  signed __int32 v27; // r9d
  __int64 *v28; // rax
  LONG *SharedVm; // rbx
  KIRQL v30; // al
  unsigned __int8 WsleContents; // al
  __int64 v32; // r10
  unsigned __int8 v33; // bl
  __int64 *v34; // r9
  __int64 v35; // r12
  __int64 v36; // rsi
  volatile signed __int64 *v37; // r8
  int v38; // eax
  int v39; // edx
  char v40; // r8
  __int64 v41; // r10
  char *v42; // rbx
  __int64 v43; // rax
  __int64 v44; // r12
  volatile signed __int32 *v45; // rbx
  __int64 v46; // rax
  unsigned __int64 v47; // rcx
  __int64 v48; // rax
  __int64 *v49; // rax
  unsigned __int64 v50; // rax
  unsigned __int64 v51; // rbx
  int v52; // esi
  _KPROCESS *Process; // rcx
  __int64 v54; // rax
  unsigned __int64 v55; // rdx
  __int64 v56; // rsi
  __int64 v57; // rax
  unsigned __int64 v58; // rbx
  int v59; // edi
  int WsleProtection; // eax
  __int64 v61; // r10
  __int64 v62; // r9
  unsigned __int64 v63; // r10
  __int64 v64; // r11
  __int64 v65; // rcx
  __int64 v66; // rax
  int v67; // edi
  ULONG_PTR v68; // rbx
  __int64 v69; // rax
  volatile signed __int64 *v70; // rsi
  __int64 v71; // rax
  unsigned __int16 v72; // cx
  __int64 v73; // rbx
  unsigned __int64 *v74; // rsi
  int v75; // eax
  __int64 v76; // rax
  __int64 v77; // rax
  char v78; // di
  __int64 v79; // rbx
  unsigned int v80; // eax
  __int64 v81; // rbx
  int v82; // edi
  int v83; // edx
  unsigned __int64 v84; // rax
  __int64 v85; // rdx
  _QWORD *v86; // r11
  unsigned __int64 v87; // r10
  __int64 v88; // r11
  __int64 v89; // rcx
  __int64 PerSessionProtoPte; // rax
  unsigned __int64 v91; // [rsp+68h] [rbp-99h] BYREF
  int v92; // [rsp+70h] [rbp-91h]
  int v93; // [rsp+74h] [rbp-8Dh]
  __int64 v94; // [rsp+78h] [rbp-89h]
  int v95; // [rsp+80h] [rbp-81h]
  __int64 *v96; // [rsp+88h] [rbp-79h]
  __int64 v97; // [rsp+90h] [rbp-71h] BYREF
  unsigned __int64 v98; // [rsp+98h] [rbp-69h]
  unsigned __int64 v99; // [rsp+A0h] [rbp-61h]
  unsigned __int64 v100; // [rsp+A8h] [rbp-59h] BYREF
  __int64 Page; // [rsp+B0h] [rbp-51h] BYREF
  unsigned __int64 v102; // [rsp+B8h] [rbp-49h]
  char *v103; // [rsp+C0h] [rbp-41h]
  int v104; // [rsp+C8h] [rbp-39h] BYREF
  int v105; // [rsp+CCh] [rbp-35h] BYREF
  __int64 *v106; // [rsp+D0h] [rbp-31h]
  __int64 v107; // [rsp+D8h] [rbp-29h] BYREF
  __int128 v108; // [rsp+E0h] [rbp-21h] BYREF
  _QWORD v109[9]; // [rsp+F0h] [rbp-11h] BYREF

  v15 = 0;
  v107 = 0LL;
  v100 = 0LL;
  v108 = 0LL;
  v17 = a3;
  v91 = MI_READ_PTE_LOCK_FREE(a3);
  v19 = v91;
  if ( !v91 )
  {
    if ( a5 && *(int *)(a11 + 52) < 0 )
    {
      ZeroCloneBlock = MiFindZeroCloneBlock(a5, (*(_DWORD *)(a10 + 48) >> 7) & 0x1F);
      if ( ZeroCloneBlock )
      {
        MiIncreaseUsedPtesCount(a8, 1u);
        MiWriteSharedDemandZeroPte(a2, v21, ZeroCloneBlock, a4, a14);
      }
    }
    return 0LL;
  }
  MiIncreaseUsedPtesCount(a8, 1u);
  v23 = a1;
  v24 = a2 + 1664;
  Page = -1LL;
  v97 = a2 + 1664;
  v103 = (char *)(a1 + 1664);
  v25 = a12;
  v93 = a12;
  LODWORD(v94) = 0;
  while ( 1 )
  {
    v92 = 0;
    v95 = 0;
    if ( (v19 & 1) != 0 )
    {
      break;
    }
    if ( (v19 & 0x400) != 0 )
    {
      if ( MI_PROTO_FORMAT_COMBINED(v19) )
      {
        if ( (unsigned int)MiIncrementCombinedPte(v24, v87) )
        {
          goto LABEL_164;
        }
      }
      else if ( (unsigned int)MiReferenceExistingCloneProto(v24, v87, v93, v88, &v100) )
      {
        if ( v100 )
        {
          if ( ((*(_QWORD *)(v100 + 16) >> 55) & 0x1F) == 0x18 )
          {
            goto LABEL_164;
          }
          v19 |= 8uLL;
        }
        else
        {
          if ( MiIsPrototypePteVadLookup(v19) || (*(_BYTE *)(a10 + 48) & 0x70) != 0x20 || MiIsVadLargePrivate(a10) )
          {
            goto LABEL_164;
          }
          PerSessionProtoPte = MiMakePerSessionProtoPte(a1, a2, v17, v89);
          if ( PerSessionProtoPte )
          {
            v19 = PerSessionProtoPte;
          }
        }
LABEL_163:
        v91 = v19;
        goto LABEL_164;
      }
LABEL_91:
      MiWriteUselessChildPte(a4);
      *a15 = 1;
      goto LABEL_192;
    }
    if ( (v19 & 0x800) == 0 )
    {
      v96 = (__int64 *)((v19 >> 5) & 0x1F);
      if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v19) )
      {
        if ( (v19 & 2) != 0 )
        {
          v19 &= ~2uLL;
          v91 = v19;
        }
        if ( (unsigned int)MI_IS_SOFTWARE_PTE_SHADOW_STACK(&v91) )
        {
          goto LABEL_164;
        }
        if ( !a5 )
        {
          goto LABEL_164;
        }
        v84 = MiFindZeroCloneBlock(a5, v83);
        v100 = v84;
        if ( !v84 )
        {
          goto LABEL_164;
        }
        MiWriteSharedDemandZeroPte(a2, v85, v84, a4, v86);
        goto LABEL_192;
      }
      if ( v39 == 16 )
      {
        if ( (v19 & 2) != 0 )
        {
          v19 &= ~2uLL;
          goto LABEL_163;
        }
LABEL_164:
        v67 = 0;
        if ( MiPteInShadowRange((unsigned __int64)a4) )
        {
          if ( MiPteHasShadow() )
          {
            v67 = 1;
            if ( !HIBYTE(word_140C66DBC) )
            {
LABEL_188:
              if ( (v19 & 1) != 0 )
              {
                goto LABEL_189;
              }
            }
          }
          else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
            goto LABEL_188;
          }
        }
        goto LABEL_190;
      }
      if ( (v39 & 0xFFFFFFF8) != 0x10 && !(unsigned int)MI_IS_SOFTWARE_PTE_SHADOW_STACK(&v91) )
      {
        v69 = *(unsigned __int16 *)(v41 + 1838);
        v92 = 0;
        v70 = *(volatile signed __int64 **)(qword_140C67488 + 8 * v69);
        v71 = *(unsigned __int16 *)(v24 + 174);
        v102 = (unsigned __int64)v70;
        if ( *(volatile signed __int64 **)(qword_140C67488 + 8 * v71) == v70 )
        {
          goto LABEL_115;
        }
        v95 = (v40 & 1) + 2;
        if ( (unsigned int)MiGetCrossPartitionCloneCharges(v70, (v40 & 1u) + 2) )
        {
          v92 = 1;
LABEL_115:
          if ( (v19 & 4) != 0 )
          {
            v72 = v19;
            if ( qword_140C65C00 && (v19 & 0x10) == 0 )
            {
              v19 &= ~qword_140C65C00;
            }
            MiUpdatePageFileBlockOwner(v70[(v72 >> 12) + 2132], HIDWORD(v19), a6, a3, 0);
          }
          MI_MAKE_PROTECT_WRITE_COPY((__int64 *)&v91);
          v73 = v91;
          if ( (v91 & 2) != 0 )
          {
            MiReleasePageFileInfo((__int64)v70, v91 & 0xFFFFFFFFFFFFFFFBuLL, 1);
            v73 &= ~2uLL;
            v91 = v73;
          }
          v74 = (unsigned __int64 *)(a6 + 16);
          *(_QWORD *)a6 = 0LL;
          *(_QWORD *)(a6 + 16) = 0LL;
          if ( MiPteInShadowRange(a6) )
          {
            if ( MiPteHasShadow() )
            {
              v75 = 1;
              if ( !HIBYTE(word_140C66DBC) )
              {
LABEL_125:
                if ( (v73 & 1) != 0 )
                {
                  v73 |= 0x8000000000000000uLL;
                }
              }
            }
            else
            {
              v75 = 0;
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
              {
                goto LABEL_125;
              }
            }
          }
          else
          {
            v75 = 0;
          }
          *(_QWORD *)a6 = v73;
          if ( v75 )
          {
            MiWritePteShadow(a6);
          }
          if ( v92 )
          {
            *v74 |= 0x1000000000000000uLL;
            v76 = 1LL;
          }
          else
          {
            v76 = 0LL;
          }
          *(_QWORD *)(a6 + 8) = v76;
          *(_QWORD *)(a6 + 24) = 2LL;
          v77 = MiSwizzleInvalidPte((a6 << 16) | 0x400);
          v78 = v77;
          v91 = v77;
          v79 = v77;
          v92 = 0;
          if ( MiPteInShadowRange(a3) )
          {
            if ( MiPteHasShadow() )
            {
              v92 = 1;
              if ( !HIBYTE(word_140C66DBC) )
              {
                goto LABEL_140;
              }
            }
            else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
            {
LABEL_140:
              if ( (v78 & 1) != 0 )
              {
                v79 |= 0x8000000000000000uLL;
              }
            }
          }
          *(_QWORD *)a3 = v79;
          if ( v92 )
          {
            MiWritePteShadow(a3);
          }
          if ( (v93 & 1) != 0 )
          {
            *v74 = *v74 & 0xDF80000000000000uLL | 0x2000000000000001LL;
            _InterlockedAdd64((volatile signed __int64 *)(v102 + 17848), 1uLL);
            if ( (v95 & 1) != 0 )
            {
              ++*a14;
            }
            else
            {
              ++a14[1];
            }
            v80 = (unsigned int)v96;
            if ( (_DWORD)v96 != 24 )
            {
              v91 |= 8uLL;
            }
          }
          else
          {
            v80 = (unsigned int)v96;
          }
          v81 = v91;
          v82 = 0;
          *v74 = *v74 & 0xF07FFFFFFFFFFFFFuLL | ((unsigned __int64)v80 << 55);
          if ( MiPteInShadowRange((unsigned __int64)a4) )
          {
            if ( MiPteHasShadow() )
            {
              v82 = 1;
              if ( !HIBYTE(word_140C66DBC) )
              {
                goto LABEL_156;
              }
            }
            else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
            {
LABEL_156:
              if ( (v81 & 1) != 0 )
              {
                v81 |= 0x8000000000000000uLL;
              }
            }
          }
          *a4 = v81;
          if ( v82 )
          {
            MiWritePteShadow((__int64)a4);
          }
          _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
          goto LABEL_85;
        }
        goto LABEL_91;
      }
      MiFlushTbList(a9);
      v42 = v103;
      MiUnlockWorkingSetExclusive((__int64)v103, a13);
      v109[1] = 4096LL;
      v109[0] = (__int64)(v17 << 25) >> 16;
      MiPrefetchVirtualMemory(1uLL, (__int64)v109, v42, 45);
      SharedVm = (LONG *)MiGetSharedVm((__int64)v42);
      v30 = ExAcquireSpinLockExclusive(SharedVm);
      goto LABEL_33;
    }
    v38 = MiHandleForkTransitionPte(
            v23,
            a2,
            (unsigned __int64 *)v17,
            a4,
            a6,
            a7,
            a9,
            (ULONG_PTR *)&Page,
            v25,
            a13,
            a14,
            a15);
    if ( v38 )
    {
      LOBYTE(v15) = v38 != 1;
      goto LABEL_192;
    }
LABEL_34:
    MiMakeSystemAddressValid(v17, 0LL, 0, a13, 1);
    v43 = MI_READ_PTE_LOCK_FREE(v17);
    v23 = a1;
    v19 = v43;
    v25 = v93;
    v91 = v43;
  }
  v26 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v91) >> 12) & 0xFFFFFFFFFFLL)
      - 0x220000000000LL;
  v99 = v26;
  if ( (_DWORD)v94 )
  {
    goto LABEL_12;
  }
  v106 = (__int64 *)(v26 + 40);
  if ( *(_WORD *)(v26 + 32) <= 1u )
  {
    v106 = (__int64 *)(v26 + 40);
  }
  else if ( *(__int64 *)(v26 + 40) >= 0 )
  {
    goto LABEL_12;
  }
  v96 = (__int64 *)(v26 + 16);
  if ( (unsigned int)MI_IS_SOFTWARE_PTE_SHADOW_STACK((_QWORD *)(v26 + 16)) )
  {
LABEL_12:
    MiInitializePageColorBase((__int64)v103, 0, (__int64)&v108);
    v27 = _InterlockedExchangeAdd((volatile signed __int32 *)v108, 1u);
    v28 = *(__int64 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v24 + 174));
    v96 = v28;
    if ( Page != -1 || (Page = MiGetPage((__int64)v28, HIDWORD(v108) | (unsigned int)v27 & DWORD2(v108), 0), Page != -1) )
    {
      v68 = Page;
      MiFinalizePageAttribute(48 * Page - 0x220000000000LL, *(unsigned __int8 *)(v26 + 34) >> 6, 0);
      MiDuplicateCloneLeaf(a3, a4, v68, a13, 0x11u);
      ++*a7;
      return 0LL;
    }
    MiFlushTbList(a9);
    MiUnlockWorkingSetExclusive((__int64)v103, a13);
    MiWaitForFreePage(v96);
    SharedVm = (LONG *)MiGetSharedVm((__int64)v103);
    v30 = ExAcquireSpinLockExclusive(SharedVm);
    v17 = a3;
LABEL_33:
    SharedVm[1] = 0;
    a13 = v30;
    goto LABEL_34;
  }
  v94 = (__int64)(a3 << 25) >> 16;
  WsleContents = MiGetWsleContents(v94, v94);
  v33 = WsleContents;
  v98 = *v34;
  if ( (v98 & 0x8000000000000000uLL) == 0LL )
  {
    v107 = MI_READ_PTE_LOCK_FREE(v32 + ((a6 >> 9) & 0x7FFFFFFFF8LL));
    v35 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v107) >> 12) & 0xFFFFFFFFFFLL)
        - 0x220000000000LL;
    v36 = ZeroPte;
    v37 = *(volatile signed __int64 **)(qword_140C67488 + 8 * ((v98 >> 43) & 0x3FF));
    v98 = (unsigned __int64)v37;
    if ( *(volatile signed __int64 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v97 + 174)) != v37 )
    {
      v95 = (v93 & 1) + 2;
      if ( !(unsigned int)MiGetCrossPartitionCloneCharges(v37, (v93 & 1u) + 2) )
      {
        goto LABEL_91;
      }
      v92 = 1;
    }
    if ( (v33 & 0xF) != 8 || (unsigned int)MiLockPageTablePage(v35, 3) )
    {
      v104 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v35 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v104);
        }
        while ( *(__int64 *)(v35 + 24) < 0 );
      }
      *(_QWORD *)(v35 + 24) ^= (*(_QWORD *)(v35 + 24) ^ (*(_QWORD *)(v35 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (v91 & 0x42) != 0 )
      {
        if ( (*(_DWORD *)(a10 + 48) & 0x600000) == 0x600000 && *v106 >= 0 )
        {
          MiCaptureWriteWatchDirtyBit(a1, v94, (__int64 **)a10);
        }
        v44 = v99;
        v105 = 0;
        v45 = (volatile signed __int32 *)(v99 + 24);
        while ( _interlockedbittestandset64(v45, 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v105);
          }
          while ( *(__int64 *)v45 < 0 );
        }
        v46 = MiCaptureDirtyBitToPfn(v44);
        v91 &= 0xFFFFFFFFFFFFFFBDuLL;
        v36 = v46;
      }
      else
      {
        v44 = v99;
        LODWORD(v97) = 0;
        v45 = (volatile signed __int32 *)(v99 + 24);
        while ( _interlockedbittestandset64(v45, 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v97);
          }
          while ( *(__int64 *)v45 < 0 );
        }
      }
      v47 = *(_QWORD *)(v44 + 16);
      v102 = v47;
      if ( (v47 & 2) != 0 )
      {
        HIDWORD(v48) = HIDWORD(v47);
        if ( qword_140C65C00 && (v47 & 0x10) == 0 )
        {
          v48 = ~qword_140C65C00 & v47;
        }
        v36 = MiTransferSoftwarePte(
                *(_QWORD *)(v44 + 16),
                *(_QWORD *)(v98 + 8LL * ((unsigned __int16)v47 >> 12) + 17056),
                HIDWORD(v48),
                (v36 != 0) + 2);
        *(_QWORD *)(v44 + 16) = v102 & 0xFFFFFFFFFFFFFFFDuLL;
      }
      v49 = v106;
      *(_QWORD *)(v44 + 8) = a6;
      *v49 |= 0x8000000000000000uLL;
      v50 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v107);
      MiSetPfnPteFrame(v99, (v50 >> 12) & 0xFFFFFFFFFFLL);
      MI_MAKE_PROTECT_WRITE_COPY(v96);
      v102 = (unsigned __int64)*v96 >> 5;
      MiTransferPageFileOwnership(v99, a3);
      _InterlockedAnd64((volatile signed __int64 *)v45, 0x7FFFFFFFFFFFFFFFuLL);
      if ( v36 )
      {
        MiReleasePageFileInfo(v98, v36, 1);
      }
      v51 = v91;
      if ( (v91 & 0x800) != 0 )
      {
        v51 = v91 & 0xFFFFFFFFFFFFF5FFuLL | 0x200;
        v91 = v51;
      }
      MiWriteValidPteNewProtection(a3, v51);
      MiInsertTbFlushEntry(a9, v94, 1LL, 0);
      MiFlushTbListEarly(a9, 0);
      *(_QWORD *)(a6 + 16) = 0LL;
      *(_QWORD *)a6 = 0LL;
      v52 = 0;
      if ( MiPteInShadowRange(a6) )
      {
        if ( MiPteHasShadow() )
        {
          v52 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            goto LABEL_63;
          }
        }
        else
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          if ( (HIDWORD(Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
LABEL_63:
            if ( (v51 & 1) != 0 )
            {
              v51 |= 0x8000000000000000uLL;
            }
          }
        }
      }
      *(_QWORD *)a6 = v51;
      if ( v52 )
      {
        MiWritePteShadow(a6);
      }
      if ( v92 )
      {
        *(_QWORD *)(a6 + 16) |= 0x1000000000000000uLL;
        v54 = 1LL;
      }
      else
      {
        v54 = 0LL;
      }
      v55 = v94;
      *(_QWORD *)(a6 + 8) = v54;
      *(_QWORD *)(a6 + 24) = 2LL;
      MiSetWsleProtection((__int64)Process, v55, 0LL);
      v56 = MiSwizzleInvalidPte((*(_QWORD *)(v99 + 8) << 16) | 0x400LL);
      if ( (v93 & 1) != 0 )
      {
        v57 = v98;
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(a6 + 16) & 0xDF80000000000000uLL | 0x2000000000000001LL;
        _InterlockedAdd64((volatile signed __int64 *)(v57 + 17848), 1uLL);
        if ( (v95 & 1) != 0 )
        {
          ++*a14;
        }
        else
        {
          ++a14[1];
        }
        v56 |= 8uLL;
        v91 = v56;
      }
      v58 = v56;
      *(_QWORD *)(a6 + 16) ^= (*(_QWORD *)(a6 + 16) ^ ((unsigned __int64)(unsigned int)v102 << 55)) & 0xF80000000000000LL;
      v59 = 0;
      if ( MiPteInShadowRange((unsigned __int64)a4) )
      {
        if ( MiPteHasShadow() )
        {
          v59 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            goto LABEL_80;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
LABEL_80:
          if ( (v56 & 1) != 0 )
          {
            v58 = v56 | 0x8000000000000000uLL;
          }
        }
      }
      *a4 = v58;
      if ( v59 )
      {
        MiWritePteShadow((__int64)a4);
      }
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
      MiUpdateWorkingSetPrivateSize((__int64)v103, v94, 0xFFFFFFFFFFFFFFFFuLL, 0);
LABEL_85:
      v15 = 1;
      goto LABEL_192;
    }
    MiReturnCrossPartitionCloneCharges(v98, v95);
    v24 = v97;
    v17 = a3;
    LODWORD(v94) = 1;
    goto LABEL_34;
  }
  WsleProtection = MiGetWsleProtection(v94, WsleContents);
  if ( WsleProtection )
  {
    v19 = MiSwizzleInvalidPte(32 * (WsleProtection & 0x1F | 0xFFFFFFFFF8000020uLL));
    v91 = v19;
LABEL_88:
    if ( v62 >= 0 && (v64 & 0x10000000000LL) == 0 && v62 )
    {
LABEL_90:
      if ( !(unsigned int)MiIncrementCombinedPte(v97, v63) )
      {
        goto LABEL_91;
      }
      goto LABEL_104;
    }
  }
  else
  {
    v91 = MiSwizzleInvalidPte((v61 << 16) | 0x400);
    v19 = v91;
    if ( v62 < 0 || (v64 & 0x10000000000LL) != 0 )
    {
      goto LABEL_88;
    }
    if ( v62 )
    {
      v19 = v91 | 0x800;
      v91 |= 0x800uLL;
      goto LABEL_90;
    }
  }
  if ( !(unsigned int)MiReferenceExistingCloneProto(v97, v63, v93, (__int64)a14, &v100) )
  {
    goto LABEL_91;
  }
  if ( v100 )
  {
    v19 |= 8uLL;
  }
  else
  {
    if ( MiIsPrototypePteVadLookup(*(_QWORD *)(v26 + 16))
      || (*(_BYTE *)(a10 + 48) & 0x70) != 0x20
      || MiIsVadLargePrivate(a10) )
    {
      goto LABEL_104;
    }
    v66 = MiMakePerSessionProtoPte(a1, a2, a3, v65);
    if ( v66 )
    {
      v19 = v66;
    }
  }
  v91 = v19;
LABEL_104:
  v67 = 0;
  if ( MiPteInShadowRange((unsigned __int64)a4) )
  {
    if ( MiPteHasShadow() )
    {
      v67 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_190;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_190;
    }
    if ( (v19 & 1) != 0 )
    {
LABEL_189:
      v19 |= 0x8000000000000000uLL;
    }
  }
LABEL_190:
  *a4 = v19;
  if ( v67 )
  {
    MiWritePteShadow((__int64)a4);
  }
LABEL_192:
  if ( Page != -1 )
  {
    MiLockAndInsertPageInFreeList(48 * Page - 0x220000000000LL);
  }
  return v15;
}
