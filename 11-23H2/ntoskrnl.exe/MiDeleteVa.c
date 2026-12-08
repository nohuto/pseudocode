/*
 * XREFs of MiDeleteVa
 * Callers:
 *     MiDeletePagablePteRange
 * Callees:
 *     __security_check_cookie
 *     IS_PTE_NOT_DEMAND_ZERO
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiCompressTbFlushList
 *     MiCountWslesInPageTable
 *     MiCreateDecayPfn
 *     MiDecrementCloneBlockReference
 *     MiDecrementCombinedPteEx
 *     MiDeleteLargeUserPde
 *     MiDeletePhysmemPte
 *     MiDeleteVadAwePtes
 *     MiEvictPageTableLock
 *     MiFlushTbList
 *     MiFlushTbListEarly
 *     MiGetPfnPriority
 *     MiGetWsleContents
 *     MiInsertTbFlushEntry
 *     MiIsPageTableDeletable
 *     MiIsPrototypePteVadLookup
 *     MiLocateCloneAddress
 *     MiLockSetPfnPriority
 *     MiLogPageAccess
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageFileSpace
 *     MiRemoveWsle
 *     MiRotatedToFrameBuffer
 *     MiTerminateWsleCluster
 *     MiUnlockWsle
 *     MiUnmapFrameBuffer
 *     MiWritePteShadow
 *     MiWriteTopLevelPxe
 *     qsort
 */

