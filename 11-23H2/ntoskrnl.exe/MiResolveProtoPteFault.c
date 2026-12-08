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
  volatile signed __int64 *v26; // rbx
  char v27; // al
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // r14
  unsigned __int64 v32; // rdi
  unsigned __int64 v33; // r13
  __int64 *v34; // rbx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rdi
  __int64 v38; // rdi
  __int64 v39; // rbx
  __int16 v40; // cx
  bool v41; // zf
  __int16 v42; // cx
  __int64 v43; // r8
  int v44; // edx
  __int64 v45; // rax
  unsigned __int64 v46; // r11
  unsigned __int64 v47; // rdx
  char v48; // al
  __int64 v49; // rcx
  __int64 v50; // rbx
  struct _KPRCB *v51; // r8
  __int64 v52; // rdx
  signed __int32 v53; // eax
  __int64 result; // rax
  __int64 v55; // rdx
  unsigned __int64 v56; // r15
  unsigned __int64 v57; // rax
  unsigned int v58; // r8d
  __int64 v59; // r10
  char v60; // cl
  ULONG_PTR *v61; // r14
  __int16 v62; // ax
  unsigned __int64 v63; // rdi
  __int64 v64; // rax
  unsigned __int64 v65; // rcx
  BOOL IsPrototypePteVadLookup; // eax
  unsigned __int64 v67; // r15
  unsigned __int64 v68; // r13
  unsigned int v69; // eax
  int v70; // r15d
  __int64 v71; // rax
  __int64 *v72; // rdi
  __int64 v73; // rbx
  __int64 v74; // rax
  unsigned __int64 v75; // rcx
  unsigned int v76; // edi
  unsigned int PfnPriority; // eax
  unsigned int v78; // edx
  BOOL v79; // eax
  unsigned __int64 v80; // r13
  unsigned __int64 v81; // r15
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v83; // rax
  __int64 **Address; // r15
  int v85; // edx
  struct _LIST_ENTRY *v86; // r8
  __int64 v87; // rax
  struct _LIST_ENTRY *v88; // r9
  __int64 v89; // rax
  unsigned int v90; // ebx
  unsigned __int64 v91; // rbx
  unsigned __int64 v92; // [rsp+30h] [rbp-98h]
  _QWORD *v93; // [rsp+38h] [rbp-90h]
  __int64 v94; // [rsp+40h] [rbp-88h]
  unsigned __int64 v95; // [rsp+48h] [rbp-80h]
  __int64 v96; // [rsp+50h] [rbp-78h]
  unsigned __int64 v97; // [rsp+58h] [rbp-70h]
  int v98; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v99; // [rsp+68h] [rbp-60h]
  unsigned __int64 v100; // [rsp+70h] [rbp-58h] BYREF
  __int64 v101; // [rsp+78h] [rbp-50h]
  ULONG_PTR v102; // [rsp+80h] [rbp-48h]
  ULONG_PTR *v103; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v104; // [rsp+D8h] [rbp+10h]
  _QWORD *v105; // [rsp+E0h] [rbp+18h] BYREF
  int v106; // [rsp+E8h] [rbp+20h] BYREF

  v105 = a3;
  v104 = a2;
  v103 = a1;
  v4 = 0;
  v102 = a1[7];
  v5 = *a1;
  v100 = 0LL;
  *a3 = 0LL;
  v92 = v5;
  v99 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = a1[2];
  v94 = v6;
  v96 = v6 & 1;
  if ( (v6 & 1) == 0 || (v97 = v6 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)(v6 & 0xFFFFFFFFFFFFFFFEuLL) != 1) )
  {
    v97 = 0LL;
  }
  v95 = a1[12];
  v7 = (unsigned __int64 *)(((v95 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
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
      v101 = 48 * v9;
    }
    while ( (*(_QWORD *)(48 * v9 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 );
    v11 = (unsigned __int64 *)v95;
    v12 = v10 - 0x220000000000LL;
    v106 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v106);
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
    v93 = (_QWORD *)(v12 + 8);
  }
  else
  {
    v19 = (_QWORD *)(v12 + 8);
    v20 = *(_QWORD *)(v12 + 8) | 0x8000000000000000uLL;
    v93 = (_QWORD *)(v12 + 8);
    if ( v20 > 0xFFFFF6BFFFFFFF78uLL || v20 < 0xFFFFF68000000000uLL || (*(_BYTE *)(v12 + 35) & 0x20) == 0 )
    {
      v21 = *(unsigned __int16 **)(qword_140C67488 + 8 * (((unsigned __int64)v14 >> 43) & 0x3FF));
      goto LABEL_22;
    }
  }
  v18 = 1;
  v21 = *(unsigned __int16 **)(qword_140C67488 + 8 * (((unsigned __int64)v14 >> 43) & 0x3FF));
  if ( !(unsigned int)MiChargeCommit((__int64)v21, 1uLL, 4) )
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
    MiReturnCommit((__int64)v21, 1uLL);
    goto LABEL_30;
  }
  v93 = v19;
  if ( v25 )
  {
LABEL_29:
    ++*(_WORD *)(v12 + 32);
    v19 = (_QWORD *)(v12 + 8);
LABEL_30:
    v93 = v19;
  }
LABEL_31:
  v26 = (volatile signed __int64 *)(*v19 | 0x8000000000000000uLL);
  v27 = *(_BYTE *)(v12 + 34);
  if ( (v27 & 0x20) != 0 )
  {
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v76 = 0;
      while ( (*(_BYTE *)(v12 + 34) & 0x20) != 0 )
      {
        if ( (++v76 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v76);
        }
        else
        {
          _mm_pause();
        }
      }
      MiLockPageInline(v12);
      v27 = *(_BYTE *)(v12 + 34);
    }
    while ( (v27 & 0x20) != 0 );
    v11 = (unsigned __int64 *)v95;
  }
  *(_BYTE *)(v12 + 34) = v27 | 0x20;
  if ( (*(_QWORD *)(v12 + 24) & 0x4000000000000000LL) == 0 && (*v26 & 0x20) == 0 )
  {
    MiWriteValidPteVolatile(v26, 1, 0);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  while ( 1 )
  {
    while ( 1 )
    {
      v28 = *v11;
      v29 = *v11;
      if ( (*v11 & 1) != 0 )
      {
        goto LABEL_37;
      }
      if ( (*v11 & 0xC00) != 0x800 )
      {
        v31 = 0LL;
        goto LABEL_43;
      }
      if ( !v28 || !qword_140C65C00 || (v28 & qword_140C65C00) != 0 )
      {
        v29 = *v11;
        if ( qword_140C65C00 && (v28 & 0x10) == 0 )
        {
          v29 = v28 & ~qword_140C65C00;
        }
LABEL_37:
        v30 = (v29 >> 12) & 0xFFFFFFFFFFLL;
        if ( v30 <= qword_140C65C60 )
        {
          if ( _bittest64((const signed __int64 *)(48 * v30 - 0x21FFFFFFFFD8LL), 0x36u) )
          {
            break;
          }
        }
      }
    }
    v31 = 48 * v30 - 0x220000000000LL;
    v98 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v31 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v98);
      }
      while ( *(__int64 *)(v31 + 24) < 0 );
    }
    if ( *v11 == v28 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v31 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
  {
    v31 = MiLockSpecialPurposeMemoryCachedPage(v31, 2);
  }
LABEL_43:
  v32 = *v11;
  v33 = *v11;
  v34 = (__int64 *)v95;
  if ( v95 >= 0xFFFFF6FB7DBED000uLL
    && v95 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v33 & 1) != 0
    && ((v33 & 0x20) == 0 || (v33 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v83 = *((_QWORD *)&Flink->Flink + ((v95 >> 3) & 0x1FF));
      if ( (v83 & 0x20) != 0 )
      {
        v33 |= 0x20uLL;
      }
      if ( (v83 & 0x42) != 0 )
      {
        v33 |= 0x42uLL;
      }
    }
  }
  v100 = v33;
  if ( (v33 & 1) == 0 )
  {
    if ( !v33 )
    {
      goto LABEL_178;
    }
    LOBYTE(v55) = 0;
    v56 = *(_QWORD *)v99;
    if ( v99 >= 0xFFFFF6FB7DBED000uLL
      && v99 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v56 & 1) != 0
      && ((v56 & 0x20) == 0 || (v56 & 0x42) == 0) )
    {
      v86 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( v86 )
      {
        v87 = *((_QWORD *)&v86->Flink + ((v99 >> 3) & 0x1FF));
        if ( (v87 & 0x20) != 0 )
        {
          v56 |= 0x20uLL;
        }
        if ( (v87 & 0x42) != 0 )
        {
          v56 |= 0x42uLL;
        }
      }
    }
    if ( (v56 & 0x400) == 0 )
    {
      goto LABEL_92;
    }
    v57 = v56;
    if ( qword_140C65C00 && (v56 & 0x10) == 0 )
    {
      v57 = v56 & ~qword_140C65C00;
    }
    if ( HIDWORD(v57) == 0xFFFFFFFF )
    {
      v61 = v103;
      v55 = (v56 >> 5) & 0x1F;
      if ( ((v56 >> 5) & 0x18) == 0x10 && (*((_BYTE *)v103 + 69) & 8) != 0 )
      {
        goto LABEL_190;
      }
    }
    else
    {
LABEL_92:
      if ( (v56 & 8) == 0 )
      {
        v55 = (v33 >> 5) & 0x1F;
        v58 = ((v33 >> 5) & 0x1F) >> 3;
        if ( v58 == 2 && (*((_BYTE *)v103 + 69) & 8) != 0 )
        {
          goto LABEL_190;
        }
        if ( v95 >= 0xFFFFF6FB7DBED000uLL
          && v95 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1 )
        {
          if ( (v32 & 1) == 0 )
          {
            goto LABEL_96;
          }
          if ( (v32 & 0x20) == 0 || (v32 & 0x42) == 0 )
          {
            v88 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
            if ( v88 )
            {
              v89 = *((_QWORD *)&v88->Flink + ((v95 >> 3) & 0x1FF));
              if ( (v89 & 0x20) != 0 )
              {
                v32 |= 0x20uLL;
              }
              if ( (v89 & 0x42) != 0 )
              {
                v32 |= 0x42uLL;
              }
            }
          }
        }
        if ( (v32 & 1) != 0 )
        {
          v59 = v104;
          if ( !v104 || (v32 & 0xA00) != 0 )
          {
LABEL_101:
            v61 = v103;
LABEL_102:
            v62 = v33;
            if ( qword_140C65C00 && (v33 & 0x10) == 0 )
            {
              v62 = v33 & ~(_WORD)qword_140C65C00;
            }
            if ( (v62 & 0x400) != 0
              || (v62 & 0x800) != 0
              || (v62 & 4) != 0
              || (v55 & 5) != 5
              || !v59 && (((unsigned __int8)v33 >> 5) & 5) == 4
              || (*(_BYTE *)(v102 + 184) & 7) == 0
              && KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[12] )
            {
              v63 = v92;
            }
            else
            {
              v63 = v92;
              if ( (MiFlags & 0x8000) == 0 || v92 < 0xFFFF800000000000uLL || (v55 & 2) == 0 )
              {
                LODWORD(v103) = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v103);
                  }
                  while ( *(__int64 *)(v12 + 24) < 0 );
                }
                *(_BYTE *)(v12 + 34) &= ~0x20u;
                MiRemoveLockedPageChargeAndDecRef(v12);
                _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
                if ( v97 )
                {
                  if ( !v96 )
                  {
                    return 0LL;
                  }
                  v65 = v94 & 0xFFFFFFFFFFFFFFFEuLL;
                  if ( *(_BYTE *)(v94 & 0xFFFFFFFFFFFFFFFEuLL) != 1 || (*(_DWORD *)(v65 + 80) & 0x4000) == 0 )
                  {
                    return 0LL;
                  }
                  v64 = v94;
                }
                else
                {
                  v64 = v94;
                  v65 = v94 & 0xFFFFFFFFFFFFFFFEuLL;
                }
                if ( v96 )
                {
                  if ( *(_BYTE *)v65 != 1 && *(_BYTE *)v65 != 3 && *(_BYTE *)v65 != 6 || *(_BYTE *)v65 == 6 )
                  {
LABEL_131:
                    IsPrototypePteVadLookup = MiIsPrototypePteVadLookup(v56);
                    v67 = v56 >> 5;
                    v68 = v33 >> 5;
                    v41 = !IsPrototypePteVadLookup;
                    v69 = 4;
                    if ( v41 )
                    {
                      LOBYTE(v67) = v68;
                    }
                    if ( (v67 & 2) != 0 )
                    {
                      v69 = 6;
                    }
                    v70 = v67 & 0x18;
                    if ( v70 == 8 )
                    {
                      v69 |= 8u;
                    }
                    else if ( v70 == 24 )
                    {
                      v69 |= 0x18u;
                    }
                    v71 = MiSwizzleInvalidPte(32LL * v69);
                    v72 = (__int64 *)v99;
                    v73 = v71;
                    if ( MiPteInShadowRange(v99) )
                    {
                      if ( MiPteHasShadow() )
                      {
                        if ( !HIBYTE(word_140C66DBC) && (v73 & 1) != 0 )
                        {
                          v73 |= 0x8000000000000000uLL;
                        }
                        *v72 = v73;
                        MiWritePteShadow((__int64)v72);
                        return MiResolveDemandZeroFault(v61, (unsigned __int64)v72, 0LL, v104);
                      }
                      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                        && (v73 & 1) != 0 )
                      {
                        v73 |= 0x8000000000000000uLL;
                      }
                    }
                    *v72 = v73;
                    return MiResolveDemandZeroFault(v61, (unsigned __int64)v72, 0LL, v104);
                  }
                }
                else if ( !KeInvalidAccessAllowed(v64, 0) )
                {
                  goto LABEL_131;
                }
                if ( v92 < 0xFFFF800000000000uLL )
                {
                  goto LABEL_131;
                }
                return 3221225477LL;
              }
            }
            if ( (v33 & 0x400) != 0 )
            {
              if ( (*((_BYTE *)v61 + 69) & 8) == 0 )
              {
                return MiResolveMappedFileFault((__int64)v61, v34, v12, v105);
              }
            }
            else
            {
              if ( (v33 & 0x800) != 0 )
              {
                return MiResolveTransitionFault((__int64)v61, (unsigned __int64)v34, v12, v59, v105);
              }
              if ( !(unsigned int)MiGetPagingFileOffset((unsigned __int64)&v100) )
              {
                if ( v97 )
                {
                  if ( !v96
                    || (v75 = v94 & 0xFFFFFFFFFFFFFFFEuLL, *(_BYTE *)(v94 & 0xFFFFFFFFFFFFFFFEuLL) != 1)
                    || (*(_DWORD *)(v75 + 80) & 0x4000) == 0 )
                  {
                    MiUnlockProtoPoolPage(v12, 0x11u);
                    return 0LL;
                  }
                  v74 = v94;
                }
                else
                {
                  v74 = v94;
                  v75 = v94 & 0xFFFFFFFFFFFFFFFEuLL;
                }
                if ( v96 )
                {
                  if ( *(_BYTE *)v75 != 1 && *(_BYTE *)v75 != 3 && *(_BYTE *)v75 != 6 || *(_BYTE *)v75 == 6 )
                  {
                    return MiResolveDemandZeroFault(v61, (unsigned __int64)v34, v12, v104);
                  }
                }
                else if ( !KeInvalidAccessAllowed(v74, 0) )
                {
                  return MiResolveDemandZeroFault(v61, (unsigned __int64)v34, v12, v104);
                }
                if ( v63 < 0xFFFF800000000000uLL )
                {
                  return MiResolveDemandZeroFault(v61, (unsigned __int64)v34, v12, v104);
                }
                v79 = MiIsPrototypePteVadLookup(v56);
                v80 = v33 >> 5;
                v81 = v56 >> 5;
                if ( v79 )
                {
                  LOBYTE(v80) = v81;
                }
                if ( (v80 & 0x18) != 0x10 )
                {
                  return MiResolveDemandZeroFault(v61, (unsigned __int64)v34, v12, v104);
                }
LABEL_178:
                MiUnlockProtoPoolPage(v12, 0x11u);
                return 3221225477LL;
              }
              if ( (*((_BYTE *)v61 + 69) & 8) == 0 )
              {
                return MiResolvePageFileFault(v61, (unsigned __int64)v34, v12, v105);
              }
            }
LABEL_190:
            MiUnlockProtoPoolPage(v12, 0x11u);
            return 3221226548LL;
          }
          v90 = -1073741819;
