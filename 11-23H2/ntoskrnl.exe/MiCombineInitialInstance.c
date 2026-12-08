/*
 * XREFs of MiCombineInitialInstance
 * Callers:
 *     MiConvertPrivateToProto
 *     MiConvertStandbyToProto
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeCopyPage
 *     KeYieldProcessorEx
 *     MI_MAKE_PROTECT_WRITE_COPY
 *     MI_READ_PTE_LOCK_FREE
 *     MiAbandonPrivatePfn
 *     MiActivateCombineBlock
 *     MiChangePageAttribute
 *     MiChargeCrossPartitionSharedPage
 *     MiComputeHash64
 *     MiCopyPfnEntryEx
 *     MiDecrementCloneBlock
 *     MiDiscardTransitionPteEx
 *     MiFinalizePageAttribute
 *     MiGetContainingPageTable
 *     MiGetPfnPriority
 *     MiHashIsCommon
 *     MiIdentifyPfn
 *     MiInsertTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiLockNestedPageAtDpcInline
 *     MiMapSinglePage
 *     MiPfnReferenceCountIsZero
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRecheckCombineVm
 *     MiReleasePageFileInfo
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnPteFrame
 *     MiSetWsleProtection
 *     MiStandbyPageStillCombineCandidate
 *     MiSwizzleInvalidPte
 *     MiTransferPageFileOwnership
 *     MiUnlinkPageFromListEx
 *     MiUpdateWorkingSetPrivateSize
 *     MiWritePteShadow
 *     MiWriteRepurposedTransitionPte
 *     MiWriteValidPteNewPage
 */