__int64 __fastcall MiDeleteVa(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 v8; // r10
  __int64 v9; // r15
  int v10; // ebp
  unsigned __int64 v11; // r12
  bool v12; // zf
  __int64 v13; // r14
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  _QWORD *v16; // rdi
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx
  char v19; // bl
  __int64 v20; // rcx
  __int64 v21; // rbp
  __int64 v22; // rax
  BOOL v23; // ebp
  __int64 v24; // rcx
  __int64 v25; // rbp
  int v26; // edx
  unsigned __int64 v27; // rdx
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // rsi
  int i; // r13d
  unsigned __int64 v32; // r8
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // r13
  BOOL v36; // r14d
  unsigned __int64 v37; // rdi
  __int64 v38; // r8
  volatile unsigned __int64 v39; // rax
  int v40; // edx
  char WsleContents; // bp
  volatile unsigned __int64 v42; // rbx
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // rbx
  volatile unsigned __int64 v45; // rdx
  unsigned int v46; // ecx
  int v47; // edi
  char v48; // r9
  unsigned __int64 v49; // r8
  __int64 v50; // rax
  unsigned __int64 *v51; // rbx
  unsigned int v52; // r9d
  char v53; // al
  __int64 v54; // r10
  __int64 v55; // rax
  unsigned __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // r8
  __int64 v59; // rdx
  unsigned __int64 v60; // rax
  int v61; // r8d
  unsigned __int64 v62; // r9
  __int64 v63; // r10
  __int64 v64; // rbx
  unsigned __int64 v65; // r8
  __int64 v66; // rax
  ULONG_PTR v67; // rbx
  __int64 v68; // rcx
  unsigned int v69; // eax
  char v70; // al
  int v71; // edx
  __int64 v72; // rcx
  __int64 v73; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v75; // rax
  __int64 v76; // rdx
  struct _LIST_ENTRY *v77; // r8
  __int64 v78; // rax
  __int64 v79; // r8
  __int64 v80; // rax
  int v81; // eax
  struct _LIST_ENTRY *v82; // rax
  __int64 v83; // rax
  char v84; // r8^7
  struct _LIST_ENTRY *v85; // rax
  __int64 v86; // rax
  char v87; // r8^7
  struct _LIST_ENTRY *v88; // rax
  __int64 v89; // rax
  __int64 v90; // r8
  struct _LIST_ENTRY *v91; // r8
  __int64 v92; // rax
  __int64 v93; // r8
  struct _LIST_ENTRY *v94; // r9
  __int64 v95; // rcx
  struct _LIST_ENTRY *v96; // r8
  __int64 v97; // rax
  struct _LIST_ENTRY *v99; // rcx
  __int64 v100; // rcx
  char v101; // cl
  unsigned __int64 v102; // rcx
  struct _LIST_ENTRY *v103; // rdx
  __int64 v104; // rax
  unsigned __int64 v105; // rdi
  int v106; // eax
  __int64 v107; // r8
  unsigned __int64 v108; // r9
  _QWORD *CloneAddress; // rax
  ULONG_PTR v110; // rdx
  ULONG_PTR v111; // r8
  struct _LIST_ENTRY *v113; // rcx
  __int64 v114; // rcx
  int v115; // [rsp+30h] [rbp-B8h] BYREF
  int v116; // [rsp+34h] [rbp-B4h]
  __int64 v117; // [rsp+38h] [rbp-B0h]
  __int64 v118; // [rsp+40h] [rbp-A8h]
  __int64 v119; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v120; // [rsp+50h] [rbp-98h]
  int v121; // [rsp+58h] [rbp-90h]
  __int64 v122; // [rsp+60h] [rbp-88h] BYREF
  __int64 v123; // [rsp+68h] [rbp-80h] BYREF
  __int64 v124; // [rsp+70h] [rbp-78h] BYREF
  __int64 v125; // [rsp+78h] [rbp-70h] BYREF
  _OWORD v126[2]; // [rsp+80h] [rbp-68h] BYREF

  v3 = *(_QWORD *)a2;
  v115 = a3;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (MiFlags & 0x600000) != 0
    && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
    && (v3 & 1) != 0
    && ((v3 & 0x20) == 0 || (v3 & 0x42) == 0) )
  {
    Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
    if ( Flink )
    {
      v75 = *((_QWORD *)&Flink->Flink + ((a2 >> 3) & 0x1FF));
      v76 = v3 | 0x20;
      if ( (v75 & 0x20) == 0 )
      {
        v76 = v3;
      }
      v3 = v76;
      if ( (v75 & 0x42) != 0 )
      {
        v3 = v76 | 0x42;
      }
    }
  }
  v6 = v3;
  v119 = v3;
  if ( v3 )
  {
    v7 = *(_QWORD *)(a1 + 168);
    v8 = *(_QWORD *)(a1 + 24);
    v9 = *(_QWORD *)(a1 + 16);
    v117 = v7;
    v10 = *(_DWORD *)(v7 + 120);
    v118 = v8;
    v11 = (__int64)(a2 << 25) >> 16;
    if ( (v3 & 1) != 0 )
    {
      if ( a3 < 1 )
      {
        goto LABEL_5;
      }
      if ( (v3 & 0x80u) == 0LL )
      {
        if ( !MiIsPageTableDeletable(a1, a2) )
        {
          return 0LL;
        }
        a3 = v115;
        v8 = v118;
LABEL_5:
        v12 = (*(_BYTE *)(v8 + 184) & 7) == 0;
        v120 = 0LL;
        if ( !v12 )
        {
          MiInsertTbFlushEntry(v9, (__int64)(a2 << 25) >> 16, 1LL, 0);
          if ( (v10 & 0x100) == 0 )
          {
            v34 = v115;
            if ( v115 >= 1 )
            {
              if ( !(unsigned int)MiEvictPageTableLock(v118, a2, v3 & 0xFFFFFFFFFFFFFBFEuLL | 0x400, v115 > 1) )
              {
                return 0LL;
              }
              goto LABEL_32;
            }
            goto LABEL_202;
          }
LABEL_201:
          v34 = v115;
LABEL_202:
          v25 = v118;
          goto LABEL_56;
        }
        if ( a3 )
        {
LABEL_17:
          if ( (v10 & 0x100) == 0 )
          {
            if ( a3 )
            {
              goto LABEL_59;
            }
            v14 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            v15 = *(_QWORD *)v14;
            if ( v14 >= 0xFFFFF6FB7DBED000uLL
              && v14 <= 0xFFFFF6FB7DBED7F8uLL
              && (MiFlags & 0x600000) != 0
              && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
              && (v15 & 1) != 0
              && ((v15 & 0x20) == 0 || (v15 & 0x42) == 0) )
            {
              v85 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v85 )
              {
                v86 = *((_QWORD *)&v85->Flink + ((v14 >> 3) & 0x1FF));
                v87 = HIBYTE(*(_QWORD *)v14);
                if ( (v86 & 0x20) == 0 )
                {
                  v87 = HIBYTE(v15);
                }
                HIBYTE(v15) = v87;
                if ( (v86 & 0x42) != 0 )
                {
                  HIBYTE(v15) = v87;
                }
              }
            }
            if ( (HIBYTE(v15) & 0xF) == 8 )
            {
              goto LABEL_59;
            }
            v16 = (_QWORD *)(v7 + 136);
            v17 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            v18 = *(_QWORD *)v17;
            if ( v17 >= 0xFFFFF6FB7DBED000uLL
              && v17 <= 0xFFFFF6FB7DBED7F8uLL
              && (MiFlags & 0x600000) != 0
              && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
              && (v18 & 1) != 0
              && ((v18 & 0x20) == 0 || (v18 & 0x42) == 0) )
            {
              v88 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v88 )
              {
                v89 = *((_QWORD *)&v88->Flink + ((v17 >> 3) & 0x1FF));
                v90 = v18 | 0x20;
                if ( (v89 & 0x20) == 0 )
                {
                  v90 = v18;
                }
                v18 = v90;
                if ( (v89 & 0x42) != 0 )
                {
                  v18 = v90 | 0x42;
                }
              }
            }
            v19 = HIBYTE(v18) & 0xF | (16 * ((v18 >> 60) & 7));
            v20 = *(_QWORD *)a2;
            if ( a2 >= 0xFFFFF6FB7DBED000uLL
              && a2 <= 0xFFFFF6FB7DBED7F8uLL
              && (MiFlags & 0x600000) != 0
              && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
              && (v20 & 1) != 0
              && ((v20 & 0x20) == 0 || (v20 & 0x42) == 0) )
            {
              v91 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v91 )
              {
                v92 = *((_QWORD *)&v91->Flink + ((a2 >> 3) & 0x1FF));
                v93 = v20 | 0x20;
                if ( (v92 & 0x20) == 0 )
                {
                  v93 = *(_QWORD *)a2;
                }
                v20 = v93;
                if ( (v92 & 0x42) != 0 )
                {
                  v20 = v93 | 0x42;
                }
              }
            }
            v123 = v20;
            v21 = *(_QWORD *)(48
                            * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v123) >> 12) & 0xFFFFFFFFFFLL)
                            - 0x21FFFFFFFFD8LL);
            v22 = *(_QWORD *)(v7 + 144);
            v23 = v21 >= 0;
            if ( v22 )
            {
              v24 = *(_QWORD *)(v7 + 152);
              if ( a2 == v22 + 8 * v24 && v19 == *(_BYTE *)(v7 + 164) && v23 == (*(_DWORD *)(v7 + 160) & 1) )
              {
                *(_QWORD *)(v7 + 152) = v24 + 1;
LABEL_28:
                v25 = v118;
                v26 = 1;
                v120 = 1LL;
                goto LABEL_29;
              }
              if ( (*(_DWORD *)(v7 + 160) & 2) != 0 )
              {
LABEL_59:
                v35 = 1LL;
                v121 = 0;
                v36 = 1;
                v37 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                v38 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v37) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
                if ( v11 < 0xFFFFF68000000000uLL || v11 > 0xFFFFF6FFFFFFFFFFuLL )
                {
                  v39 = *(_QWORD *)v37;
                  v40 = 1;
                  v116 = 1;
                  if ( v37 >= 0xFFFFF6FB7DBED000uLL && v37 <= 0xFFFFF6FB7DBED7F8uLL && (MiFlags & 0x600000) != 0 )
                  {
                    if ( KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
                      && (v39 & 1) != 0
                      && ((v39 & 0x20) == 0 || (v39 & 0x42) == 0) )
                    {
                      v94 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
                      if ( v94 )
                      {
                        v95 = *((_QWORD *)&v94->Flink + ((v37 >> 3) & 0x1FF));
                        if ( (v95 & 0x20) != 0 )
                        {
                          v39 |= 0x20uLL;
                        }
                        if ( (v95 & 0x42) != 0 )
                        {
                          v39 |= 0x42uLL;
                        }
                      }
                    }
                    v40 = 1;
                  }
                  WsleContents = HIBYTE(v39) & 0xF | (16 * ((v39 >> 60) & 7));
                  v36 = *(_QWORD *)(v38 + 40) >= 0LL;
                  if ( (HIBYTE(v39) & 0xF) == 8 )
                  {
                    MiUnlockWsle(v118, (__int64)(a2 << 25) >> 16, v38);
                    WsleContents = MiGetWsleContents(v72, (__int64)(a2 << 25) >> 16);
                    v40 = 1;
                  }
                }
                else
                {
                  v40 = 0;
                  WsleContents = (*(_BYTE *)v38 >> 1) & 7;
                  v116 = 0;
                }
                v42 = *(_QWORD *)v37;
                if ( v37 >= 0xFFFFF6FB7DBED000uLL
                  && v37 <= 0xFFFFF6FB7DBED7F8uLL
                  && (MiFlags & 0x600000) != 0
                  && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
                  && (v42 & 1) != 0
                  && ((v42 & 0x20) == 0 || (v42 & 0x42) == 0) )
                {
                  v96 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
                  if ( v96 )
                  {
                    v97 = *((_QWORD *)&v96->Flink + ((v37 >> 3) & 0x1FF));
                    if ( (v97 & 0x20) != 0 )
                    {
                      v42 |= 0x20uLL;
                    }
                    if ( (v97 & 0x42) != 0 )
                    {
                      v42 |= 0x42uLL;
                    }
                  }
                }
                v43 = 0xFFFFF6FB40000000uLL;
                v44 = v42 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
                if ( !v40 )
                {
                  if ( !(unsigned int)MiEvictPageTableLock(v118, v37, v44, 0) )
                  {
                    return 0LL;
                  }
                  goto LABEL_72;
                }
                v45 = *(_QWORD *)v37;
                if ( v37 >= 0xFFFFF6FB7DBED000uLL && v37 <= 0xFFFFF6FB7DBED7F8uLL && MiPteHasShadow() )
                {
                  goto LABEL_70;
                }
                v46 = ((unsigned int)MiFlags >> 26) & 3;
                if ( v46 <= 1 )
                {
                  if ( !v46 )
                  {
                    goto LABEL_70;
                  }
                  if ( v37 >= v43 && v37 <= 0xFFFFF6FB7FFFFFFFuLL && (v45 & 0x80u) == 0LL )
                  {
                    LOBYTE(v45) = 32;
                  }
                }
                else if ( (MiFlags & 0x2000000) != 0 )
                {
                  _mm_lfence();
                }
                if ( (v45 & 0x20) == 0 )
                {
                  if ( (MiFlags & 0x2000000) != 0 )
                  {
                    _mm_lfence();
                  }
                  v119 = _InterlockedExchange64((volatile __int64 *)v37, v44);
                  if ( MiPteInShadowRange(v37) )
                  {
                    MiWritePteShadow(v37);
                  }
                  if ( (v119 & 0x20) == 0 )
                  {
                    v47 = v121;
                    goto LABEL_73;
                  }
LABEL_72:
                  v47 = 1;
LABEL_73:
                  v48 = WsleContents;
                  v25 = v118;
                  MiRemoveWsle(v118, (__int64)(a2 << 25) >> 16, 1LL, v48, 10, v36);
                  if ( v116 )
                  {
                    v49 = ((v11 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
                    v50 = *(_QWORD *)v49;
                    if ( v49 >= 0xFFFFF6FB7DBED000uLL
                      && v49 <= 0xFFFFF6FB7DBED7F8uLL
                      && (MiFlags & 0x600000) != 0
                      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
                      && (v50 & 1) != 0
                      && ((v50 & 0x20) == 0 || (v50 & 0x42) == 0) )
                    {
                      v99 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
                      if ( v99 )
                      {
                        v100 = *((_QWORD *)&v99->Flink + ((v49 >> 3) & 0x1FF));
                        if ( (v100 & 0x20) != 0 )
                        {
                          v50 |= 0x20uLL;
                        }
                        if ( (v100 & 0x42) != 0 )
                        {
                          v50 |= 0x42uLL;
                        }
                      }
                    }
                    v124 = v50;
                    v51 = (unsigned __int64 *)(48
                                             * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v124) >> 12) & 0xFFFFFFFFFFLL)
                                             - 0x220000000000LL);
                    if ( ((*(_DWORD *)v51 >> 4) & 0x3FF) == 0 )
                    {
                      MiCountWslesInPageTable(0xFFFFFFFFFFLL, (__int64)(a2 << 25) >> 16, v126);
                      v70 = 8;
                      while ( 1 )
                      {
                        v71 = *((_DWORD *)v126 + (unsigned __int8)--v70);
                        if ( v71 )
                        {
                          break;
                        }
                        if ( !v70 )
                        {
                          goto LABEL_76;
                        }
                      }
                      *v51 = *v51 & 0xFFFFFFFFFFFE000FuLL | (16 * (v71 & 0x3FF | ((unsigned __int64)(v70 & 7) << 10)));
                    }
                  }
LABEL_76:
                  if ( !v47 )
                  {
                    goto LABEL_85;
                  }
                  if ( *(_DWORD *)v9 != 1 )
                  {
                    v101 = *(_BYTE *)(v9 + 4);
                    if ( (v101 & 8) == 0 && v11 >= 0xFFFFF68000000000uLL && v11 <= 0xFFFFF6FFFFFFFFFFuLL )
                    {
                      *(_BYTE *)(v9 + 4) = v101 | 8;
                    }
                  }
                  v52 = *(_DWORD *)(v9 + 12);
                  v53 = *(_BYTE *)(v9 + 4);
                  if ( !v52 || (v53 & 4) != 0 )
                  {
                    v54 = v52 - 1;
                    if ( !v52 || (v53 & 4) != 0 )
                    {
                      goto LABEL_92;
                    }
                  }
                  else
                  {
                    v54 = v52 - 1;
                    v55 = *(_QWORD *)(v9 + 8 * v54 + 24);
                    if ( (v55 & 0xC00) == 0 )
                    {
                      v56 = *(_QWORD *)(v9 + 8 * v54 + 24) & 0x3FFLL;
                      if ( (v55 & 0xFFFFFFFFFFFFF000uLL) + ((v56 + 1) << 12) == v11
                        && v56 + 1 >= v56
                        && v56 + 1 <= 0x3FF )
                      {
                        ++*(_QWORD *)(v9 + 16);
                        *(_QWORD *)(v9 + 8 * v54 + 24) = v55 ^ ((unsigned __int16)v55 ^ (unsigned __int16)(v55 + 1)) & 0x3FF;
LABEL_85:
                        v26 = 0;
LABEL_29:
                        v6 = *(_QWORD *)a2;
                        if ( a2 >= 0xFFFFF6FB7DBED000uLL
                          && a2 <= 0xFFFFF6FB7DBED7F8uLL
                          && (MiFlags & 0x600000) != 0
                          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
                          && (v6 & 1) != 0
                          && ((v6 & 0x20) == 0 || (v6 & 0x42) == 0) )
                        {
                          v103 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
                          if ( v103 )
                          {
                            v104 = *((_QWORD *)&v103->Flink + ((a2 >> 3) & 0x1FF));
                            if ( (v104 & 0x20) != 0 )
                            {
                              v6 |= 0x20uLL;
                            }
                            if ( (v104 & 0x42) != 0 )
                            {
                              v6 |= 0x42uLL;
                            }
                          }
                          v26 = v120;
                        }
                        if ( v26 )
                        {
                          goto LABEL_31;
                        }
                        v34 = v115;
LABEL_56:
                        if ( (v6 & 1) != 0 )
                        {
                          v105 = v6 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
                          v119 = v105;
                          if ( v34 == 3 && (*(_BYTE *)(v25 + 184) & 7) != 0 )
                          {
                            MiWriteTopLevelPxe((__int64 *)a2, v105);
                          }
                          else if ( MiPteInShadowRange(a2) && MiPteHasShadow() )
                          {
                            *(_QWORD *)a2 = v105;
                            MiWritePteShadow(a2);
                          }
                          else
                          {
                            *(_QWORD *)a2 = v105;
                          }
                        }
LABEL_31:
                        v7 = v117;
                        goto LABEL_32;
                      }
                    }
                  }
                  v57 = *(_QWORD *)(v9 + 8 * v54 + 24);
                  if ( (v57 & 0xC00) == 0 && (v57 & 0xFFFFFFFFFFFFF000uLL) == v11 + 4096 )
                  {
                    v102 = *(_QWORD *)(v9 + 8 * v54 + 24) & 0x3FFLL;
                    if ( v102 + 1 >= v102 && v102 + 1 <= 0x3FF )
                    {
                      ++*(_QWORD *)(v9 + 16);
                      *(_QWORD *)(v9 + 8 * v54 + 24) = (v57 - 4096) ^ ((unsigned __int16)(v57 - 4096) ^ (unsigned __int16)(v57 - 4096 + 1)) & 0x3FF;
                      goto LABEL_85;
                    }
                  }
LABEL_92:
                  if ( v52 < *(_DWORD *)(v9 + 8) )
                  {
                    LODWORD(v58) = *(_DWORD *)(v9 + 12);
                    while ( 1 )
                    {
                      v59 = (unsigned __int64)(v35 - 1) > 0x3FF ? 1024LL : v35;
                      v60 = v11 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v59 - 1) & 0x3FF;
                      v35 -= v59;
                      v11 += v59 << 12;
                      *(_QWORD *)(v9 + 8LL * (unsigned int)v58 + 24) = v60;
                      v61 = *(_DWORD *)(v9 + 12);
                      *(_QWORD *)(v9 + 16) += v59;
                      LODWORD(v58) = v61 + 1;
                      *(_DWORD *)(v9 + 12) = v58;
                      if ( (_DWORD)v58 == *(_DWORD *)(v9 + 8) && (*(_BYTE *)(v9 + 4) & 4) == 0 )
                      {
                        qsort(
                          (void *)(v9 + 24),
                          (unsigned int)v58,
                          8uLL,
                          (int (__cdecl *)(const void *, const void *))MiTbFlushSort);
                        MiCompressTbFlushList(v9);
                        v58 = *(unsigned int *)(v9 + 12);
                        if ( (_DWORD)v58 == *(_DWORD *)(v9 + 8) )
                        {
                          break;
                        }
                      }
                      if ( !v35 )
                      {
                        goto LABEL_85;
                      }
                    }
                    v26 = 0;
                    if ( v35 )
                    {
                      *(_BYTE *)(v9 + 5) = 1;
                      *(_QWORD *)(v9 + 16) = v58;
                    }
                    goto LABEL_29;
                  }
                  *(_BYTE *)(v9 + 5) = 1;
                  goto LABEL_85;
                }
