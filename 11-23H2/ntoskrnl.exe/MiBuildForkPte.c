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
  __int64 v23; // rdx
  __int64 v24; // r10
  __int64 v25; // r12
  char v26; // r8
  unsigned __int64 v27; // rsi
  signed __int32 v28; // r9d
  __int64 *v29; // rax
  LONG *SharedVm; // rbx
  KIRQL v31; // al
  unsigned __int8 WsleContents; // al
  __int64 v33; // r10
  unsigned __int8 v34; // bl
  __int64 *v35; // r9
  __int64 v36; // r9
  __int64 v37; // r12
  __int64 v38; // rsi
  volatile signed __int64 *v39; // r8
  __int64 v40; // r8
  __int64 v41; // r9
  int v42; // eax
  int v43; // edx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // r10
  __int64 v47; // rbx
  __int64 v48; // rax
  __int64 v49; // r12
  volatile signed __int32 *v50; // rbx
  __int64 v51; // rax
  unsigned __int64 v52; // rcx
  __int64 v53; // rax
  __int64 *v54; // rax
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rbx
  int v57; // esi
  _KPROCESS *Process; // rcx
  __int64 v59; // rax
  unsigned __int64 v60; // rdx
  __int64 v61; // rsi
  __int64 v62; // rax
  unsigned __int64 v63; // rbx
  int v64; // edi
  int WsleProtection; // eax
  __int64 v66; // r10
  __int64 v67; // r9
  unsigned __int64 v68; // r10
  __int64 v69; // r11
  __int64 v70; // rcx
  __int64 v71; // rax
  int v72; // edi
  ULONG_PTR v73; // rbx
  __int64 v74; // rax
  volatile signed __int64 *v75; // rsi
  __int64 v76; // rax
  unsigned __int16 v77; // cx
  __int64 v78; // rbx
  unsigned __int64 *v79; // rsi
  int v80; // eax
  __int64 v81; // rax
  __int64 v82; // rax
  char v83; // di
  __int64 v84; // rbx
  unsigned int v85; // eax
  __int64 v86; // rbx
  int v87; // edi
  int v88; // edx
  unsigned __int64 v89; // rax
  __int64 v90; // rdx
  _QWORD *v91; // r11
  unsigned __int64 v92; // r10
  __int64 v93; // r11
  __int64 v94; // rcx
  __int64 PerSessionProtoPte; // rax
  unsigned __int64 v96; // [rsp+68h] [rbp-99h] BYREF
  int v97; // [rsp+70h] [rbp-91h]
  int v98; // [rsp+74h] [rbp-8Dh]
  __int64 v99; // [rsp+78h] [rbp-89h]
  int v100; // [rsp+80h] [rbp-81h]
  __int64 *v101; // [rsp+88h] [rbp-79h]
  __int64 v102; // [rsp+90h] [rbp-71h] BYREF
  unsigned __int64 v103; // [rsp+98h] [rbp-69h]
  unsigned __int64 v104; // [rsp+A0h] [rbp-61h]
  unsigned __int64 v105; // [rsp+A8h] [rbp-59h] BYREF
  __int64 Page; // [rsp+B0h] [rbp-51h] BYREF
  unsigned __int64 v107; // [rsp+B8h] [rbp-49h]
  __int64 v108; // [rsp+C0h] [rbp-41h]
  int v109; // [rsp+C8h] [rbp-39h] BYREF
  int v110; // [rsp+CCh] [rbp-35h] BYREF
  __int64 *v111; // [rsp+D0h] [rbp-31h]
  __int64 v112; // [rsp+D8h] [rbp-29h] BYREF
  __int128 v113; // [rsp+E0h] [rbp-21h] BYREF
  _QWORD v114[9]; // [rsp+F0h] [rbp-11h] BYREF

  v15 = 0;
  v112 = 0LL;
  v105 = 0LL;
  v113 = 0LL;
  v17 = a3;
  v96 = MI_READ_PTE_LOCK_FREE(a3);
  v19 = v96;
  if ( !v96 )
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
  v24 = a1;
  v25 = a2 + 1664;
  Page = -1LL;
  v102 = a2 + 1664;
  v108 = a1 + 1664;
  v26 = a12;
  v98 = a12;
  LODWORD(v99) = 0;
  while ( 1 )
  {
    v97 = 0;
    v100 = 0;
    if ( (v19 & 1) != 0 )
    {
      break;
    }
    if ( (v19 & 0x400) != 0 )
    {
      if ( MI_PROTO_FORMAT_COMBINED(v19, v23) )
      {
        if ( (unsigned int)MiIncrementCombinedPte(v25, v92) )
        {
          goto LABEL_164;
        }
      }
      else if ( (unsigned int)MiReferenceExistingCloneProto(v25, v92, v98, v93, &v105) )
      {
        if ( v105 )
        {
          if ( ((*(_QWORD *)(v105 + 16) >> 55) & 0x1F) == 0x18 )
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
          PerSessionProtoPte = MiMakePerSessionProtoPte(a1, a2, v17, v94);
          if ( PerSessionProtoPte )
          {
            v19 = PerSessionProtoPte;
          }
        }
LABEL_163:
        v96 = v19;
        goto LABEL_164;
      }
LABEL_91:
      MiWriteUselessChildPte(a4);
      *a15 = 1;
      goto LABEL_192;
    }
    if ( (v19 & 0x800) == 0 )
    {
      v101 = (__int64 *)((v19 >> 5) & 0x1F);
      if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v19) )
      {
        if ( (v19 & 2) != 0 )
        {
          v19 &= ~2uLL;
          v96 = v19;
        }
        if ( (unsigned int)MI_IS_SOFTWARE_PTE_SHADOW_STACK(&v96) )
        {
          goto LABEL_164;
        }
        if ( !a5 )
        {
          goto LABEL_164;
        }
        v89 = MiFindZeroCloneBlock(a5, v88);
        v105 = v89;
        if ( !v89 )
        {
          goto LABEL_164;
        }
        MiWriteSharedDemandZeroPte(a2, v90, v89, a4, v91);
        goto LABEL_192;
      }
      if ( v43 == 16 )
      {
        if ( (v19 & 2) != 0 )
        {
          v19 &= ~2uLL;
          goto LABEL_163;
        }
LABEL_164:
        v72 = 0;
        if ( MiPteInShadowRange((unsigned __int64)a4) )
        {
          if ( MiPteHasShadow() )
          {
            v72 = 1;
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
      if ( (v43 & 0xFFFFFFF8) != 0x10 && !(unsigned int)MI_IS_SOFTWARE_PTE_SHADOW_STACK(&v96) )
      {
        v74 = *(unsigned __int16 *)(v46 + 1838);
        v97 = 0;
        v75 = *(volatile signed __int64 **)(qword_140C67488 + 8 * v74);
        v76 = *(unsigned __int16 *)(v25 + 174);
        v107 = (unsigned __int64)v75;
        if ( *(volatile signed __int64 **)(qword_140C67488 + 8 * v76) == v75 )
        {
          goto LABEL_115;
        }
        v100 = (v44 & 1) + 2;
        if ( (unsigned int)MiGetCrossPartitionCloneCharges(v75, ((unsigned __int8)v44 & 1u) + 2, v44, v45) )
        {
          v97 = 1;
LABEL_115:
          if ( (v19 & 4) != 0 )
          {
            v77 = v19;
            if ( qword_140C65C00 && (v19 & 0x10) == 0 )
            {
              v19 &= ~qword_140C65C00;
            }
            MiUpdatePageFileBlockOwner(v75[(v77 >> 12) + 2132], HIDWORD(v19), a6, a3, 0);
          }
          MI_MAKE_PROTECT_WRITE_COPY((__int64 *)&v96);
          v78 = v96;
          if ( (v96 & 2) != 0 )
          {
            MiReleasePageFileInfo((__int64)v75, v96 & 0xFFFFFFFFFFFFFFFBuLL, 1);
            v78 &= ~2uLL;
            v96 = v78;
          }
          v79 = (unsigned __int64 *)(a6 + 16);
          *(_QWORD *)a6 = 0LL;
          *(_QWORD *)(a6 + 16) = 0LL;
          if ( MiPteInShadowRange(a6) )
          {
            if ( MiPteHasShadow() )
            {
              v80 = 1;
              if ( !HIBYTE(word_140C66DBC) )
              {
LABEL_125:
                if ( (v78 & 1) != 0 )
                {
                  v78 |= 0x8000000000000000uLL;
                }
              }
            }
            else
            {
              v80 = 0;
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
              {
                goto LABEL_125;
              }
            }
          }
          else
          {
            v80 = 0;
          }
          *(_QWORD *)a6 = v78;
          if ( v80 )
          {
            MiWritePteShadow(a6, v78);
          }
          if ( v97 )
          {
            *v79 |= 0x1000000000000000uLL;
            v81 = 1LL;
          }
          else
          {
            v81 = 0LL;
          }
          *(_QWORD *)(a6 + 8) = v81;
          *(_QWORD *)(a6 + 24) = 2LL;
          v82 = MiSwizzleInvalidPte((a6 << 16) | 0x400);
          v83 = v82;
          v96 = v82;
          v84 = v82;
          v97 = 0;
          if ( MiPteInShadowRange(a3) )
          {
            if ( MiPteHasShadow() )
            {
              v97 = 1;
              if ( !HIBYTE(word_140C66DBC) )
              {
                goto LABEL_140;
              }
            }
            else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
            {
LABEL_140:
              if ( (v83 & 1) != 0 )
              {
                v84 |= 0x8000000000000000uLL;
              }
            }
          }
          *(_QWORD *)a3 = v84;
          if ( v97 )
          {
            MiWritePteShadow(a3, v84);
          }
          if ( (v98 & 1) != 0 )
          {
            *v79 = *v79 & 0xDF80000000000000uLL | 0x2000000000000001LL;
            _InterlockedAdd64((volatile signed __int64 *)(v107 + 17848), 1uLL);
            if ( (v100 & 1) != 0 )
            {
              ++*a14;
            }
            else
            {
              ++a14[1];
            }
            v85 = (unsigned int)v101;
            if ( (_DWORD)v101 != 24 )
            {
              v96 |= 8uLL;
            }
          }
          else
          {
            v85 = (unsigned int)v101;
          }
          v86 = v96;
          v87 = 0;
          *v79 = *v79 & 0xF07FFFFFFFFFFFFFuLL | ((unsigned __int64)v85 << 55);
          if ( MiPteInShadowRange((unsigned __int64)a4) )
          {
            if ( MiPteHasShadow() )
            {
              v87 = 1;
              if ( !HIBYTE(word_140C66DBC) )
              {
                goto LABEL_156;
              }
            }
            else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
            {
LABEL_156:
              if ( (v86 & 1) != 0 )
              {
                v86 |= 0x8000000000000000uLL;
              }
            }
          }
          *a4 = v86;
          if ( v87 )
          {
            MiWritePteShadow((__int64)a4, v86);
          }
          _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
          goto LABEL_85;
        }
        goto LABEL_91;
      }
      MiFlushTbList(a9);
      v47 = v108;
      MiUnlockWorkingSetExclusive(v108, a13);
      v114[1] = 4096LL;
      v114[0] = (__int64)(v17 << 25) >> 16;
      MiPrefetchVirtualMemory(1uLL, (__int64)v114, v47, 45);
      SharedVm = (LONG *)MiGetSharedVm(v47);
      v31 = ExAcquireSpinLockExclusive(SharedVm);
      goto LABEL_33;
    }
    v42 = MiHandleForkTransitionPte(
            v24,
            a2,
            (unsigned __int64 *)v17,
            a4,
            a6,
            a7,
            a9,
            (ULONG_PTR *)&Page,
            v26,
            a13,
            a14,
            a15);
    if ( v42 )
    {
      LOBYTE(v15) = v42 != 1;
      goto LABEL_192;
    }
LABEL_34:
    MiMakeSystemAddressValid(v17, 0LL, 0, a13, 1);
    v48 = MI_READ_PTE_LOCK_FREE(v17);
    v24 = a1;
    v19 = v48;
    v26 = v98;
    v96 = v48;
  }
  v27 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v96) >> 12) & 0xFFFFFFFFFFLL)
      - 0x220000000000LL;
  v104 = v27;
  if ( (_DWORD)v99 )
  {
    goto LABEL_12;
  }
  v111 = (__int64 *)(v27 + 40);
  if ( *(_WORD *)(v27 + 32) <= 1u )
  {
    v111 = (__int64 *)(v27 + 40);
  }
  else if ( *(__int64 *)(v27 + 40) >= 0 )
  {
    goto LABEL_12;
  }
  v101 = (__int64 *)(v27 + 16);
  if ( (unsigned int)MI_IS_SOFTWARE_PTE_SHADOW_STACK((_QWORD *)(v27 + 16)) )
  {
LABEL_12:
    MiInitializePageColorBase(v108, 0, (__int64)&v113);
    v28 = _InterlockedExchangeAdd((volatile signed __int32 *)v113, 1u);
    v29 = *(__int64 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v25 + 174));
    v101 = v29;
    if ( Page != -1 || (Page = MiGetPage((__int64)v29, HIDWORD(v113) | (unsigned int)v28 & DWORD2(v113), 0), Page != -1) )
    {
      v73 = Page;
      MiFinalizePageAttribute(48 * Page - 0x220000000000LL, *(unsigned __int8 *)(v27 + 34) >> 6, 0);
      MiDuplicateCloneLeaf(a3, a4, v73, a13, 0x11u);
      ++*a7;
      return 0LL;
    }
    MiFlushTbList(a9);
    MiUnlockWorkingSetExclusive(v108, a13);
    MiWaitForFreePage(v101);
    SharedVm = (LONG *)MiGetSharedVm(v108);
    v31 = ExAcquireSpinLockExclusive(SharedVm);
    v17 = a3;