__int64 __fastcall MiCombineInitialInstance(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  __int64 v4; // r11
  __int64 v5; // r15
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rdi
  __int64 *v8; // rcx
  int v9; // edx
  __int64 v10; // r12
  unsigned __int64 v11; // rbx
  _QWORD *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r12
  int v15; // r13d
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // r11
  __int64 v20; // r13
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // edi
  _BOOL8 v24; // rdi
  __int64 v25; // rax
  unsigned __int64 v26; // rsi
  __int64 v27; // rdi
  __int64 v28; // rcx
  volatile signed __int64 *v29; // rdi
  ULONG_PTR v30; // rbx
  int v31; // edi
  unsigned __int64 *v32; // rax
  unsigned __int64 v33; // rbx
  __int64 v34; // rcx
  char *v35; // rdi
  __int64 v37; // r9
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rdi
  int v41; // r13d
  __int64 v42; // r11
  __int64 v43; // rax
  __int64 v44; // rbx
  int v46; // [rsp+38h] [rbp-1A0h]
  BOOL v47; // [rsp+38h] [rbp-1A0h]
  int v48; // [rsp+3Ch] [rbp-19Ch] BYREF
  __int64 *v49; // [rsp+40h] [rbp-198h]
  unsigned __int64 *v50; // [rsp+48h] [rbp-190h]
  _QWORD *v51; // [rsp+50h] [rbp-188h]
  __int64 v52; // [rsp+58h] [rbp-180h]
  volatile signed __int64 *v53; // [rsp+60h] [rbp-178h]
  __int64 v54; // [rsp+68h] [rbp-170h] BYREF
  volatile signed __int64 *v55; // [rsp+70h] [rbp-168h]
  __int64 v56; // [rsp+78h] [rbp-160h]
  char *v57; // [rsp+80h] [rbp-158h]
  int v58; // [rsp+88h] [rbp-150h] BYREF
  ULONG_PTR v59; // [rsp+90h] [rbp-148h]
  unsigned __int64 v60; // [rsp+98h] [rbp-140h]
  volatile signed __int64 **v61; // [rsp+A0h] [rbp-138h]
  unsigned __int64 ContainingPageTable; // [rsp+A8h] [rbp-130h]
  __int64 v63; // [rsp+B0h] [rbp-128h]
  unsigned __int64 v64; // [rsp+B8h] [rbp-120h]
  unsigned __int64 v65; // [rsp+C0h] [rbp-118h]
  __int64 v66; // [rsp+C8h] [rbp-110h]
  volatile signed __int64 *v67; // [rsp+D0h] [rbp-108h]
  volatile signed __int64 *v68; // [rsp+D8h] [rbp-100h]
  _BYTE *v69; // [rsp+E0h] [rbp-F8h]
  __int64 v70; // [rsp+E8h] [rbp-F0h]
  __int64 v71; // [rsp+F0h] [rbp-E8h]
  __int64 v72; // [rsp+F8h] [rbp-E0h]
  unsigned __int64 v73; // [rsp+100h] [rbp-D8h]
  unsigned __int64 v74; // [rsp+108h] [rbp-D0h]
  char *v75; // [rsp+110h] [rbp-C8h]
  volatile signed __int64 **v76; // [rsp+118h] [rbp-C0h]
  unsigned __int64 v77; // [rsp+120h] [rbp-B8h]
  __int64 v78; // [rsp+128h] [rbp-B0h]
  __int64 v79; // [rsp+130h] [rbp-A8h]
  __int64 v80; // [rsp+138h] [rbp-A0h]
  volatile signed __int64 *v81; // [rsp+140h] [rbp-98h]
  __int64 v82; // [rsp+148h] [rbp-90h]
  unsigned int *v83; // [rsp+150h] [rbp-88h]
  __int64 *v84; // [rsp+158h] [rbp-80h]
  __int64 v85; // [rsp+160h] [rbp-78h]
  _QWORD *v86; // [rsp+168h] [rbp-70h]
  _QWORD *v87; // [rsp+170h] [rbp-68h]
  __int128 v88; // [rsp+178h] [rbp-60h] BYREF
  __int128 v89; // [rsp+188h] [rbp-50h]
  __int64 *v90; // [rsp+198h] [rbp-40h] BYREF
  int v91; // [rsp+1A0h] [rbp-38h]
  int v92; // [rsp+1A4h] [rbp-34h]

  v52 = a2;
  v63 = a1;
  v78 = a1;
  v79 = a2;
  v80 = a3;
  v88 = 0LL;
  v89 = 0LL;
  v86 = (_QWORD *)(a1 + 296);
  v51 = *(_QWORD **)(a1 + 296);
  v77 = (unsigned __int64)v51;
  v87 = (_QWORD *)(a1 + 304);
  v3 = *(_QWORD *)(a1 + 304);
  v56 = v3;
  v82 = v3;
  v66 = v3;
  v61 = *(volatile signed __int64 ***)a1;
  v76 = v61;
  v48 = *(_DWORD *)(a1 + 140);
  v57 = *(char **)(a1 + 112);
  v75 = v57;
  v68 = *(volatile signed __int64 **)(qword_140C67488 + 8LL * *((unsigned __int16 *)v57 + 87));
  ContainingPageTable = (unsigned __int64)v68;
  v53 = v68;
  v4 = *(_QWORD *)(a1 + 144);
  v60 = v4;
  v72 = v4;
  v5 = 48 * v4 - 0x220000000000LL;
  v71 = v5;
  v85 = v5;
  v6 = *(_QWORD *)(a1 + 96);
  v73 = v6;
  v67 = *v61;
  v81 = v67;
  v55 = v67;
  v7 = v6 + 4096;
  v74 = v6 + 4096;
  v90 = (__int64 *)(a2 + 16);
  v8 = (__int64 *)(((*(_QWORD *)(a2 + 16) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v49 = v8;
  v83 = (unsigned int *)(a2 + 32);
  v9 = *(_DWORD *)(a2 + 32);
  v46 = v9;
  v10 = v3 + 0x220000000000LL;
  if ( a3 )
  {
    v11 = *v8;
    v70 = *v8;
    MiMapSinglePage(v6, v4, -1073741808, 0);
    v54 = 56LL;
  }
  else
  {
    v11 = MiSwizzleInvalidPte(32 * (v9 & 0x1F | (((0xAAAAAAAAAAAAAAABuLL * (v10 >> 4)) & 0xFFFFFFFFFFLL) << 7) | 0x40));
    v70 = v11;
    v54 = v37 + 72;
  }
  v12 = v51 + 4;
  v64 = (unsigned __int64)(v51 + 4);
  v50 = v51 + 4;
  v65 = (unsigned __int64)(v51 + 4) & 0x7FFFFFFFFFFFFFFFLL;
  *((_OWORD *)v51 + 2) = 0LL;
  *((_OWORD *)v12 + 1) = 0LL;
  v84 = (__int64 *)(v3 + 16);
  MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v3 + 16));
  v14 = v13 * (v10 >> 4);
  v59 = v14;
  v69 = (_BYTE *)(v5 + 34);
  if ( ((*(_BYTE *)(v3 + 34) ^ *(_BYTE *)(v5 + 34)) & 0xC0) != 0 )
  {
    MiChangePageAttribute(v3, *(unsigned __int8 *)(v5 + 34) >> 6, 0);
  }
  MiMapSinglePage(v6 + 4096, v14, 1073741840, 0);
  v15 = 1;
  if ( a3 )
  {
    KeCopyPage(v6 + 4096, v6);
LABEL_7:
    v16 = a3;
    goto LABEL_8;
  }
  v58 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v58);
    }
    while ( *(__int64 *)(v5 + 24) < 0 );
  }
  if ( (**(_DWORD **)v54 & 1) == 0
    || !MiStandbyPageStillCombineCandidate(v5, (__int64)v53, (__int64)v49, v46)
    || !(unsigned int)MiRecheckCombineVm(v61, v48, (_OWORD *)v5, v57) )
  {
    v15 = 0;
    goto LABEL_7;
  }
  KeCopyPage(v6 + 4096, v6);
  v16 = 0LL;