LABEL_70:
                if ( MiPteInShadowRange(v37) && MiPteHasShadow() )
                {
                  *(_QWORD *)v37 = v44;
                  MiWritePteShadow(v37);
                }
                else
                {
                  *(_QWORD *)v37 = v44;
                }
                goto LABEL_72;
              }
              MiTerminateWsleCluster((__int64)v16);
            }
            v69 = v23 | *(_DWORD *)(v7 + 160) & 0xFFFFFFFE;
            *v16 = v118;
            *(_DWORD *)(v7 + 160) = v69;
            *(_QWORD *)(v7 + 144) = a2;
            *(_QWORD *)(v7 + 152) = 1LL;
            *(_BYTE *)(v7 + 164) = v19;
            goto LABEL_28;
          }
          MiInsertTbFlushEntry(v9, (__int64)(a2 << 25) >> 16, 1LL, 0);
          goto LABEL_201;
        }
        if ( (v10 & 0x800) != 0 )
        {
          MiDeleteLargeUserPde(a1, a2, 0);
          MiFlushTbListEarly(v9, 0);
          return 0LL;
        }
        if ( (v10 & 0x10) != 0 )
        {
          v80 = MiDeleteVadAwePtes(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 40LL), a2, (_QWORD *)(v7 + 128));
          MiInsertTbFlushEntry(v9, (__int64)(a2 << 25) >> 16, v80, 0);
        }
        else if ( (v10 & 0x60) != 0 )
        {
          MiDeletePhysmemPte(a1, a2);
        }
        else
        {
          if ( (v10 & 8) == 0 )
          {
            goto LABEL_11;
          }
          LOBYTE(v81) = MiRotatedToFrameBuffer(a2);
          if ( !v81 )
          {
            a3 = v115;
            v8 = v118;
LABEL_11:
            if ( (v10 & 0x90) == 0x80 )
            {
              if ( (v10 & 2) != 0 && (*(_BYTE *)(v8 + 187) & 1) == 0 && dword_140C680A8 )
              {
                if ( v11 >= 0xFFFFF68000000000uLL && v11 <= 0xFFFFF6FFFFFFFFFFuLL )
                {
                  goto LABEL_53;
                }
                v32 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                v33 = *(_QWORD *)v32;
                if ( v32 >= 0xFFFFF6FB7DBED000uLL && v32 <= 0xFFFFF6FB7DBED7F8uLL && (MiFlags & 0x600000) != 0 )
                {
                  if ( KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
                    && (v33 & 1) != 0
                    && ((v33 & 0x20) == 0 || (v33 & 0x42) == 0) )
                  {
                    v82 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
                    if ( v82 )
                    {
                      v83 = *((_QWORD *)&v82->Flink + ((v32 >> 3) & 0x1FF));
                      v84 = HIBYTE(*(_QWORD *)v32);
                      if ( (v83 & 0x20) == 0 )
                      {
                        v84 = HIBYTE(v33);
                      }
                      HIBYTE(v33) = v84;
                      if ( (v83 & 0x42) != 0 )
                      {
                        HIBYTE(v33) = v84;
                      }
                    }
                  }
                  v6 = v119;
                }
                if ( (HIBYTE(v33) & 0xF) != 7 )
                {
LABEL_53:
                  if ( (*(_BYTE *)a2 & 0x20) != 0 )
                  {
                    MiLogPageAccess(v8, a2);
                  }
                }
              }
              v13 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v119) >> 12) & 0xFFFFFFFFFFLL)
                  - 0x220000000000LL;
              if ( (*(_QWORD *)(v13 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
              {
                if ( (v10 & 1) != 0 && (unsigned int)MiGetPfnPriority(v13) - 3 <= 2 )
                {
                  MiLockSetPfnPriority(v73, 2);
                }
                if ( (v10 & 4) != 0
                  && !*(_QWORD *)(v7 + 104)
                  && (v3 & 0x42) == 0
                  && *(__int64 *)(v13 + 40) < 0
                  && (*(_BYTE *)(v13 + 34) & 0x10) == 0
                  && (unsigned int)MiGetPfnPriority(v13) < 5 )
                {
                  *(_QWORD *)(v7 + 104) = MiCreateDecayPfn();
                }
              }
              a3 = v115;
            }
            goto LABEL_17;
          }
          v122 = 0LL;
          MiUnmapFrameBuffer((unsigned __int64 *)a2, 3, 0, &v122);
          MiInsertTbFlushEntry(v9, (__int64)(a2 << 25) >> 16, 1LL, 0);
        }