LABEL_33:
    SharedVm[1] = 0;
    a13 = v31;
    goto LABEL_34;
  }
  v99 = (__int64)(a3 << 25) >> 16;
  WsleContents = MiGetWsleContents(v99, v99);
  v34 = WsleContents;
  v103 = *v35;
  if ( (v103 & 0x8000000000000000uLL) == 0LL )
  {
    v112 = MI_READ_PTE_LOCK_FREE(v33 + ((a6 >> 9) & 0x7FFFFFFFF8LL));
    v37 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v112) >> 12) & 0xFFFFFFFFFFLL)
        - 0x220000000000LL;
    v38 = ZeroPte;
    v39 = *(volatile signed __int64 **)(qword_140C67488 + 8 * ((v103 >> 43) & 0x3FF));
    v103 = (unsigned __int64)v39;
    if ( *(volatile signed __int64 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v102 + 174)) != v39 )
    {
      v100 = (v98 & 1) + 2;
      if ( !(unsigned int)MiGetCrossPartitionCloneCharges(v39, (v98 & 1u) + 2, (__int64)v39, v36) )
      {
        goto LABEL_91;
      }
      v97 = 1;
    }
    if ( (v34 & 0xF) != 8 || (unsigned int)MiLockPageTablePage(v37, 3) )
    {
      v109 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v109);
        }
        while ( *(__int64 *)(v37 + 24) < 0 );
      }
      *(_QWORD *)(v37 + 24) ^= (*(_QWORD *)(v37 + 24) ^ (*(_QWORD *)(v37 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(v37 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (v96 & 0x42) != 0 )
      {
        if ( (*(_DWORD *)(a10 + 48) & 0x600000) == 0x600000 && *v111 >= 0 )
        {
          MiCaptureWriteWatchDirtyBit(a1, v99, (__int64 **)a10);
        }
        v49 = v104;
        v110 = 0;
        v50 = (volatile signed __int32 *)(v104 + 24);
        while ( _interlockedbittestandset64(v50, 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v110);
          }
          while ( *(__int64 *)v50 < 0 );
        }
        v51 = MiCaptureDirtyBitToPfn(v49);
        v96 &= 0xFFFFFFFFFFFFFFBDuLL;
        v38 = v51;
      }
      else
      {
        v49 = v104;
        LODWORD(v102) = 0;
        v50 = (volatile signed __int32 *)(v104 + 24);
        while ( _interlockedbittestandset64(v50, 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v102);
          }
          while ( *(__int64 *)v50 < 0 );
        }
      }
      v52 = *(_QWORD *)(v49 + 16);
      v107 = v52;
      if ( (v52 & 2) != 0 )
      {
        HIDWORD(v53) = HIDWORD(v52);
        if ( qword_140C65C00 && (v52 & 0x10) == 0 )
        {
          v53 = ~qword_140C65C00 & v52;
        }
        v38 = MiTransferSoftwarePte(
                *(_QWORD *)(v49 + 16),
                *(_QWORD *)(v103 + 8LL * ((unsigned __int16)v52 >> 12) + 17056),
                HIDWORD(v53),
                (v38 != 0) + 2);
        *(_QWORD *)(v49 + 16) = v107 & 0xFFFFFFFFFFFFFFFDuLL;
      }
      v54 = v111;
      *(_QWORD *)(v49 + 8) = a6;
      *v54 |= 0x8000000000000000uLL;
      v55 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v112);
      MiSetPfnPteFrame(v104, (v55 >> 12) & 0xFFFFFFFFFFLL);
      MI_MAKE_PROTECT_WRITE_COPY(v101);
      v107 = (unsigned __int64)*v101 >> 5;
      MiTransferPageFileOwnership(v104, a3);
      _InterlockedAnd64((volatile signed __int64 *)v50, 0x7FFFFFFFFFFFFFFFuLL);
      if ( v38 )
      {
        MiReleasePageFileInfo(v103, v38, 1);
      }
      v56 = v96;
      if ( (v96 & 0x800) != 0 )
      {
        v56 = v96 & 0xFFFFFFFFFFFFF5FFuLL | 0x200;
        v96 = v56;
      }
      MiWriteValidPteNewProtection(a3, v56);
      MiInsertTbFlushEntry(a9, v99, 1LL, 0);
      MiFlushTbListEarly(a9, 0);
      *(_QWORD *)(a6 + 16) = 0LL;
      *(_QWORD *)a6 = 0LL;
      v57 = 0;
      if ( MiPteInShadowRange(a6) )
      {
        if ( MiPteHasShadow() )
        {
          v57 = 1;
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
            if ( (v56 & 1) != 0 )
            {
              v56 |= 0x8000000000000000uLL;
            }
          }
        }
      }
      *(_QWORD *)a6 = v56;
      if ( v57 )
      {
        MiWritePteShadow(a6, v56);
      }
      if ( v97 )
      {
        *(_QWORD *)(a6 + 16) |= 0x1000000000000000uLL;
        v59 = 1LL;
      }
      else
      {
        v59 = 0LL;
      }
      v60 = v99;
      *(_QWORD *)(a6 + 8) = v59;
      *(_QWORD *)(a6 + 24) = 2LL;
      MiSetWsleProtection((__int64)Process, v60, 0LL);
      v61 = MiSwizzleInvalidPte((*(_QWORD *)(v104 + 8) << 16) | 0x400LL);
      if ( (v98 & 1) != 0 )
      {
        v62 = v103;
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(a6 + 16) & 0xDF80000000000000uLL | 0x2000000000000001LL;
        _InterlockedAdd64((volatile signed __int64 *)(v62 + 17848), 1uLL);
        if ( (v100 & 1) != 0 )
        {
          ++*a14;
        }
        else
        {
          ++a14[1];
        }
        v61 |= 8uLL;
        v96 = v61;
      }
      v63 = v61;
      *(_QWORD *)(a6 + 16) ^= (*(_QWORD *)(a6 + 16) ^ ((unsigned __int64)(unsigned int)v107 << 55)) & 0xF80000000000000LL;
      v64 = 0;
      if ( MiPteInShadowRange((unsigned __int64)a4) )
      {
        if ( MiPteHasShadow() )
        {
          v64 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            goto LABEL_80;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
LABEL_80:
          if ( (v61 & 1) != 0 )
          {
            v63 = v61 | 0x8000000000000000uLL;
          }
        }
      }
      *a4 = v63;
      if ( v64 )
      {
        MiWritePteShadow((__int64)a4, v63);
      }
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
      MiUpdateWorkingSetPrivateSize(v108, v99, 0xFFFFFFFFFFFFFFFFuLL, 0);
