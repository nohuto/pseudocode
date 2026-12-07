/*
 * XREFs of MiResolveProtoPteFault
 * Callers:
 *     MiDispatchFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeInvalidAccessAllowed
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAllowGuardFault
 *     MiBadRefCount
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiCompleteProtoPteFault
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiIsPrototypePteVadLookup
 *     MiLocateAddress
 *     MiLockPageInline
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiLockVadTree
 *     MiPfnReferenceCountIsZero
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiResolveDemandZeroFault
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiResolveTransitionFault
 *     MiReturnCommit
 *     MiSwizzleInvalidPte
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 *     MiWritePteShadow
 *     MiWriteValidPteVolatile
 */

__int64 __fastcall MiResolveProtoPteFault(ULONG_PTR *a1, __int64 a2, _QWORD *a3)
{
  int v4; // r15d
  ULONG_PTR v5; // rax
  __int64 v6; // rcx
  unsigned __int64 *v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // r8
  unsigned __int64 *v11; // r13
  __int64 v12; // rsi
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int16 v15; // dx
  __int64 v16; // rax
  int v17; // r8d
  char v18; // di
  _QWORD *v19; // r12
  unsigned __int64 v20; // rdx
  unsigned __int16 *v21; // rbx
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v24; // ett
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // r9
  volatile signed __int64 *v28; // rbx
  char v29; // al
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // r14
  unsigned __int64 v34; // rdi
  unsigned __int64 v35; // r13
  __int64 *v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdi
  __int64 v40; // rdi
  __int64 v41; // rbx
  __int16 v42; // cx
  bool v43; // zf
  __int16 v44; // cx
  __int64 v45; // r8
  int v46; // edx
  __int64 v47; // rax
  unsigned __int64 v48; // r11
  unsigned __int64 v49; // rdx
  char v50; // al
  __int64 v51; // rcx
  __int64 v52; // rbx
  struct _KPRCB *v53; // r8
  __int64 v54; // rdx
  signed __int32 v55; // eax
  __int64 result; // rax
  __int64 v57; // rdx
  unsigned __int64 v58; // r15
  unsigned __int64 v59; // rax
  unsigned int v60; // r8d
  __int64 v61; // r10
  char v62; // cl
  ULONG_PTR *v63; // r14
  __int16 v64; // ax
  unsigned __int64 v65; // rdi
  __int64 v66; // rax
  unsigned __int64 v67; // rcx
  BOOL IsPrototypePteVadLookup; // eax
  unsigned __int64 v69; // r15
  unsigned __int64 v70; // r13
  unsigned int v71; // eax
  int v72; // r15d
  __int64 v73; // rax
  __int64 *v74; // rdi
  __int64 v75; // rbx
  __int64 v76; // rax
  unsigned __int64 v77; // rcx
  unsigned int v78; // edi
  unsigned int PfnPriority; // eax
  unsigned int v80; // edx
  BOOL v81; // eax
  unsigned __int64 v82; // r13
  unsigned __int64 v83; // r15
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v85; // rax
  __int64 **Address; // r15
  int v87; // edx
  struct _LIST_ENTRY *v88; // r8
  __int64 v89; // rax
  struct _LIST_ENTRY *v90; // r9
  __int64 v91; // rax
  unsigned int v92; // ebx
  unsigned __int64 v93; // rbx
  unsigned __int64 v94; // [rsp+30h] [rbp-98h]
  _QWORD *v95; // [rsp+38h] [rbp-90h]
  __int64 v96; // [rsp+40h] [rbp-88h]
  unsigned __int64 v97; // [rsp+48h] [rbp-80h]
  __int64 v98; // [rsp+50h] [rbp-78h]
  unsigned __int64 v99; // [rsp+58h] [rbp-70h]
  int v100; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v101; // [rsp+68h] [rbp-60h]
  unsigned __int64 v102; // [rsp+70h] [rbp-58h] BYREF
  __int64 v103; // [rsp+78h] [rbp-50h]
  ULONG_PTR v104; // [rsp+80h] [rbp-48h]
  ULONG_PTR *v105; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v106; // [rsp+D8h] [rbp+10h]
  _QWORD *v107; // [rsp+E0h] [rbp+18h] BYREF
  int v108; // [rsp+E8h] [rbp+20h] BYREF

  v107 = a3;
  v106 = a2;
  v105 = a1;
  v4 = 0;
  v104 = a1[7];
  v5 = *a1;
  v102 = 0LL;
  *a3 = 0LL;
  v94 = v5;
  v101 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = a1[2];
  v96 = v6;
  v98 = v6 & 1;
  if ( (v6 & 1) == 0 || (v99 = v6 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)(v6 & 0xFFFFFFFFFFFFFFFEuLL) != 1) )
  {
    v99 = 0LL;
  }
  v97 = a1[12];
  v7 = (unsigned __int64 *)(((v97 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  while ( 1 )
  {
    v8 = *v7;
    if ( (*v7 & 1) == 0 || (v8 & 0x200) != 0 )
    {
      return 3221225494LL;
    }
    do
    {
      do
      {
        v9 = (v8 >> 12) & 0xFFFFFFFFFFLL;
      }
      while ( v9 > qword_140C65C60 );
      v10 = 48 * v9;
      v103 = 48 * v9;
    }
    while ( (*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 );
    v11 = (unsigned __int64 *)v97;
    v12 = v10 - 0x220000000000LL;
    v108 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v108);
      }
      while ( *(__int64 *)(v12 + 24) < 0 );
    }
    v13 = *v7;
    if ( (*v7 & 1) == 0 || (v13 & 0x200) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      return 3221225494LL;
    }
    if ( v9 == ((v13 >> 12) & 0xFFFFFFFFFFLL) )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  v14 = *(_QWORD *)(v12 + 40);
  if ( (v14 & 0x10000000000LL) != 0 || (v14 & 0x20000000000000LL) != 0 )
  {
    goto LABEL_29;
  }
  v15 = *(_WORD *)(v12 + 32);
  v16 = *(_QWORD *)(v12 + 24) & 0x3FFFFFFFFFFFFFFFLL;
  v17 = 0;
  if ( v15 )
  {
    if ( v15 == 1 )
    {
      if ( v16 || (*(_BYTE *)(v12 + 34) & 8) != 0 )
      {
        v17 = 1;
      }
      if ( !v17 )
      {
        goto LABEL_29;
      }
    }
    else if ( v15 != 2 || !v16 || (*(_BYTE *)(v12 + 34) & 8) == 0 )
    {
      goto LABEL_29;
    }
  }
  v18 = 0;
  if ( v14 < 0 && (*(_DWORD *)(v12 + 16) & 0x400LL) != 0 )
  {
    v19 = (_QWORD *)(v12 + 8);
    v95 = (_QWORD *)(v12 + 8);
  }
  else
  {
    v19 = (_QWORD *)(v12 + 8);
    v20 = *(_QWORD *)(v12 + 8) | 0x8000000000000000uLL;
    v95 = (_QWORD *)(v12 + 8);
    if ( v20 > 0xFFFFF6BFFFFFFF78uLL || v20 < 0xFFFFF68000000000uLL || (*(_BYTE *)(v12 + 35) & 0x20) == 0 )
    {
      v21 = *(unsigned __int16 **)(qword_140C67488 + 8 * (((unsigned __int64)v14 >> 43) & 0x3FF));
      goto LABEL_22;
    }
  }
  v18 = 1;
  v21 = *(unsigned __int16 **)(qword_140C67488 + 8 * (((unsigned __int64)v14 >> 43) & 0x3FF));
  if ( !(unsigned int)MiChargeCommit((__int64)v21, 1uLL, 4uLL, 0x3FFFFFFF78LL) )
  {
    goto LABEL_31;
  }
LABEL_22:
  if ( v21 == MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    while ( CachedResidentAvailable )
    {
      if ( CachedResidentAvailable == -1 )
      {
        break;
      }
      v24 = CachedResidentAvailable;
      CachedResidentAvailable = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                  CachedResidentAvailable - 1,
                                  CachedResidentAvailable);
      if ( v24 == CachedResidentAvailable )
      {
        goto LABEL_29;
      }
    }
  }
  v25 = MiChargePartitionResidentAvailable((__int64)v21, 1uLL, 0xFFFFFFFFLL);
  if ( !v25 && v18 )
  {
    MiReturnCommit((__int64)v21, 1uLL, v26, v27);
    goto LABEL_30;
  }
  v95 = v19;
  if ( v25 )
  {
LABEL_29:
    ++*(_WORD *)(v12 + 32);
    v19 = (_QWORD *)(v12 + 8);
LABEL_30:
    v95 = v19;
  }
LABEL_31:
  v28 = (volatile signed __int64 *)(*v19 | 0x8000000000000000uLL);
  v29 = *(_BYTE *)(v12 + 34);
  if ( (v29 & 0x20) != 0 )
  {
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v78 = 0;
      while ( (*(_BYTE *)(v12 + 34) & 0x20) != 0 )
      {
        if ( (++v78 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v78);
        }
        else
        {
          _mm_pause();
        }
      }
      MiLockPageInline(v12);
      v29 = *(_BYTE *)(v12 + 34);
    }
    while ( (v29 & 0x20) != 0 );
    v11 = (unsigned __int64 *)v97;
  }
  *(_BYTE *)(v12 + 34) = v29 | 0x20;
  if ( (*(_QWORD *)(v12 + 24) & 0x4000000000000000LL) == 0 && (*v28 & 0x20) == 0 )
  {
    MiWriteValidPteVolatile(v28, 1, 0);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  while ( 1 )
  {
    while ( 1 )
    {
      v30 = *v11;
      v31 = *v11;
      if ( (*v11 & 1) != 0 )
      {
        goto LABEL_37;
      }
      if ( (*v11 & 0xC00) != 0x800 )
      {
        v33 = 0LL;
        goto LABEL_43;
      }
      if ( !v30 || !qword_140C65C00 || (v30 & qword_140C65C00) != 0 )
      {
        v31 = *v11;
        if ( qword_140C65C00 && (v30 & 0x10) == 0 )
        {
          v31 = v30 & ~qword_140C65C00;
        }
LABEL_37:
        v32 = (v31 >> 12) & 0xFFFFFFFFFFLL;
        if ( v32 <= qword_140C65C60 )
        {
          if ( _bittest64((const signed __int64 *)(48 * v32 - 0x21FFFFFFFFD8LL), 0x36u) )
          {
            break;
          }
        }
      }
    }
    v33 = 48 * v32 - 0x220000000000LL;
    v100 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v33 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v100);
      }
      while ( *(__int64 *)(v33 + 24) < 0 );
    }
    if ( *v11 == v30 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v33 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
  {
    v33 = MiLockSpecialPurposeMemoryCachedPage(v33, 2);
  }
LABEL_43:
  v34 = *v11;
  v35 = *v11;
  v36 = (__int64 *)v97;
  if ( v97 >= 0xFFFFF6FB7DBED000uLL
    && v97 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v35 & 1) != 0
    && ((v35 & 0x20) == 0 || (v35 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v85 = *((_QWORD *)&Flink->Flink + ((v97 >> 3) & 0x1FF));
      if ( (v85 & 0x20) != 0 )
      {
        v35 |= 0x20uLL;
      }
      if ( (v85 & 0x42) != 0 )
      {
        v35 |= 0x42uLL;
      }
    }
  }
  v102 = v35;
  if ( (v35 & 1) == 0 )
  {
    if ( !v35 )
    {
      goto LABEL_179;
    }
    LOBYTE(v57) = 0;
    v58 = *(_QWORD *)v101;
    if ( v101 >= 0xFFFFF6FB7DBED000uLL
      && v101 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v58 & 1) != 0
      && ((v58 & 0x20) == 0 || (v58 & 0x42) == 0) )
    {
      v88 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( v88 )
      {
        v89 = *((_QWORD *)&v88->Flink + ((v101 >> 3) & 0x1FF));
        if ( (v89 & 0x20) != 0 )
        {
          v58 |= 0x20uLL;
        }
        if ( (v89 & 0x42) != 0 )
        {
          v58 |= 0x42uLL;
        }
      }
    }
    if ( (v58 & 0x400) == 0 )
    {
      goto LABEL_92;
    }
    v59 = v58;
    if ( qword_140C65C00 && (v58 & 0x10) == 0 )
    {
      v59 = v58 & ~qword_140C65C00;
    }
    if ( HIDWORD(v59) == 0xFFFFFFFF )
    {
      v63 = v105;
      v57 = (v58 >> 5) & 0x1F;
      if ( ((v58 >> 5) & 0x18) == 0x10 && (*((_BYTE *)v105 + 69) & 8) != 0 )
      {
        goto LABEL_191;
      }
    }
    else
    {
LABEL_92:
      if ( (v58 & 8) == 0 )
      {
        v57 = (v35 >> 5) & 0x1F;
        v60 = ((v35 >> 5) & 0x1F) >> 3;
        if ( v60 == 2 && (*((_BYTE *)v105 + 69) & 8) != 0 )
        {
          goto LABEL_191;
        }
        if ( v97 >= 0xFFFFF6FB7DBED000uLL
          && v97 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1 )
        {
          if ( (v34 & 1) == 0 )
          {
            goto LABEL_96;
          }
          if ( (v34 & 0x20) == 0 || (v34 & 0x42) == 0 )
          {
            v90 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
            if ( v90 )
            {
              v91 = *((_QWORD *)&v90->Flink + ((v97 >> 3) & 0x1FF));
              if ( (v91 & 0x20) != 0 )
              {
                v34 |= 0x20uLL;
              }
              if ( (v91 & 0x42) != 0 )
              {
                v34 |= 0x42uLL;
              }
            }
          }
        }
        if ( (v34 & 1) != 0 )
        {
          v61 = v106;
          if ( !v106 || (v34 & 0xA00) != 0 )
          {
LABEL_101:
            v63 = v105;
LABEL_102:
            v64 = v35;
            if ( qword_140C65C00 && (v35 & 0x10) == 0 )
            {
              v64 = v35 & ~(_WORD)qword_140C65C00;
            }
            if ( (v64 & 0x400) != 0
              || (v64 & 0x800) != 0
              || (v64 & 4) != 0
              || (v57 & 5) != 5
              || !v61 && (((unsigned __int8)v35 >> 5) & 5) == 4
              || (*(_BYTE *)(v104 + 184) & 7) == 0
              && KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[12] )
            {
              v65 = v94;
            }
            else
            {
              v65 = v94;
              if ( (MiFlags & 0x8000) == 0 || v94 < 0xFFFF800000000000uLL || (v57 & 2) == 0 )
              {
                LODWORD(v105) = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v105);
                  }
                  while ( *(__int64 *)(v12 + 24) < 0 );
                }
                *(_BYTE *)(v12 + 34) &= ~0x20u;
                MiRemoveLockedPageChargeAndDecRef(v12);
                _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( v99 )
                {
                  if ( !v98 )
                  {
                    return 0LL;
                  }
                  v67 = v96 & 0xFFFFFFFFFFFFFFFEuLL;
                  if ( *(_BYTE *)(v96 & 0xFFFFFFFFFFFFFFFEuLL) != 1 || (*(_DWORD *)(v67 + 80) & 0x4000) == 0 )
                  {
                    return 0LL;
                  }
                  v66 = v96;
                }
                else
                {
                  v66 = v96;
                  v67 = v96 & 0xFFFFFFFFFFFFFFFEuLL;
                }
                if ( v98 )
                {
                  if ( *(_BYTE *)v67 != 1 && *(_BYTE *)v67 != 3 && *(_BYTE *)v67 != 6 || *(_BYTE *)v67 == 6 )
                  {
LABEL_131:
                    IsPrototypePteVadLookup = MiIsPrototypePteVadLookup(v58);
                    v69 = v58 >> 5;
                    v70 = v35 >> 5;
                    v43 = !IsPrototypePteVadLookup;
                    v71 = 4;
                    if ( v43 )
                    {
                      LOBYTE(v69) = v70;
                    }
                    if ( (v69 & 2) != 0 )
                    {
                      v71 = 6;
                    }
                    v72 = v69 & 0x18;
                    if ( v72 == 8 )
                    {
                      v73 = MiSwizzleInvalidPte(32LL * (v71 | 8));
                    }
                    else
                    {
                      if ( v72 == 24 )
                      {
                        v71 |= 0x18u;
                      }
                      v73 = MiSwizzleInvalidPte(32LL * v71);
                    }
                    v74 = (__int64 *)v101;
                    v75 = v73;
                    if ( MiPteInShadowRange(v101) )
                    {
                      if ( MiPteHasShadow() )
                      {
                        if ( !HIBYTE(word_140C66DBC) && (v75 & 1) != 0 )
                        {
                          v75 |= 0x8000000000000000uLL;
                        }
                        *v74 = v75;
                        MiWritePteShadow((__int64)v74, v75);
                        return MiResolveDemandZeroFault(v63, (unsigned __int64)v74, 0LL, v106);
                      }
                      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                        && (v75 & 1) != 0 )
                      {
                        v75 |= 0x8000000000000000uLL;
                      }
                    }
                    *v74 = v75;
                    return MiResolveDemandZeroFault(v63, (unsigned __int64)v74, 0LL, v106);
                  }
                }
                else if ( !KeInvalidAccessAllowed(v66, 0) )
                {
                  goto LABEL_131;
                }
                if ( v94 < 0xFFFF800000000000uLL )
                {
                  goto LABEL_131;
                }
                return 3221225477LL;
              }
            }
            if ( (v35 & 0x400) != 0 )
            {
              if ( (*((_BYTE *)v63 + 69) & 8) == 0 )
              {
                return MiResolveMappedFileFault((__int64)v63, v36, v12, v107);
              }
            }
            else
            {
              if ( (v35 & 0x800) != 0 )
              {
                return MiResolveTransitionFault((__int64)v63, (unsigned __int64)v36, v12, v61, v107);
              }
              if ( !(unsigned int)MiGetPagingFileOffset((unsigned __int64)&v102) )
              {
                if ( v99 )
                {
                  if ( !v98
                    || (v77 = v96 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)(v96 & 0xFFFFFFFFFFFFFFFEuLL) != 1)
                    || (*(_DWORD *)(v77 + 80) & 0x4000) == 0 )
                  {
                    MiUnlockProtoPoolPage(v12, 0x11u);
                    return 0LL;
                  }
                  v76 = v96;
                }
                else
                {
                  v76 = v96;
                  v77 = v96 & 0xFFFFFFFFFFFFFFFEuLL;
                }
                if ( v98 )
                {
                  if ( *(_BYTE *)v77 != 1 && *(_BYTE *)v77 != 3 && *(_BYTE *)v77 != 6 || *(_BYTE *)v77 == 6 )
                  {
                    return MiResolveDemandZeroFault(v63, (unsigned __int64)v36, v12, v106);
                  }
                }
                else if ( !KeInvalidAccessAllowed(v76, 0) )
                {
                  return MiResolveDemandZeroFault(v63, (unsigned __int64)v36, v12, v106);
                }
                if ( v65 < 0xFFFF800000000000uLL )
                {
                  return MiResolveDemandZeroFault(v63, (unsigned __int64)v36, v12, v106);
                }
                v81 = MiIsPrototypePteVadLookup(v58);
                v82 = v35 >> 5;
                v83 = v58 >> 5;
                if ( v81 )
                {
                  LOBYTE(v82) = v83;
                }
                if ( (v82 & 0x18) != 0x10 )
                {
                  return MiResolveDemandZeroFault(v63, (unsigned __int64)v36, v12, v106);
                }
LABEL_179:
                MiUnlockProtoPoolPage(v12, 0x11u);
                return 3221225477LL;
              }
              if ( (*((_BYTE *)v63 + 69) & 8) == 0 )
              {
                return MiResolvePageFileFault(v63, (unsigned __int64)v36, v12, v107);
              }
            }