LABEL_8:
  if ( v16 )
  {
    *(_QWORD *)(((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = ZeroPte;
  }
  if ( v15 )
  {
    v17 = MiComputeHash64(v7);
    if ( v17 == v19 )
    {
      if ( *(_QWORD *)(v18 + 24) == qword_140C67310 )
      {
        v15 = MiHashIsCommon(v63, v19, (void *)v7) ? v15 : 0;
      }
    }
    else
    {
      v15 = 0;
    }
  }
  *(_QWORD *)(((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = ZeroPte;
  if ( v15 )
  {
    ContainingPageTable = MiGetContainingPageTable((unsigned __int64)v50);
    v20 = 48 * ContainingPageTable - 0x220000000000LL;
    v21 = (unsigned __int64)v51;
    v51[6] ^= (v51[6] ^ ((unsigned __int64)*v83 << 55)) & 0xF80000000000000LL;
    v22 = v52;
    *(_QWORD *)(v21 + 24) = *(_QWORD *)(v52 + 8);
    *(_QWORD *)(v21 + 64) = *(_QWORD *)(v22 + 24);
    v23 = 0;
    if ( a3 )
    {
      v48 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v48);
        }
        while ( *(__int64 *)(v5 + 24) < 0 );
      }
      if ( (*(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1
        || *(_WORD *)(v5 + 32) != 1
        || !(unsigned int)MiChargeCrossPartitionSharedPage(v55, v53, v64, 0) )
      {
        v23 = -1073741800;
      }
    }
    else
    {
      v38 = v64;
      if ( !(unsigned int)MiChargeCrossPartitionSharedPage(v55, v53, v64, 0) )
      {
        v23 = -1073741800;
        goto LABEL_74;
      }
      if ( (MiUnlinkPageFromListEx(v5, 0) & 3) != 0 )
      {
        LODWORD(v54) = 0;
        MiDiscardTransitionPteEx(v5, 0);
        v51[7] = 1LL;
        MiDecrementCloneBlock((__int64)v55, (__int64)v57, v38, 4, &v54);
        v23 = -1073741800;
      }
    }
    if ( v23 >= 0 )
    {
      v51[7] = 1LL;
      v24 = v55 != v53;
      if ( a3 )
      {
        v47 = (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0;
        if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x8000001) != 0 )
        {
          MiIdentifyPfn(v60, &v88);
        }
        v25 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v49);
        v11 = v25;
        if ( (v25 & 0x42) != 0 )
        {
          v11 = v25 & 0xFFFFFFFFFFFFFFBDuLL;
        }
      }
      else
      {
        v47 = 0;
      }
      MiLockNestedPageAtDpcInline(v20);
      *(_QWORD *)(v20 + 24) ^= (*(_QWORD *)(v20 + 24) ^ (*(_QWORD *)(v20 + 24) + 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64((volatile signed __int64 *)(v20 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v26 = MiAbandonPrivatePfn(v5, v24);
      v27 = v56;
      MiLockNestedPageAtDpcInline(v56);
      MiFinalizePageAttribute(v27, (unsigned __int8)*v69 >> 6, 1);
      MiCopyPfnEntryEx(v27, (__int128 *)v5);
      if ( (unsigned int)MiGetPfnPriority(v27) < 5 )
      {
        *(_BYTE *)(v27 + 35) = *(_BYTE *)(v27 + 35) & 0xF8 | 5;
      }
      *(_QWORD *)(v27 + 8) = v65;
      *(_QWORD *)(v27 + 40) |= 0x8000000000000000uLL;
      MiSetPfnPteFrame(v28, ContainingPageTable);
      MI_MAKE_PROTECT_WRITE_COPY(v84);
      if ( a3 )
      {
        MiTransferPageFileOwnership(v27, (__int64)v49);
        v29 = (volatile signed __int64 *)(v85 + 24);
        goto LABEL_31;
      }
      *(_QWORD *)(v66 + 24) &= 0xC000000000000000uLL;
      v39 = (unsigned __int64)v50;
      *v50 = 0LL;
      v40 = v11;
      v41 = 0;
      if ( !MiPteInShadowRange(v39) )
      {
LABEL_63:
        v42 = (__int64)v50;
        *v50 = v40;
        if ( v41 )
        {
          MiWritePteShadow(v42);
        }
        v43 = MiSwizzleInvalidPte((v42 << 16) | 0x400);
        MiWriteRepurposedTransitionPte(v5, v43 | 0x800);
        v29 = (volatile signed __int64 *)(v5 + 24);
        *(_QWORD *)(v5 + 24) |= 0x4000000000000000uLL;
        MiTransferPageFileOwnership(v56, (__int64)v49);
        MiPfnReferenceCountIsZero(v56, v59);
LABEL_31:
        _InterlockedAnd64((volatile signed __int64 *)(v66 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v67 == v68 && (*(_QWORD *)(v5 + 16) & 4) != 0 )
        {
          *(_QWORD *)(v5 + 16) &= ~4uLL;
          if ( v26 )
          {
            v26 &= ~4uLL;
          }
        }
        if ( !a3 )
        {
          v44 = *(_QWORD *)(v5 + 40) & 0xFFFFFFFFFFLL;
          *v29 &= 0xC000000000000000uLL;
          MiPfnReferenceCountIsZero(v5, v60);
          _InterlockedAnd64(v29, 0x7FFFFFFFFFFFFFFFuLL);
          MiLockAndDecrementShareCount((struct _KTHREAD *)(48 * v44 - 0x220000000000LL), 0);
LABEL_43:
          if ( v26 )
          {
            MiReleasePageFileInfo((__int64)v53, v26, 1);
          }
          *v86 = 0LL;
          *v87 = 0LL;
          MiActivateCombineBlock((__int64)v61, (unsigned __int64)v51);
          return 0LL;
        }
        v30 = (v11 ^ (v59 << 12)) & 0xFFFFFFFFFF000LL ^ v11;
        if ( (v30 & 0x800) != 0 )
        {
          v30 = v30 & 0xFFFFFFFFFFFFF5FFuLL | 0x200;
        }
        MiWriteValidPteNewPage(v49, v30, 0);
        v31 = 0;
        if ( !MiPteInShadowRange((unsigned __int64)v50) )
        {
LABEL_37:
          v32 = v50;
          *v50 = v30;
          if ( v31 )
          {
            MiWritePteShadow((__int64)v32);
          }
          *(_QWORD *)(v5 + 24) |= 0x4000000000000000uLL;
          *(_BYTE *)(v5 + 34) = *v69 | 7;
          _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v33 = *v90 & 0xFFFFFFFFFFFFF000uLL;
          *v90 = v5;
          MiInsertTbFlushEntry(a3, v33, 1LL, 0);
          v35 = v57;
          if ( (v57[184] & 7) == 0 )
          {
            MiSetWsleProtection(v34, v33, 0LL);
          }
          MiUpdateWorkingSetPrivateSize((__int64)v35, v33, 0xFFFFFFFFFFFFFFFFuLL, 0);
          if ( v47 )
          {
            *((_QWORD *)&v89 + 1) = v50;
            v90 = (__int64 *)&v88;
            v91 = 32;
            v92 = 0;
            EtwTraceKernelEvent((__int64)&v90, 1u, 0x28000001u, 634, 289413892);
          }
          goto LABEL_43;
        }
        if ( MiPteHasShadow() )
        {
          v31 = 1;
          if ( HIBYTE(word_140C66DBC) )
          {
            goto LABEL_37;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
        {
          goto LABEL_37;
        }
        if ( (v30 & 1) != 0 )
        {
          v30 |= 0x8000000000000000uLL;
        }
        goto LABEL_37;
      }
      if ( MiPteHasShadow() )
      {
        v41 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_63;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_63;
      }
      if ( (v11 & 1) != 0 )
      {
        v40 = v11 | 0x8000000000000000uLL;
      }
      goto LABEL_63;
    }
LABEL_74:
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return (unsigned int)v23;
  }
  if ( !a3 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return 3221225496LL;
}