LABEL_85:
      v15 = 1;
      goto LABEL_192;
    }
    MiReturnCrossPartitionCloneCharges(v103, v100, v40, v41);
    v25 = v102;
    v17 = a3;
    LODWORD(v99) = 1;
    goto LABEL_34;
  }
  WsleProtection = MiGetWsleProtection(v99, WsleContents);
  if ( WsleProtection )
  {
    v19 = MiSwizzleInvalidPte(32 * (WsleProtection & 0x1F | 0xFFFFFFFFF8000020uLL));
    v96 = v19;
LABEL_88:
    if ( v67 >= 0 && (v69 & 0x10000000000LL) == 0 && v67 )
    {
LABEL_90:
      if ( !(unsigned int)MiIncrementCombinedPte(v102, v68) )
      {
        goto LABEL_91;
      }
      goto LABEL_104;
    }
  }
  else
  {
    v96 = MiSwizzleInvalidPte((v66 << 16) | 0x400);
    v19 = v96;
    if ( v67 < 0 || (v69 & 0x10000000000LL) != 0 )
    {
      goto LABEL_88;
    }
    if ( v67 )
    {
      v19 = v96 | 0x800;
      v96 |= 0x800uLL;
      goto LABEL_90;
    }
  }
  if ( !(unsigned int)MiReferenceExistingCloneProto(v102, v68, v98, (__int64)a14, &v105) )
  {
    goto LABEL_91;
  }
  if ( v105 )
  {
    v19 |= 8uLL;
  }
  else
  {
    if ( MiIsPrototypePteVadLookup(*(_QWORD *)(v27 + 16))
      || (*(_BYTE *)(a10 + 48) & 0x70) != 0x20
      || MiIsVadLargePrivate(a10) )
    {
      goto LABEL_104;
    }
    v71 = MiMakePerSessionProtoPte(a1, a2, a3, v70);
    if ( v71 )
    {
      v19 = v71;
    }
  }
  v96 = v19;
LABEL_104:
  v72 = 0;
  if ( MiPteInShadowRange((unsigned __int64)a4) )
  {
    if ( MiPteHasShadow() )
    {
      v72 = 1;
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
  if ( v72 )
  {
    MiWritePteShadow((__int64)a4, v19);
  }
LABEL_192:
  if ( Page != -1 )
  {
    MiLockAndInsertPageInFreeList(48 * Page - 0x220000000000LL);
  }
  return v15;
}