LABEL_191:
            MiUnlockProtoPoolPage(v12, 0x11u);
            return 3221226548LL;
          }
          v92 = -1073741819;
LABEL_323:
          if ( v33 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          MiUnlockProtoPoolPage(v12, 0x11u);
          return v92;
        }
LABEL_96:
        v61 = v106;
        v62 = 1;
        if ( !v106 )
        {
          v62 = v106;
        }
        if ( *((char *)MiReadWrite + ((unsigned __int8)v35 >> 5)) - v62 >= 10 )
        {
          if ( v60 == 2 && (!v98 || *(_BYTE *)(v96 & 0xFFFFFFFFFFFFFFFEuLL) != 1) )
          {
            if ( !MiAllowGuardFault(v96) )
            {
              v92 = -1073741819;
              goto LABEL_323;
            }
            v93 = v34 & 0xFFFFFFFFFFFFFC1FuLL | (32 * ((v35 >> 5) & 0xF));
            if ( (v34 & 0xC00) == 0x800 )
            {
              if ( !MiPteInShadowRange(v97) )
              {
                goto LABEL_321;
              }
              if ( MiPteHasShadow() )
              {
                if ( HIBYTE(word_140C66DBC) || (v34 & 1) == 0 )
                {
                  goto LABEL_309;
                }
                goto LABEL_308;
              }
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0
                || (v34 & 1) == 0 )
              {
                goto LABEL_321;
              }
            }
            else
            {
              if ( !MiPteInShadowRange(v97) )
              {
                goto LABEL_321;
              }
              if ( MiPteHasShadow() )
              {
                if ( HIBYTE(word_140C66DBC) || (v34 & 1) == 0 )
                {
                  goto LABEL_309;
                }
LABEL_308:
                v93 |= 0x8000000000000000uLL;
LABEL_309:
                *(_QWORD *)v97 = v93;
                MiWritePteShadow(v97, v93);
LABEL_322:
                v92 = -2147483647;
                goto LABEL_323;
              }
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0
                || (v34 & 1) == 0 )
              {
LABEL_321:
                *(_QWORD *)v97 = v93;
                goto LABEL_322;
              }
            }
            v93 |= 0x8000000000000000uLL;
            goto LABEL_321;
          }
          v36 = (__int64 *)v97;
          goto LABEL_101;
        }
        v92 = -1073741819;
        goto LABEL_323;
      }
      v63 = v105;
    }
    v61 = v106;
    goto LABEL_102;
  }
  if ( v99 )
  {
    PfnPriority = MiGetPfnPriority(v33);
    if ( v80 > PfnPriority )
    {
      *(_BYTE *)(v33 + 35) = v80 | *(_BYTE *)(v33 + 35) & 0xF8;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(v12, 0x11u);
    return 0LL;
  }
  else
  {
    v37 = *(_QWORD *)(v33 + 40);
    if ( v37 >= 0 )
    {
      goto LABEL_55;
    }
    v38 = *(_QWORD *)(v33 + 16);
    if ( (v38 & 0x400) == 0 || (((unsigned __int64)v37 >> 60) & 7) == 3 )
    {
      goto LABEL_55;
    }
    v39 = *(_QWORD *)(v33 + 16);
    if ( qword_140C65C00 && (v38 & 0x10) == 0 )
    {
      v39 = ~qword_140C65C00 & v38;
    }
    v40 = v39 >> 16;
    if ( (*(_DWORD *)(*(_QWORD *)v40 + 56LL) & 0x20) == 0 )
    {
      goto LABEL_55;
    }
    v41 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v40 + 96LL) + 40LL);
    if ( !v41 || (v41 & 0xFFFFFFFFFFFFFFF8uLL) == 8 || (v41 & 3) == 2 )
    {
      goto LABEL_55;
    }
    if ( v94 < 0xFFFF800000000000uLL )
    {
      MiLockVadTree(1);
      Address = MiLocateAddress(v94);
      MiUnlockVadTree(1, 0x11u);
      if ( Address )
      {
        v87 = *((_DWORD *)Address + 12);
        if ( (v87 & 0x70) == 0x20
          && ((v87 & 0xF80) == 0x80
           || ((_DWORD)Address[8] & 0x8000000) != 0 && (v41 & 4) == 0
           || (MiFlags & 0x400) != 0 && (*(_BYTE *)(v40 + 34) & 2) != 0) )
        {
          v4 = 0;
          goto LABEL_251;
        }
      }
LABEL_249:
      _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiUnlockProtoPoolPage(v12, 0x11u);
      return 3221226536LL;
    }
    else
    {
      if ( (MiFlags & 0x8000) != 0 && (v38 & 0x40) != 0 )
      {
        goto LABEL_249;
      }
LABEL_251:
      v19 = v95;
LABEL_55:
      *(_QWORD *)(v33 + 24) ^= ((*(_QWORD *)(v33 + 24) + 1LL) ^ *(_QWORD *)(v33 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      LODWORD(v107) = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v107);
        }
        while ( *(__int64 *)(v12 + 24) < 0 );
      }
      *(_BYTE *)(v12 + 34) &= ~0x20u;
      v42 = *(_WORD *)(v12 + 32);
      if ( !v42 )
      {
        MiBadRefCount(v12);
      }
      v43 = v42 == 1;
      v44 = v42 - 1;
      *(_WORD *)(v12 + 32) = v44;
      if ( v43 && (*(_QWORD *)(v12 + 40) & 0x20000000000000LL) != 0 )
      {
LABEL_254:
        MiPfnReferenceCountIsZero(v12, 0xAAAAAAAAAAAAAAABuLL * (v103 >> 4));
        goto LABEL_75;
      }
      v45 = *(_QWORD *)(v12 + 40);
      if ( (v45 & 0x10000000000LL) == 0 && (v45 & 0x20000000000000LL) == 0 )
      {
        v46 = 0;
        v47 = *(_QWORD *)(v12 + 24) & 0x3FFFFFFFFFFFFFFFLL;
        if ( !v44 )
        {
          v48 = 1LL;
          v4 = 1;
          goto LABEL_65;
        }
        if ( v44 == 1 )
        {
          if ( v47 || (*(_BYTE *)(v12 + 34) & 8) != 0 )
          {
            v48 = 1LL;
            v46 = 1;
          }
          else
          {
            v48 = 1LL;
          }
          if ( v46 )
          {
LABEL_65:
            v49 = *v19 | 0x8000000000000000uLL;
            if ( (v49 > 0xFFFFF6BFFFFFFF78uLL || v49 < 0xFFFFF68000000000uLL)
              && (v50 = *(_BYTE *)(v12 + 35), (v50 & 0x20) != 0) )
            {
              *(_BYTE *)(v12 + 35) = v50 & 0xDF;
            }
            else
            {
              v51 = ((unsigned __int64)v45 >> 43) & 0x3FF;
              v52 = *(_QWORD *)(qword_140C67488 + 8 * v51);
              if ( v45 < 0 && (*(_DWORD *)(v12 + 16) & 0x400LL) != 0
                || v49 <= 0xFFFFF6BFFFFFFF78uLL && v49 >= 0xFFFFF68000000000uLL && (*(_BYTE *)(v12 + 35) & 0x20) != 0
                || v4 && (*(_QWORD *)(v12 + 24) & 0x4000000000000000LL) != 0 )
              {
                MiReturnCommit(*(_QWORD *)(qword_140C67488 + 8 * v51), 1uLL, v45, 0xFFFFF6BFFFFFFF78uLL);
                v48 = 1LL;
              }
              if ( (unsigned __int16 *)v52 != MiSystemPartition )
              {
                goto LABEL_198;
              }
              v53 = KeGetCurrentPrcb();
              v54 = (int)v53->CachedResidentAvailable;
              if ( (_DWORD)v54 == -1 )
              {
                goto LABEL_198;
              }
              if ( (unsigned __int64)(v54 + 1) <= 0x100 )
              {
                do
                {
                  v55 = _InterlockedCompareExchange(
                          (volatile signed __int32 *)&v53->CachedResidentAvailable,
                          v54 + 1,
                          v54);
                  v43 = (_DWORD)v54 == v55;
                  LODWORD(v54) = v55;
                  if ( v43 )
                  {
                    goto LABEL_74;
                  }
                }
                while ( v55 != -1 && (unsigned __int64)(v55 + 1LL) <= 0x100 );
              }
              if ( (int)v54 > 192
                && (_DWORD)v54 == _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&v53->CachedResidentAvailable,
                                    192,
                                    v54) )
              {
                v48 = (int)v54 - 192 + 1LL;
              }
              if ( v48 )
              {
LABEL_198:
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v52 + 17280), v48);
              }
            }
LABEL_74:
            if ( v4 )
            {
              goto LABEL_254;
            }
          }
        }
        else if ( v44 == 2 && v47 && (*(_BYTE *)(v12 + 34) & 8) != 0 )
        {
          v48 = 1LL;
          goto LABEL_65;
        }
      }
LABEL_75:
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      __incgsdword(0x2E98u);
      result = MiCompleteProtoPteFault(v105, v35, v106, 0, v96);
      if ( (int)result >= 0 )
      {
        return 272LL;
      }
    }
  }
  return result;
}