LABEL_32:
        v27 = qword_140C65C50;
        if ( (*(_BYTE *)(v9 + 4) & 2) == 0
          && *(_DWORD *)v9 == 1
          && KeGetCurrentThread()->ApcState.Process[2].Affinity.StaticBitmap[5] )
        {
          v27 = -1LL;
        }
        if ( (*(_DWORD *)(v9 + 12) >= *(_DWORD *)(v9 + 8) || *(_BYTE *)(v9 + 5) || *(_QWORD *)(v9 + 16) > v27)
          && v27 >= 0x400
          && !*(_BYTE *)(v9 + 5) )
        {
          MiFlushTbList(v9);
        }
LABEL_39:
        if ( !*(_QWORD *)v7 )
        {
          *(_QWORD *)v7 = a2;
        }
        *(_QWORD *)(v7 + 8) = a2;
        return 0LL;
      }
LABEL_373:
      MiDeleteLargeUserPde(a1, a2, a3);
      return 0LL;
    }
    if ( (v3 & 0x400) == 0 )
    {
      if ( (v3 & 0x800) != 0 )
      {
        if ( (v10 & 0x800) == 0 )
        {
          v7 = v117;
          if ( (v10 & 0x10) != 0 && (v3 & 0x3E0) == 0x300 )
          {
            MiDeleteVadAwePtes(*(_QWORD *)(*(_QWORD *)(v117 + 32) + 40LL), a2, (_QWORD *)(v117 + 128));
          }
          goto LABEL_39;
        }
        goto LABEL_373;
      }
      if ( (v3 & 0x3E0) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x41792uLL, a2, v3, 0LL);
      }
      MiReleasePageFileSpace(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v8 + 174)), v3, 1);
      if ( (*(_BYTE *)(v118 + 184) & 7) != 0 || (v10 & 0x80u) != 0 && (unsigned int)IS_PTE_NOT_DEMAND_ZERO(v3) )
      {
        ++*(_QWORD *)(*(_QWORD *)(v117 + 32) + 32LL);
      }
      v64 = ZeroPte;
      if ( !MiPteInShadowRange(a2) )
      {
        goto LABEL_103;
      }
      if ( MiPteHasShadow() )
      {
        if ( HIBYTE(word_140C66DBC) || (ZeroPte & 1) == 0 )
        {
          goto LABEL_343;
        }
LABEL_342:
        v64 |= 0x8000000000000000uLL;
LABEL_343:
        *(_QWORD *)a2 = v64;
        MiWritePteShadow(a2);
        goto LABEL_104;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0
        || (ZeroPte & 1) == 0 )
      {
        goto LABEL_103;
      }