LABEL_322:
          if ( v31 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          MiUnlockProtoPoolPage(v12, 0x11u);
          return v90;
        }
LABEL_96:
        v59 = v104;
        v60 = 1;
        if ( !v104 )
        {
          v60 = v104;
        }
        if ( *((char *)MiReadWrite + ((unsigned __int8)v33 >> 5)) - v60 >= 10 )
        {
          if ( v58 == 2 && (!v96 || *(_BYTE *)(v94 & 0xFFFFFFFFFFFFFFFEuLL) != 1) )
          {
            if ( !MiAllowGuardFault(v94) )
            {
              v90 = -1073741819;
              goto LABEL_322;
            }
            v91 = v32 & 0xFFFFFFFFFFFFFC1FuLL | (32 * ((v33 >> 5) & 0xF));
            if ( (v32 & 0xC00) == 0x800 )
            {
              if ( !MiPteInShadowRange(v95) )
              {
                goto LABEL_320;
              }
              if ( MiPteHasShadow() )
              {
                if ( HIBYTE(word_140C66DBC) || (v32 & 1) == 0 )
                {
                  goto LABEL_308;
                }
                goto LABEL_307;
              }
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0
                || (v32 & 1) == 0 )
              {
                goto LABEL_320;
              }
            }
            else
            {
              if ( !MiPteInShadowRange(v95) )
              {
                goto LABEL_320;
              }
              if ( MiPteHasShadow() )
              {
                if ( HIBYTE(word_140C66DBC) || (v32 & 1) == 0 )
                {
                  goto LABEL_308;
                }
LABEL_307:
                v91 |= 0x8000000000000000uLL;
LABEL_308:
                *(_QWORD *)v95 = v91;
                MiWritePteShadow(v95);
LABEL_321:
                v90 = -2147483647;
                goto LABEL_322;
              }
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0
                || (v32 & 1) == 0 )
              {
LABEL_320:
                *(_QWORD *)v95 = v91;
                goto LABEL_321;
              }
            }
            v91 |= 0x8000000000000000uLL;
            goto LABEL_320;
          }
          v34 = (__int64 *)v95;
          goto LABEL_101;
        }
        v90 = -1073741819;
        goto LABEL_322;
      }
      v61 = v103;
    }
    v59 = v104;
    goto LABEL_102;
  }
  if ( v97 )
  {
    PfnPriority = MiGetPfnPriority(v31);
    if ( v78 > PfnPriority )
    {
      *(_BYTE *)(v31 + 35) = v78 | *(_BYTE *)(v31 + 35) & 0xF8;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockProtoPoolPage(v12, 0x11u);
    return 0LL;
  }
  else
  {
    v35 = *(_QWORD *)(v31 + 40);
    if ( v35 >= 0 )
    {
      goto LABEL_55;
    }
    v36 = *(_QWORD *)(v31 + 16);
    if ( (v36 & 0x400) == 0 || (((unsigned __int64)v35 >> 60) & 7) == 3 )
    {
      goto LABEL_55;
    }
    v37 = *(_QWORD *)(v31 + 16);
    if ( qword_140C65C00 && (v36 & 0x10) == 0 )
    {
      v37 = ~qword_140C65C00 & v36;
    }
    v38 = v37 >> 16;
    if ( (*(_DWORD *)(*(_QWORD *)v38 + 56LL) & 0x20) == 0 )
    {
      goto LABEL_55;
    }
    v39 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v38 + 96LL) + 40LL);
    if ( !v39 || (v39 & 0xFFFFFFFFFFFFFFF8uLL) == 8 || (v39 & 3) == 2 )
    {
      goto LABEL_55;
    }
    if ( v92 < 0xFFFF800000000000uLL )
    {
      MiLockVadTree(1);
      Address = MiLocateAddress(v92);
      MiUnlockVadTree(1, 0x11u);
      if ( Address )
      {
        v85 = *((_DWORD *)Address + 12);
        if ( (v85 & 0x70) == 0x20
          && ((v85 & 0xF80) == 0x80
           || ((_DWORD)Address[8] & 0x8000000) != 0 && (v39 & 4) == 0
           || (MiFlags & 0x400) != 0 && (*(_BYTE *)(v38 + 34) & 2) != 0) )
        {
          v4 = 0;
          goto LABEL_250;
        }
      }
LABEL_248:
      _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiUnlockProtoPoolPage(v12, 0x11u);
      return 3221226536LL;
    }
    else
    {
      if ( (MiFlags & 0x8000) != 0 && (v36 & 0x40) != 0 )
      {
        goto LABEL_248;
      }
LABEL_250:
      v19 = v93;
LABEL_55:
      *(_QWORD *)(v31 + 24) ^= ((*(_QWORD *)(v31 + 24) + 1LL) ^ *(_QWORD *)(v31 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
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
      v40 = *(_WORD *)(v12 + 32);
      if ( !v40 )
      {
        MiBadRefCount(v12);
      }
      v41 = v40 == 1;
      v42 = v40 - 1;
      *(_WORD *)(v12 + 32) = v42;
      if ( v41 && (*(_QWORD *)(v12 + 40) & 0x20000000000000LL) != 0 )
      {
LABEL_253:
        MiPfnReferenceCountIsZero(v12, 0xAAAAAAAAAAAAAAABuLL * (v101 >> 4));
        goto LABEL_75;
      }
      v43 = *(_QWORD *)(v12 + 40);
      if ( (v43 & 0x10000000000LL) == 0 && (v43 & 0x20000000000000LL) == 0 )
      {
        v44 = 0;
        v45 = *(_QWORD *)(v12 + 24) & 0x3FFFFFFFFFFFFFFFLL;
        if ( !v42 )
        {
          v46 = 1LL;
          v4 = 1;
          goto LABEL_65;
        }
        if ( v42 == 1 )
        {
          if ( v45 || (*(_BYTE *)(v12 + 34) & 8) != 0 )
          {
            v46 = 1LL;
            v44 = 1;
          }
          else
          {
            v46 = 1LL;
          }
          if ( v44 )
          {
LABEL_65:
            v47 = *v19 | 0x8000000000000000uLL;
            if ( (v47 > 0xFFFFF6BFFFFFFF78uLL || v47 < 0xFFFFF68000000000uLL)
              && (v48 = *(_BYTE *)(v12 + 35), (v48 & 0x20) != 0) )
            {
              *(_BYTE *)(v12 + 35) = v48 & 0xDF;
            }
            else
            {
              v49 = ((unsigned __int64)v43 >> 43) & 0x3FF;
              v50 = *(_QWORD *)(qword_140C67488 + 8 * v49);
              if ( v43 < 0 && (*(_DWORD *)(v12 + 16) & 0x400LL) != 0
                || v47 <= 0xFFFFF6BFFFFFFF78uLL && v47 >= 0xFFFFF68000000000uLL && (*(_BYTE *)(v12 + 35) & 0x20) != 0
                || v4 && (*(_QWORD *)(v12 + 24) & 0x4000000000000000LL) != 0 )
              {
                MiReturnCommit(*(_QWORD *)(qword_140C67488 + 8 * v49), 1uLL);
                v46 = 1LL;
              }
              if ( (unsigned __int16 *)v50 != MiSystemPartition )
              {
                goto LABEL_197;
              }
              v51 = KeGetCurrentPrcb();
              v52 = (int)v51->CachedResidentAvailable;
              if ( (_DWORD)v52 == -1 )
              {
                goto LABEL_197;
              }
              if ( (unsigned __int64)(v52 + 1) <= 0x100 )
              {
                do
                {
                  v53 = _InterlockedCompareExchange(
                          (volatile signed __int32 *)&v51->CachedResidentAvailable,
                          v52 + 1,
                          v52);
                  v41 = (_DWORD)v52 == v53;
                  LODWORD(v52) = v53;
                  if ( v41 )
                  {
                    goto LABEL_74;
                  }
                }
                while ( v53 != -1 && (unsigned __int64)(v53 + 1LL) <= 0x100 );
              }
              if ( (int)v52 > 192
                && (_DWORD)v52 == _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&v51->CachedResidentAvailable,
                                    192,
                                    v52) )
              {
                v46 = (int)v52 - 192 + 1LL;
              }
              if ( v46 )
              {
LABEL_197:
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v50 + 17280), v46);
              }
            }
LABEL_74:
            if ( v4 )
            {
              goto LABEL_253;
            }
          }
        }
        else if ( v42 == 2 && v45 && (*(_BYTE *)(v12 + 34) & 8) != 0 )
        {
          v46 = 1LL;
          goto LABEL_65;
        }
      }
LABEL_75:
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      __incgsdword(0x2E98u);
      result = MiCompleteProtoPteFault(v103, v33, v104, 0, v94);
      if ( (int)result >= 0 )
      {
        return 272LL;
      }
    }
  }
  return result;
}
