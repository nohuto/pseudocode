/*
 * XREFs of MiDeletePteRun
 * Callers:
 *     MiDeleteEmptyPageTableTail
 *     MiDeleteVaTail
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     IS_PTE_NOT_DEMAND_ZERO
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiBadShareCount
 *     MiCapturePageFileInfoInline
 *     MiChargeCommit
 *     MiDecreaseUsedPtesCount
 *     MiDecrementCloneBlockReference
 *     MiDecrementCombinedPteEx
 *     MiDecrementShareCount
 *     MiDeleteBatch
 *     MiDeleteClusterPage
 *     MiDereferenceIoPages
 *     MiDoubleUnlockMdlPage
 *     MiGetContainingPageTable
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiIdentifyPfn
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertProtectedStandbyPage
 *     MiIsPfnLocked
 *     MiLocateCloneAddress
 *     MiMakeProtoTransition
 *     MiPfnShareCountIsZero
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiReleasePageFileSpace
 *     MiSetNonResidentPteHeat
 *     MiSetPfnIdentity
 *     MiShowBadMapper
 *     MiTryDeleteTransitionPte
 *     MiWritePteShadow
 *     MiWriteTopLevelPxe
 */

__int64 __fastcall MiDeletePteRun(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r13
  int v4; // edx
  unsigned __int64 v5; // rsi
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned int v8; // r12d
  ULONG_PTR v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rbx
  int v12; // r14d
  unsigned __int64 v13; // r12
  ULONG_PTR v14; // r13
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // rdx
  unsigned __int64 v19; // r14
  __int64 v20; // rax
  _QWORD *v21; // rbx
  unsigned __int64 v22; // r8
  __int64 v23; // rax
  unsigned __int64 v24; // r14
  unsigned __int8 v25; // dl
  char v26; // cl
  __int64 v27; // r13
  char v28; // dl
  _DWORD *v29; // r12
  __int64 v30; // r10
  BOOL v31; // r8d
  int v32; // ebx
  __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  __int64 v35; // rcx
  char v36; // al
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // r14
  BOOL v41; // eax
  char v42; // cl
  unsigned __int64 v43; // r8
  __int64 result; // rax
  unsigned __int64 v45; // r14
  __int64 v46; // rdi
  unsigned __int64 v47; // rbx
  __int64 v48; // r8
  int v49; // eax
  unsigned __int64 v50; // rax
  __int16 v51; // dx
  char v52; // al
  char v53; // al
  int PagingFileOffset; // eax
  int v55; // eax
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v57; // rax
  struct _LIST_ENTRY *v58; // rax
  __int64 v59; // rax
  struct _LIST_ENTRY *v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  ULONG_PTR v64; // rbx
  unsigned __int64 v65; // rbx
  __int16 v66; // [rsp+30h] [rbp-D0h]
  BOOL v67; // [rsp+34h] [rbp-CCh]
  int v68; // [rsp+38h] [rbp-C8h]
  _QWORD *v69; // [rsp+40h] [rbp-C0h]
  char v71; // [rsp+50h] [rbp-B0h]
  __int64 v72; // [rsp+58h] [rbp-A8h]
  int v73; // [rsp+60h] [rbp-A0h]
  int v74; // [rsp+64h] [rbp-9Ch]
  ULONG_PTR BugCheckParameter3; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v76; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v77; // [rsp+78h] [rbp-88h]
  int v78; // [rsp+80h] [rbp-80h] BYREF
  int v79; // [rsp+84h] [rbp-7Ch] BYREF
  int v80; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v81; // [rsp+90h] [rbp-70h]
  __int64 v82; // [rsp+98h] [rbp-68h]
  unsigned __int64 v83; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v84; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v85; // [rsp+B0h] [rbp-50h]
  ULONG_PTR BugCheckParameter2; // [rsp+B8h] [rbp-48h]
  ULONG_PTR v87; // [rsp+C0h] [rbp-40h]
  __int64 v88; // [rsp+C8h] [rbp-38h]
  __int64 v89; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v90; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v91; // [rsp+E0h] [rbp-20h]
  __int128 v92; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-8h]
  _QWORD v94[18]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v95[2]; // [rsp+190h] [rbp+90h] BYREF

  v93 = 0LL;
  v92 = 0LL;
  memset(v94, 0, sizeof(v94));
  v3 = *(_QWORD **)(a2 + 32);
  v4 = *(_DWORD *)(a2 + 120);
  v5 = *(_QWORD *)a2;
  v71 = *(_BYTE *)(a2 + 124);
  v83 = *(_QWORD *)(a2 + 8);
  v85 = *(_QWORD *)(a2 + 104);
  v69 = v3;
  v66 = v4;
  v6 = 0LL;
  v88 = 0LL;
  v7 = (__int64)(v5 << 25) >> 16;
  v67 = v7 >= 0xFFFFF68000000000uLL && v7 <= 0xFFFFF6FFFFFFFFFFuLL;
  if ( (*(_BYTE *)(a1 + 184) & 7) != 0 )
  {
    v77 = 0LL;
  }
  else
  {
    v77 = a1 - 1664;
    v6 = v88;
  }
  v8 = 0;
  v9 = 0LL;
  v74 = 0;
  v82 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 174));
  v68 = 0;
  v72 = 0LL;
  v84 = 0LL;
  if ( v5 <= v83 )
  {
    v10 = a1;
    while ( 1 )
    {
      v11 = *(_QWORD *)v5;
      if ( v5 >= 0xFFFFF6FB7DBED000uLL
        && v5 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v11 & 1) != 0
        && ((v11 & 0x20) == 0 || (v11 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v57 = *((_QWORD *)&Flink->Flink + ((v5 >> 3) & 0x1FF));
          if ( (v57 & 0x20) != 0 )
          {
            v11 |= 0x20uLL;
          }
          LOBYTE(v4) = v66;
          if ( (v57 & 0x42) != 0 )
          {
            v11 |= 0x42uLL;
          }
        }
        else
        {
          LOBYTE(v4) = v66;
        }
      }
      if ( v11 )
      {
        v12 = v4 & 0x80;
        v73 = v12;
        if ( (v4 & 0x80) != 0 && (v5 < 0xFFFFF6FB7DBED000uLL || v5 > 0xFFFFF6FB7DBEDFFFuLL) )
        {
          v68 = ++v8;
          if ( !v9 )
          {
            v45 = ((((__int64)((v5 << 25) - v6) >> 16) & 0xFFFFFFE00000uLL) >> 18) - 0x904C0000000LL;
            v46 = *(_QWORD *)v45;
            if ( MiPteInShadowRange(v45)
              && (MiFlags & 0x600000) != 0
              && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
              && (v46 & 1) != 0
              && ((v46 & 0x20) == 0 || (v46 & 0x42) == 0) )
            {
              v58 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v58 )
              {
                v59 = *((_QWORD *)&v58->Flink + ((v45 >> 3) & 0x1FF));
                if ( (v59 & 0x20) != 0 )
                {
                  v46 |= 0x20uLL;
                }
                if ( (v59 & 0x42) != 0 )
                {
                  v46 |= 0x42uLL;
                }
              }
            }
            v89 = v46;
            v12 = v73;
            v84 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v89) >> 12) & 0xFFFFFFFFFFLL)
                - 0x220000000000LL;
          }
        }
        if ( (v11 & 0x400) != 0 )
        {
          v13 = 0LL;
          v14 = 0LL;
          BugCheckParameter3 = v11 & 0xFFFFFFFFFFFFFBFEuLL | 1;
          v15 = 0LL;
          v81 = 0LL;
          BugCheckParameter2 = 0LL;
          v87 = 0LL;
          v16 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&BugCheckParameter3) >> 12) & 0xFFFFFFFFFFLL;
          if ( v16 > qword_140C65C60
            || (v91 = 48 * v16, !_bittest64((const signed __int64 *)(48 * v16 - 0x21FFFFFFFFD8LL), 0x36u)) )
          {
            MiDeleteBatch((unsigned __int8 *)v94);
            goto LABEL_203;
          }
          v17 = 48 * v16 - 0x220000000000LL;
          if ( (v66 & 0x60) != 0 && !v67 )
          {
            MiDeleteBatch((unsigned __int8 *)v94);
            if ( 48 * v16 != 0x220000000000LL )
            {
              if ( !MiIsPfnLocked(v17) )
              {
                MiShowBadMapper(v16, 0LL, 2);
              }
              if ( (v66 & 0x40) != 0 )
              {
                MiDoubleUnlockMdlPage(v17);
              }
LABEL_189:
              v24 = 48 * MiGetContainingPageTable(v5) - 0x220000000000LL;
              v32 = 4;
LABEL_62:
              if ( v24 )
              {
                v80 = 0;
                while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
                {
                  do
                  {
                    KeYieldProcessorEx(&v80);
                  }
                  while ( *(__int64 *)(v24 + 24) < 0 );
                }
                if ( (*(_BYTE *)(v24 + 34) & 7) != 6 )
                {
                  MiBadShareCount(v24);
                }
                v38 = (*(_QWORD *)(v24 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
                *(_QWORD *)(v24 + 24) ^= (*(_QWORD *)(v24 + 24) ^ v38) & 0x3FFFFFFFFFFFFFFFLL;
                if ( !v38 )
                {
                  MiPfnShareCountIsZero(v24, 0LL);
                }
                _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              }
              if ( v15 )
              {
                MiReleasePageFileInfo(v72, v15, 1);
              }
              if ( v13 )
              {
                v55 = MiDecrementCombinedPteEx(v77 + 1664, v13, 0);
              }
              else
              {
                if ( !BugCheckParameter2 )
                {
                  goto LABEL_72;
                }
                v55 = MiDecrementCloneBlockReference(BugCheckParameter2, v87, v77);
              }
              v32 = v55;
LABEL_72:
              if ( !(_DWORD)v14 )
              {
                if ( v32 == 3 )
                {
                  if ( (*(_BYTE *)(a1 + 184) & 7) == 0 || v72 == v82 )
                  {
                    ++v69[1];
                  }
                }
                else if ( v32 == 5 )
                {
                  ++v69[3];
                }
              }
              if ( (*(_BYTE *)(a1 + 184) & 7) != 0 )
              {
                ++*v69;
              }
              if ( v5 >= 0xFFFFF6FB7DBED000uLL && v5 <= 0xFFFFF6FB7DBEDFFFuLL && (*(_BYTE *)(a1 + 184) & 7) != 0 )
              {
                MiWriteTopLevelPxe((__int64 *)v5, ZeroPte);
                goto LABEL_81;
              }
              v39 = ZeroPte;
              if ( !MiPteInShadowRange(v5) )
              {
LABEL_80:
                *(_QWORD *)v5 = v39;
                goto LABEL_81;
              }
              if ( !MiPteHasShadow() )
              {
LABEL_158:
                if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                  && (v39 & 1) != 0 )
                {
                  v39 |= 0x8000000000000000uLL;
                }
                goto LABEL_80;
              }
              if ( HIBYTE(word_140C66DBC) || (ZeroPte & 1) == 0 )
              {
LABEL_170:
                *(_QWORD *)v5 = v39;
                MiWritePteShadow(v5);
LABEL_81:
                v8 = v68;
LABEL_82:
                v3 = v69;
LABEL_83:
                v10 = a1;
                goto LABEL_84;
              }
LABEL_225:
              v39 |= 0x8000000000000000uLL;
              goto LABEL_170;
            }
LABEL_203:
            MiDereferenceIoPages(1, v16, 1uLL);
            goto LABEL_189;
          }
          if ( (*(_BYTE *)(a1 + 184) & 7) == 0
            && !v67
            && (v16 & 0xF) == 0
            && ((__int64)(v83 - v5) >> 3) + 1 >= 16
            && (unsigned int)MiDeleteClusterPage(v5, (unsigned __int8 *)v94) )
          {
            v8 = v68;
            if ( v12 )
            {
              v8 = v68 + 15;
              v68 += 15;
            }
            v5 += 120LL;
            goto LABEL_82;
          }
          v18 = *(_QWORD *)(v17 + 8);
          v19 = v18 | 0x8000000000000000uLL;
          v20 = *(_QWORD *)(v17 + 40);
          if ( v20 >= 0 )
          {
            if ( v17 == qword_140C697B0 )
            {
              v39 = ZeroPte;
              if ( !MiPteInShadowRange(v5) )
              {
                goto LABEL_80;
              }
              if ( !MiPteHasShadow() )
              {
                goto LABEL_158;
              }
              if ( HIBYTE(word_140C66DBC) || (ZeroPte & 1) == 0 )
              {
                goto LABEL_170;
              }
              goto LABEL_225;
            }
            v69[1] += MiDeleteBatch((unsigned __int8 *)v94);
            if ( v19 != v5 )
            {
              KeBugCheckEx(0x1Au, 0x403uLL, v5, BugCheckParameter3, *(_QWORD *)(v17 + 8));
            }
            v40 = 48 * (*(_QWORD *)(v17 + 40) & 0xFFFFFFFFFFLL);
            ++v69[4];
            v24 = v40 - 0x220000000000LL;
            v78 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v78);
              }
              while ( *(__int64 *)(v17 + 24) < 0 );
            }
            v41 = v67;
            v27 = a1;
            if ( v67 )
            {
              if ( (*(_BYTE *)(a1 + 184) & 7) == 1
                && v5 >= 0xFFFFF6FB7DBED000uLL
                && v5 <= 0xFFFFF6FB7DBEDFFFuLL
                && (*(_QWORD *)(v17 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 2 )
              {
                MiDecrementShareCount(v17);
                v24 = 0LL;
              }
              v41 = v67;
            }
            *(_QWORD *)(v17 + 24) |= 0x4000000000000000uLL;
            if ( v71 && v41 )
            {
              v92 = 0LL;
              v93 = 0LL;
              MiIdentifyPfn(v16, &v92);
              v74 = 1;
            }
            if ( (*(_BYTE *)(a1 + 184) & 7) != 0 && ((*(_QWORD *)(v17 + 40) >> 60) & 7) == 2 )
            {
              MiSetPfnIdentity(v17, 0);
            }
            v21 = v69;
          }
          else
          {
            if ( (v20 & 0x10000000000LL) == 0 && v18 >= 0 && v18 )
            {
              v13 = *(_QWORD *)(v17 + 8) | 0x8000000000000000uLL;
              v81 = v13;
              goto LABEL_25;
            }
            if ( v5 <= 0xFFFFF6BFFFFFFF78uLL
              && v5 >= 0xFFFFF68000000000uLL
              && *(_QWORD *)(v77 + 1264)
              && (v87 = *(_QWORD *)(v17 + 8) | 0x8000000000000000uLL,
                  BugCheckParameter2 = (ULONG_PTR)MiLocateCloneAddress(v77, v87),
                  (v14 = BugCheckParameter2) != 0) )
            {
LABEL_25:
              v21 = v69;
              v69[1] += MiDeleteBatch((unsigned __int8 *)v94);
            }
            else
            {
              v21 = v69;
            }
            v22 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            v23 = *(_QWORD *)v22;
            if ( v22 >= 0xFFFFF6FB7DBED000uLL
              && v22 <= 0xFFFFF6FB7DBED7F8uLL
              && (MiFlags & 0x600000) != 0
              && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
              && (v23 & 1) != 0
              && ((v23 & 0x20) == 0 || (v23 & 0x42) == 0) )
            {
              v60 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v60 )
              {
                v61 = *((_QWORD *)&v60->Flink + ((v22 >> 3) & 0x1FF));
                if ( (v61 & 0x20) != 0 )
                {
                  v23 |= 0x20uLL;
                }
                if ( (v61 & 0x42) != 0 )
                {
                  v23 |= 0x42uLL;
                }
              }
            }
            v90 = v23;
            v24 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v90) >> 12) & 0xFFFFFFFFFFLL)
                - 0x220000000000LL;
            if ( !LOBYTE(v94[0]) )
            {
              goto LABEL_32;
            }
            if ( v24 != v94[1]
              || *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v17 + 40) >> 43) & 0x3FFLL)) != v82
              || _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
            {
              v21[1] += MiDeleteBatch((unsigned __int8 *)v94);
            }
            v25 = v94[0];
            if ( !LOBYTE(v94[0]) )
            {
LABEL_32:
              v94[1] = v24;
              v79 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v79);
                }
                while ( *(__int64 *)(v17 + 24) < 0 );
              }
              v25 = v94[0];
            }
            if ( (*(_BYTE *)(a1 + 184) & 7) == 0 )
            {
              v26 = *(_BYTE *)(v17 + 34);
              if ( (v26 & 7) == 6
                && (*(_DWORD *)(v17 + 16) & 0x400LL) == 0
                && ((BugCheckParameter3 & 0x42) != 0 || (v26 & 0x10) != 0)
                && !v13
                && !v14 )
              {
                v94[v25 + 2] = BugCheckParameter3;
                if ( !LOBYTE(v94[0]) )
                {
                  v72 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v17 + 40) >> 43) & 0x3FFLL));
                }
                v47 = ZeroPte;
                if ( MiPteInShadowRange(v5) )
                {
                  if ( !MiPteHasShadow() )
                  {
                    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
                      && (ZeroPte & 1) != 0 )
                    {
                      v47 = ZeroPte | 0x8000000000000000uLL;
                    }
                    goto LABEL_119;
                  }
                  if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
                  {
                    v47 = ZeroPte | 0x8000000000000000uLL;
                  }
                  *(_QWORD *)v5 = v47;
                  MiWritePteShadow(v5);
                }
                else
                {
LABEL_119:
                  *(_QWORD *)v5 = v47;
                }
                if ( ++LOBYTE(v94[0]) != 16 )
                {
                  goto LABEL_81;
                }
                v3 = v69;
                v8 = v68;
                v69[1] += MiDeleteBatch((unsigned __int8 *)v94);
                goto LABEL_83;
              }
            }
            if ( v25 )
            {
              BYTE1(v94[0]) = 1;
              v21[1] += MiDeleteBatch((unsigned __int8 *)v94);
              BYTE1(v94[0]) = 0;
            }
            v27 = a1;
          }
          v28 = *(_BYTE *)(v17 + 34);
          if ( (v28 & 7) != 6 )
          {
            MiBadShareCount(v17);
          }
          v29 = (_DWORD *)(v17 + 16);
          v30 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v17 + 40) >> 43) & 0x3FFLL));
          v72 = v30;
          if ( (BugCheckParameter3 & 0x42) != 0 && (v28 & 0x10) == 0 )
          {
            if ( (*v29 & 0x400LL) == 0 && (v28 & 8) == 0 )
            {
              v62 = MiCapturePageFileInfoInline((unsigned __int64 *)(v17 + 16), 1, 0);
              v30 = v72;
              v15 = v62;
            }
            *(_BYTE *)(v17 + 34) |= 0x10u;
          }
          if ( (*(_BYTE *)(v27 + 184) & 7) != 0 && *(__int64 *)(v17 + 40) < 0 )
          {
            v63 = *(_QWORD *)v29;
            if ( (*(_QWORD *)v29 & 0x400LL) == 0 || (BugCheckParameter3 & 0x200) != 0 )
            {
              goto LABEL_261;
            }
            if ( qword_140C65C00 && (v63 & 0x10) == 0 )
            {
              v63 &= ~qword_140C65C00;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(v63 >> 16) + 56LL) & 0x820) == 0x820 )
            {
LABEL_261:
              ++v21[4];
            }
          }
          v31 = v67;
          LODWORD(v14) = 0;
          v32 = 4;
          if ( v67 && v73 )
          {
            LODWORD(v14) = (*(_QWORD *)(v17 + 24) & 0x3FFFFFFFFFFFFFFFuLL) >= 0x10000;
          }
          v33 = *(_QWORD *)(v17 + 24) ^ ((*(_QWORD *)(v17 + 24) - 1LL) ^ *(_QWORD *)(v17 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
          *(_QWORD *)(v17 + 24) = v33;
          if ( (v33 & 0x3FFFFFFFFFFFFFFFLL) != 0 )
          {
            if ( v67 )
            {
              if ( (_WORD)v33 )
              {
                KeBugCheckEx(0x1Au, 0x61951uLL, v17, v33 & 0x3FFFFFFFFFFFFFFFLL, *(unsigned __int16 *)(v17 + 32));
              }
              v32 = 2;
              if ( (v66 & 0x100) == 0 )
              {
                *(_QWORD *)v17 &= ~1uLL;
              }
            }
          }
          else
          {
            if ( *(__int64 *)(v17 + 40) < 0 )
            {
              MiMakeProtoTransition((_QWORD *)v17, 1uLL);
              v31 = v67;
            }
            v34 = *(_QWORD *)(v17 + 24);
            --*(_WORD *)(v17 + 32);
            v35 = (v34 >> 62) & 1;
            if ( *(_WORD *)(v17 + 32) )
            {
              v52 = *(_BYTE *)(v17 + 34);
              if ( (_DWORD)v35 )
              {
                v53 = v52 | 7;
              }
              else if ( (v52 & 0x10) != 0 )
              {
                v53 = v52 & 0xF8 | 3;
              }
              else if ( (v52 & 8) != 0 )
              {
                v53 = v52 & 0xF8 | 3;
              }
              else
              {
                v53 = v52 & 0xF8 | 2;
              }
              *(_BYTE *)(v17 + 34) = v53;
              if ( (*v29 & 0x400LL) == 0 )
              {
                PagingFileOffset = MiGetPagingFileOffset(v17 + 16);
                v31 = v67;
                if ( PagingFileOffset )
                {
                  *(_BYTE *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v17 + 40) >> 43) & 0x3FFLL)) + 715LL) = 1;
                }
              }
              v32 = 3;
              if ( v31 && v73 )
              {
                LODWORD(v14) = 1;
              }
              v30 = v72;
              if ( *(__int64 *)(v17 + 40) < 0 )
              {
                v32 = 4;
              }
            }
            else
            {
              if ( (_DWORD)v35 )
              {
                v36 = *(_BYTE *)(v17 + 35);
                if ( (v36 & 0x10) != 0 )
                {
                  *(_BYTE *)(v17 + 35) = v36 & 0xEF;
                }
                v37 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v17 + 40) >> 43) & 0x3FFLL));
                v76 = *(_QWORD *)v29;
                if ( (v76 & 0x400) == 0 )
                {
                  if ( (v76 & 4) != 0 || (v76 & 2) != 0 )
                  {
                    v50 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v76);
                    v76 = v50;
                    if ( v50 )
                    {
                      MiReleasePageFileInfo(v37, v50, 0);
                    }
                  }
                  else
                  {
                    v76 = 0LL;
                  }
                }
                MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * (v91 >> 4), 2);
                v32 = 4;
              }
              else
              {
                MiSetNonResidentPteHeat((unsigned __int64 *)(v17 + 16), 0);
                v42 = *(_BYTE *)(v17 + 34);
                if ( (v42 & 0x10) != 0 )
                {
                  v51 = 8;
                  if ( v85 == 1 )
                  {
                    v51 = 136;
                  }
                  MiInsertPageInList(v17, v51);
                }
                else
                {
                  v43 = v85;
                  *(_BYTE *)(v17 + 34) = v42 & 0xF8 | 2;
                  if ( v43 <= 1 || (unsigned int)MiGetPfnPriority(v17) >= 5 )
                  {
                    MiInsertPageInList(v17, 4);
                  }
                  else
                  {
                    MiInsertProtectedStandbyPage(v48, v17);
                  }
                }
              }
              v30 = v72;
            }
          }
          if ( (_DWORD)v14 )
          {
            MiChargeCommit(v30, 1uLL, 4);
          }
          _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v74 )
          {
            v95[1] = 24LL;
            v95[0] = &v92;
            EtwTraceKernelEvent((unsigned int)v95, 1, 536870913, 631, 289413892);
            v74 = 0;
          }
          v13 = v81;
          goto LABEL_62;
        }
        v3[1] += MiDeleteBatch((unsigned __int8 *)v94);
        v49 = MiTryDeleteTransitionPte(v5);
        if ( v49 == 1 )
        {
          BugCheckParameter3 = MI_READ_PTE_LOCK_FREE(v5);
          v64 = BugCheckParameter3;
          MiReleasePageFileSpace(v82, BugCheckParameter3, 1);
          if ( (*(_BYTE *)(v10 + 184) & 7) != 0 )
          {
            ++v3[4];
            ++*v3;
          }
          else if ( (unsigned int)IS_PTE_NOT_DEMAND_ZERO(v64) )
          {
            ++v3[4];
          }
          v65 = ZeroPte;
          if ( MiPteInShadowRange(v5) )
          {
            if ( MiPteHasShadow() )
            {
              if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
              {
                v65 = ZeroPte | 0x8000000000000000uLL;
              }
              *(_QWORD *)v5 = v65;
              MiWritePteShadow(v5);
              goto LABEL_84;
            }
            if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
              && (ZeroPte & 1) != 0 )
            {
              v65 = ZeroPte | 0x8000000000000000uLL;
            }
          }
          *(_QWORD *)v5 = v65;
LABEL_84:
          LOBYTE(v4) = v66;
          goto LABEL_9;
        }
        ++v3[4];
        if ( (*(_BYTE *)(v10 + 184) & 7) != 0 )
        {
          ++*v3;
        }
        LOBYTE(v4) = v66;
        if ( v49 == 3 )
        {
          ++v3[1];
        }
      }
LABEL_9:
      v9 = v84;
      v5 += 8LL;
      if ( v5 > v83 )
      {
        break;
      }
      v6 = v88;
    }
  }
  result = MiDeleteBatch((unsigned __int8 *)v94);
  if ( v8 )
  {
    return MiDecreaseUsedPtesCount(v9, v8);
  }
  return result;
}