LABEL_355:
      v64 |= 0x8000000000000000uLL;
      goto LABEL_103;
    }
    if ( MiIsPrototypePteVadLookup(v3) || (v3 & 0x800) == 0 )
    {
      if ( !KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[12]
        || MiIsPrototypePteVadLookup(v3)
        || (CloneAddress = MiLocateCloneAddress(v107, v108)) == 0LL )
      {
LABEL_102:
        v64 = ZeroPte;
        if ( !MiPteInShadowRange(a2) )
        {
LABEL_103:
          *(_QWORD *)a2 = v64;
LABEL_104:
          if ( (v10 & 0x80u) != 0 && (a2 < 0xFFFFF6FB7DBED000uLL || a2 > 0xFFFFF6FB7DBEDFFFuLL) )
          {
            v65 = ((v11 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
            v66 = *(_QWORD *)v65;
            if ( v65 >= 0xFFFFF6FB7DBED000uLL
              && v65 <= 0xFFFFF6FB7DBED7F8uLL
              && (MiFlags & 0x600000) != 0
              && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
              && (v66 & 1) != 0
              && ((v66 & 0x20) == 0 || (v66 & 0x42) == 0) )
            {
              v113 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v113 )
              {
                v114 = *((_QWORD *)&v113->Flink + ((v65 >> 3) & 0x1FF));
                if ( (v114 & 0x20) != 0 )
                {
                  v66 |= 0x20uLL;
                }
                if ( (v114 & 0x42) != 0 )
                {
                  v66 |= 0x42uLL;
                }
              }
            }
            v125 = v66;
            v67 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v125) >> 12) & 0xFFFFFFFFFFLL)
                - 0x220000000000LL;
            if ( (*(_DWORD *)(v67 + 16) & 0x3FF0000) == 0 )
            {
              KeBugCheckEx(0x1Au, 0x41790uLL, v67, 0LL, 1uLL);
            }
            v115 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v67 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v115);
              }
              while ( *(__int64 *)(v67 + 24) < 0 );
            }
            *(_QWORD *)(v67 + 16) ^= ((unsigned int)*(_QWORD *)(v67 + 16) ^ (((unsigned int)(*(_QWORD *)(v67 + 16) >> 16)
                                                                            - 1) << 16)) & 0x3FF0000;
            _InterlockedAnd64((volatile signed __int64 *)(v67 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          return 0LL;
        }
        if ( MiPteHasShadow() )
        {
          if ( HIBYTE(word_140C66DBC) || (ZeroPte & 1) == 0 )
          {
            goto LABEL_343;
          }
          goto LABEL_342;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0
          || (ZeroPte & 1) == 0 )
        {
          goto LABEL_103;
        }
        goto LABEL_355;
      }
      v106 = MiDecrementCloneBlockReference((ULONG_PTR)CloneAddress, v110, v111);
    }
    else
    {
      v106 = MiDecrementCombinedPteEx(v63, v62, 0);
    }
    if ( v106 == 3 )
    {
      ++*(_QWORD *)(*(_QWORD *)(v117 + 32) + 8LL);
    }
    else if ( v106 == 5 )
    {
      ++*(_QWORD *)(*(_QWORD *)(v117 + 32) + 24LL);
    }
    goto LABEL_102;
  }
  if ( !a3 )
  {
    v29 = *(_QWORD *)(a1 + 88);
    if ( v29 > (a2 & 0xFFFFFFFFFFFFF000uLL) + 4088 )
    {
      v29 = (a2 & 0xFFFFFFFFFFFFF000uLL) + 4088;
    }
    v30 = a2 + 8;
    for ( i = 1; v30 <= v29; v30 += 8LL )
    {
      v68 = *(_QWORD *)v30;
      if ( v30 >= 0xFFFFF6FB7DBED000uLL
        && v30 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v68 & 1) != 0
        && ((v68 & 0x20) == 0 || (v68 & 0x42) == 0) )
      {
        v77 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v77 )
        {
          v78 = *((_QWORD *)&v77->Flink + ((v30 >> 3) & 0x1FF));
          v79 = v68 | 0x20;
          if ( (v78 & 0x20) == 0 )
          {
            v79 = *(_QWORD *)v30;
          }
          v68 = v79;
          if ( (v78 & 0x42) != 0 )
          {
            v68 = v79 | 0x42;
          }
        }
      }
      if ( v68 )
      {
        break;
      }
      if ( !++i )
      {
        break;
      }
    }
    *(_DWORD *)(a1 + 8) = i - 1;
  }
  return 0LL;
}
