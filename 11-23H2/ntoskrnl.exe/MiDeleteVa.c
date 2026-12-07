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

__int64 __fastcall MiDeleteVa(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rbx
  ULONG_PTR v6; // rdi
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
  struct _LIST_ENTRY *v39; // r9
  volatile unsigned __int64 v40; // rax
  int v41; // edx
  char WsleContents; // bp
  volatile unsigned __int64 v43; // rbx
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // rbx
  volatile unsigned __int64 v46; // rdx
  unsigned int v47; // ecx
  int v48; // edi
  char v49; // r9
  unsigned __int64 v50; // r8
  __int64 v51; // rax
  unsigned __int64 *v52; // rbx
  unsigned int v53; // r9d
  char v54; // al
  __int64 v55; // r10
  __int64 v56; // rax
  unsigned __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // r8
  __int64 v60; // rdx
  unsigned __int64 v61; // rax
  int v62; // r8d
  __int64 v63; // r9
  unsigned __int64 v64; // r9
  __int64 v65; // r10
  __int64 v66; // rbx
  unsigned __int64 v67; // r8
  __int64 v68; // rax
  ULONG_PTR v69; // rbx
  __int64 v70; // rcx
  unsigned int v71; // eax
  char v72; // al
  int v73; // edx
  __int64 v74; // rcx
  __int64 v75; // rcx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v77; // rax
  __int64 v78; // rdx
  struct _LIST_ENTRY *v79; // r8
  __int64 v80; // rax
  __int64 v81; // r8
  __int64 v82; // rax
  int v83; // eax
  struct _LIST_ENTRY *v84; // rax
  __int64 v85; // rax
  char v86; // r8^7
  struct _LIST_ENTRY *v87; // rax
  __int64 v88; // rax
  char v89; // r8^7
  struct _LIST_ENTRY *v90; // rax
  __int64 v91; // rax
  __int64 v92; // r8
  struct _LIST_ENTRY *v93; // r8
  __int64 v94; // rax
  __int64 v95; // r8
  __int64 v96; // rcx
  struct _LIST_ENTRY *v97; // r8
  __int64 v98; // rax
  struct _LIST_ENTRY *v100; // rcx
  __int64 v101; // rcx
  char v102; // cl
  unsigned __int64 v103; // rcx
  struct _LIST_ENTRY *v104; // rdx
  __int64 v105; // rax
  unsigned __int64 v106; // rdi
  int v107; // eax
  __int64 v108; // r8
  unsigned __int64 v109; // r9
  _QWORD *CloneAddress; // rax
  ULONG_PTR v111; // rdx
  ULONG_PTR v112; // r8
  struct _LIST_ENTRY *v114; // rcx
  __int64 v115; // rcx
  int v116; // [rsp+30h] [rbp-B8h] BYREF
  int v117; // [rsp+34h] [rbp-B4h]
  __int64 v118; // [rsp+38h] [rbp-B0h]
  __int64 v119; // [rsp+40h] [rbp-A8h]
  __int64 v120; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v121; // [rsp+50h] [rbp-98h]
  int v122; // [rsp+58h] [rbp-90h]
  __int64 v123; // [rsp+60h] [rbp-88h] BYREF
  __int64 v124; // [rsp+68h] [rbp-80h] BYREF
  __int64 v125; // [rsp+70h] [rbp-78h] BYREF
  __int64 v126; // [rsp+78h] [rbp-70h] BYREF
  _OWORD v127[2]; // [rsp+80h] [rbp-68h] BYREF

  v3 = *(_QWORD *)a2;
  v116 = a3;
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
      v77 = *((_QWORD *)&Flink->Flink + ((a2 >> 3) & 0x1FF));
      v78 = v3 | 0x20;
      if ( (v77 & 0x20) == 0 )
      {
        v78 = v3;
      }
      v3 = v78;
      if ( (v77 & 0x42) != 0 )
      {
        v3 = v78 | 0x42;
      }
    }
  }
  v6 = v3;
  v120 = v3;
  if ( v3 )
  {
    v7 = *(_QWORD *)(a1 + 168);
    v8 = *(_QWORD *)(a1 + 24);
    v9 = *(_QWORD *)(a1 + 16);
    v118 = v7;
    v10 = *(_DWORD *)(v7 + 120);
    v119 = v8;
    v11 = (__int64)(a2 << 25) >> 16;
    if ( (v3 & 1) != 0 )
    {
      if ( (int)a3 < 1 )
      {
        goto LABEL_5;
      }
      if ( (v3 & 0x80u) == 0LL )
      {
        if ( !MiIsPageTableDeletable(a1, a2) )
        {
          return 0LL;
        }
        LODWORD(a3) = v116;
        v8 = v119;
LABEL_5:
        v12 = (*(_BYTE *)(v8 + 184) & 7) == 0;
        v121 = 0LL;
        if ( !v12 )
        {
          MiInsertTbFlushEntry(v9, (__int64)(a2 << 25) >> 16, 1LL, 0);
          if ( (v10 & 0x100) == 0 )
          {
            v34 = v116;
            if ( v116 >= 1 )
            {
              if ( !(unsigned int)MiEvictPageTableLock(v119, a2, v3 & 0xFFFFFFFFFFFFFBFEuLL | 0x400, v116 > 1) )
              {
                return 0LL;
              }
              goto LABEL_32;
            }
            goto LABEL_205;
          }
LABEL_204:
          v34 = v116;
LABEL_205:
          v25 = v119;
          goto LABEL_56;
        }
        if ( (_DWORD)a3 )
        {
LABEL_17:
          if ( (v10 & 0x100) == 0 )
          {
            if ( (_DWORD)a3 )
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
              v87 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v87 )
              {
                v88 = *((_QWORD *)&v87->Flink + ((v14 >> 3) & 0x1FF));
                v89 = HIBYTE(*(_QWORD *)v14);
                if ( (v88 & 0x20) == 0 )
                {
                  v89 = HIBYTE(v15);
                }
                HIBYTE(v15) = v89;
                if ( (v88 & 0x42) != 0 )
                {
                  HIBYTE(v15) = v89;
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
              v90 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v90 )
              {
                v91 = *((_QWORD *)&v90->Flink + ((v17 >> 3) & 0x1FF));
                v92 = v18 | 0x20;
                if ( (v91 & 0x20) == 0 )
                {
                  v92 = v18;
                }
                v18 = v92;
                if ( (v91 & 0x42) != 0 )
                {
                  v18 = v92 | 0x42;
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
              v93 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v93 )
              {
                v94 = *((_QWORD *)&v93->Flink + ((a2 >> 3) & 0x1FF));
                v95 = v20 | 0x20;
                if ( (v94 & 0x20) == 0 )
                {
                  v95 = *(_QWORD *)a2;
                }
                v20 = v95;
                if ( (v94 & 0x42) != 0 )
                {
                  v20 = v95 | 0x42;
                }
              }
            }
            v124 = v20;
            v21 = *(_QWORD *)(48
                            * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v124) >> 12) & 0xFFFFFFFFFFLL)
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
                v25 = v119;
                v26 = 1;
                v121 = 1LL;
                goto LABEL_29;
              }
              if ( (*(_DWORD *)(v7 + 160) & 2) != 0 )
              {
LABEL_59:
                v35 = 1LL;
                v122 = 0;
                v36 = 1;
                v37 = ((v11 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
                v38 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v37) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
                if ( v11 < 0xFFFFF68000000000uLL || v11 > 0xFFFFF6FFFFFFFFFFuLL )
                {
                  v40 = *(_QWORD *)v37;
                  v41 = 1;
                  v117 = 1;
                  if ( v37 >= 0xFFFFF6FB7DBED000uLL && v37 <= 0xFFFFF6FB7DBED7F8uLL && (MiFlags & 0x600000) != 0 )
                  {
                    if ( KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
                      && (v40 & 1) != 0
                      && ((v40 & 0x20) == 0 || (v40 & 0x42) == 0) )
                    {
                      v39 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
                      if ( v39 )
                      {
                        v96 = *((_QWORD *)&v39->Flink + ((v37 >> 3) & 0x1FF));
                        if ( (v96 & 0x20) != 0 )
                        {
                          v40 |= 0x20uLL;
                        }
                        if ( (v96 & 0x42) != 0 )
                        {
                          v40 |= 0x42uLL;
                        }
                      }
                    }
                    v41 = 1;
                  }
                  WsleContents = HIBYTE(v40) & 0xF | (16 * ((v40 >> 60) & 7));
                  v36 = *(_QWORD *)(v38 + 40) >= 0LL;
                  if ( (HIBYTE(v40) & 0xF) == 8 )
                  {
                    MiUnlockWsle(v119, (__int64)(a2 << 25) >> 16, v38, (__int64)v39);
                    WsleContents = MiGetWsleContents(v74, (__int64)(a2 << 25) >> 16);
                    v41 = 1;
                  }
                }
                else
                {
                  v41 = 0;
                  WsleContents = (*(_BYTE *)v38 >> 1) & 7;
                  v117 = 0;
                }
                v43 = *(_QWORD *)v37;
                if ( v37 >= 0xFFFFF6FB7DBED000uLL
                  && v37 <= 0xFFFFF6FB7DBED7F8uLL
                  && (MiFlags & 0x600000) != 0
                  && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
                  && (v43 & 1) != 0
                  && ((v43 & 0x20) == 0 || (v43 & 0x42) == 0) )
                {
                  v97 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
                  if ( v97 )
                  {
                    v98 = *((_QWORD *)&v97->Flink + ((v37 >> 3) & 0x1FF));
                    if ( (v98 & 0x20) != 0 )
                    {
                      v43 |= 0x20uLL;
                    }
                    if ( (v98 & 0x42) != 0 )
                    {
                      v43 |= 0x42uLL;
                    }
                  }
                }
                v44 = 0xFFFFF6FB40000000uLL;
                v45 = v43 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
                if ( !v41 )
                {
                  if ( !(unsigned int)MiEvictPageTableLock(v119, v37, v45, 0) )
                  {
                    return 0LL;
                  }
                  goto LABEL_72;
                }
                v46 = *(_QWORD *)v37;
                if ( v37 >= 0xFFFFF6FB7DBED000uLL && v37 <= 0xFFFFF6FB7DBED7F8uLL && MiPteHasShadow() )
                {
                  goto LABEL_70;
                }
                v47 = ((unsigned int)MiFlags >> 26) & 3;
                if ( v47 <= 1 )
                {
                  if ( !v47 )
                  {
                    goto LABEL_70;
                  }
                  if ( v37 >= v44 && v37 <= 0xFFFFF6FB7FFFFFFFuLL && (v46 & 0x80u) == 0LL )
                  {
                    LOBYTE(v46) = 32;
                  }
                }
                else if ( (MiFlags & 0x2000000) != 0 )
                {
                  _mm_lfence();
                }
                if ( (v46 & 0x20) == 0 )
                {
                  if ( (MiFlags & 0x2000000) != 0 )
                  {
                    _mm_lfence();
                  }
                  v120 = _InterlockedExchange64((volatile __int64 *)v37, v45);
                  if ( MiPteInShadowRange(v37) )
                  {
                    MiWritePteShadow(v37, v45);
                  }
                  if ( (v120 & 0x20) == 0 )
                  {
                    v48 = v122;
                    goto LABEL_73;
                  }
LABEL_72:
                  v48 = 1;
LABEL_73:
                  v49 = WsleContents;
                  v25 = v119;
                  MiRemoveWsle(v119, (__int64)(a2 << 25) >> 16, 1LL, v49, 10, v36);
                  if ( v117 )
                  {
                    v50 = ((v11 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
                    v51 = *(_QWORD *)v50;
                    if ( v50 >= 0xFFFFF6FB7DBED000uLL
                      && v50 <= 0xFFFFF6FB7DBED7F8uLL
                      && (MiFlags & 0x600000) != 0
                      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
                      && (v51 & 1) != 0
                      && ((v51 & 0x20) == 0 || (v51 & 0x42) == 0) )
                    {
                      v100 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
                      if ( v100 )
                      {
                        v101 = *((_QWORD *)&v100->Flink + ((v50 >> 3) & 0x1FF));
                        if ( (v101 & 0x20) != 0 )
                        {
                          v51 |= 0x20uLL;
                        }
                        if ( (v101 & 0x42) != 0 )
                        {
                          v51 |= 0x42uLL;
                        }
                      }
                    }
                    v125 = v51;
                    v52 = (unsigned __int64 *)(48
                                             * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v125) >> 12) & 0xFFFFFFFFFFLL)
                                             - 0x220000000000LL);
                    if ( ((*(_DWORD *)v52 >> 4) & 0x3FF) == 0 )
                    {
                      MiCountWslesInPageTable(0xFFFFFFFFFFLL, (__int64)(a2 << 25) >> 16, v127);
                      v72 = 8;
                      while ( 1 )
                      {
                        v73 = *((_DWORD *)v127 + (unsigned __int8)--v72);
                        if ( v73 )
                        {
                          break;
                        }
                        if ( !v72 )
                        {
                          goto LABEL_76;
                        }
                      }
                      *v52 = *v52 & 0xFFFFFFFFFFFE000FuLL | (16 * (v73 & 0x3FF | ((unsigned __int64)(v72 & 7) << 10)));
                    }
                  }
LABEL_76:
                  if ( !v48 )
                  {
                    goto LABEL_85;
                  }
                  if ( *(_DWORD *)v9 != 1 )
                  {
                    v102 = *(_BYTE *)(v9 + 4);
                    if ( (v102 & 8) == 0 && v11 >= 0xFFFFF68000000000uLL && v11 <= 0xFFFFF6FFFFFFFFFFuLL )
                    {
                      *(_BYTE *)(v9 + 4) = v102 | 8;
                    }
                  }
                  v53 = *(_DWORD *)(v9 + 12);
                  v54 = *(_BYTE *)(v9 + 4);
                  if ( !v53 || (v54 & 4) != 0 )
                  {
                    v55 = v53 - 1;
                    if ( !v53 || (v54 & 4) != 0 )
                    {
                      goto LABEL_92;
                    }
                  }
                  else
                  {
                    v55 = v53 - 1;
                    v56 = *(_QWORD *)(v9 + 8 * v55 + 24);
                    if ( (v56 & 0xC00) == 0 )
                    {
                      v57 = *(_QWORD *)(v9 + 8 * v55 + 24) & 0x3FFLL;
                      if ( (v56 & 0xFFFFFFFFFFFFF000uLL) + ((v57 + 1) << 12) == v11
                        && v57 + 1 >= v57
                        && v57 + 1 <= 0x3FF )
                      {
                        ++*(_QWORD *)(v9 + 16);
                        *(_QWORD *)(v9 + 8 * v55 + 24) = v56 ^ ((unsigned __int16)v56 ^ (unsigned __int16)(v56 + 1)) & 0x3FF;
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
                          v104 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
                          if ( v104 )
                          {
                            v105 = *((_QWORD *)&v104->Flink + ((a2 >> 3) & 0x1FF));
                            if ( (v105 & 0x20) != 0 )
                            {
                              v6 |= 0x20uLL;
                            }
                            if ( (v105 & 0x42) != 0 )
                            {
                              v6 |= 0x42uLL;
                            }
                          }
                          v26 = v121;
                        }
                        if ( v26 )
                        {
                          goto LABEL_31;
                        }
                        v34 = v116;
LABEL_56:
                        if ( (v6 & 1) != 0 )
                        {
                          v106 = v6 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
                          v120 = v106;
                          if ( v34 == 3 && (*(_BYTE *)(v25 + 184) & 7) != 0 )
                          {
                            MiWriteTopLevelPxe((__int64 *)a2, v106);
                          }
                          else if ( MiPteInShadowRange(a2) && MiPteHasShadow() )
                          {
                            *(_QWORD *)a2 = v106;
                            MiWritePteShadow(a2, v106);
                          }
                          else
                          {
                            *(_QWORD *)a2 = v106;
                          }
                        }
LABEL_31:
                        v7 = v118;
                        goto LABEL_32;
                      }
                    }
                  }
                  v58 = *(_QWORD *)(v9 + 8 * v55 + 24);
                  if ( (v58 & 0xC00) == 0 && (v58 & 0xFFFFFFFFFFFFF000uLL) == v11 + 4096 )
                  {
                    v103 = *(_QWORD *)(v9 + 8 * v55 + 24) & 0x3FFLL;
                    if ( v103 + 1 >= v103 && v103 + 1 <= 0x3FF )
                    {
                      ++*(_QWORD *)(v9 + 16);
                      *(_QWORD *)(v9 + 8 * v55 + 24) = (v58 - 4096) ^ ((unsigned __int16)(v58 - 4096) ^ (unsigned __int16)(v58 - 4096 + 1)) & 0x3FF;
                      goto LABEL_85;
                    }
                  }
LABEL_92:
                  if ( v53 < *(_DWORD *)(v9 + 8) )
                  {
                    LODWORD(v59) = *(_DWORD *)(v9 + 12);
                    while ( 1 )
                    {
                      v60 = (unsigned __int64)(v35 - 1) > 0x3FF ? 1024LL : v35;
                      v61 = v11 & 0xFFFFFFFFFFFFF000uLL | ((_WORD)v60 - 1) & 0x3FF;
                      v35 -= v60;
                      v11 += v60 << 12;
                      *(_QWORD *)(v9 + 8LL * (unsigned int)v59 + 24) = v61;
                      v62 = *(_DWORD *)(v9 + 12);
                      *(_QWORD *)(v9 + 16) += v60;
                      LODWORD(v59) = v62 + 1;
                      *(_DWORD *)(v9 + 12) = v59;
                      if ( (_DWORD)v59 == *(_DWORD *)(v9 + 8) && (*(_BYTE *)(v9 + 4) & 4) == 0 )
                      {
                        qsort((void *)(v9 + 24), (unsigned int)v59, 8uLL, MiTbFlushSort);
                        MiCompressTbFlushList(v9);
                        v59 = *(unsigned int *)(v9 + 12);
                        if ( (_DWORD)v59 == *(_DWORD *)(v9 + 8) )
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
                      *(_QWORD *)(v9 + 16) = v59;
                    }
                    goto LABEL_29;
                  }
                  *(_BYTE *)(v9 + 5) = 1;
                  goto LABEL_85;
                }
LABEL_70:
                if ( MiPteInShadowRange(v37) && MiPteHasShadow() )
                {
                  *(_QWORD *)v37 = v45;
                  MiWritePteShadow(v37, v45);
                }
                else
                {
                  *(_QWORD *)v37 = v45;
                }
                goto LABEL_72;
              }
              MiTerminateWsleCluster((__int64)v16);
            }
            v71 = v23 | *(_DWORD *)(v7 + 160) & 0xFFFFFFFE;
            *v16 = v119;
            *(_DWORD *)(v7 + 160) = v71;
            *(_QWORD *)(v7 + 144) = a2;
            *(_QWORD *)(v7 + 152) = 1LL;
            *(_BYTE *)(v7 + 164) = v19;
            goto LABEL_28;
          }
          MiInsertTbFlushEntry(v9, (__int64)(a2 << 25) >> 16, 1LL, 0);
          goto LABEL_204;
        }
        if ( (v10 & 0x800) != 0 )
        {
          MiDeleteLargeUserPde(a1, a2, 0);
          MiFlushTbListEarly(v9, 0LL);
          return 0LL;
        }
        if ( (v10 & 0x10) != 0 )
        {
          v82 = MiDeleteVadAwePtes(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 40LL), a2, (_QWORD *)(v7 + 128));
          MiInsertTbFlushEntry(v9, (__int64)(a2 << 25) >> 16, v82, 0);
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
          LOBYTE(v83) = MiRotatedToFrameBuffer(a2);
          if ( !v83 )
          {
            LODWORD(a3) = v116;
            v8 = v119;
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
                    v84 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
                    if ( v84 )
                    {
                      v85 = *((_QWORD *)&v84->Flink + ((v32 >> 3) & 0x1FF));
                      v86 = HIBYTE(*(_QWORD *)v32);
                      if ( (v85 & 0x20) == 0 )
                      {
                        v86 = HIBYTE(v33);
                      }
                      HIBYTE(v33) = v86;
                      if ( (v85 & 0x42) != 0 )
                      {
                        HIBYTE(v33) = v86;
                      }
                    }
                  }
                  v6 = v120;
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
              v13 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v120) >> 12) & 0xFFFFFFFFFFLL)
                  - 0x220000000000LL;
              if ( (*(_QWORD *)(v13 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
              {
                if ( (v10 & 1) != 0 && (unsigned int)MiGetPfnPriority(v13) - 3 <= 2 )
                {
                  MiLockSetPfnPriority(v75, 2);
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
              LODWORD(a3) = v116;
            }
            goto LABEL_17;
          }
          v123 = 0LL;
          MiUnmapFrameBuffer((__int64 *)a2, 3, 0, &v123);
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
LABEL_376:
      MiDeleteLargeUserPde(a1, a2, a3);
      return 0LL;
    }
    if ( (v3 & 0x400) == 0 )
    {
      if ( (v3 & 0x800) != 0 )
      {
        if ( (v10 & 0x800) == 0 )
        {
          v7 = v118;
          if ( (v10 & 0x10) != 0 && (v3 & 0x3E0) == 0x300 )
          {
            MiDeleteVadAwePtes(*(_QWORD *)(*(_QWORD *)(v118 + 32) + 40LL), a2, (_QWORD *)(v118 + 128));
          }
          goto LABEL_39;
        }
        goto LABEL_376;
      }
      if ( (v3 & 0x3E0) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x41792uLL, a2, v3, 0LL);
      }
      MiReleasePageFileSpace(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v8 + 174)), v3, 1);
      if ( (*(_BYTE *)(v119 + 184) & 7) != 0 || (v10 & 0x80u) != 0 && (unsigned int)IS_PTE_NOT_DEMAND_ZERO(v3) )
      {
        ++*(_QWORD *)(*(_QWORD *)(v118 + 32) + 32LL);
      }
      v66 = ZeroPte;
      if ( !MiPteInShadowRange(a2) )
      {
        goto LABEL_106;
      }
      if ( MiPteHasShadow() )
      {
        if ( HIBYTE(word_140C66DBC) || (ZeroPte & 1) == 0 )
        {
          goto LABEL_346;
        }
LABEL_345:
        v66 |= 0x8000000000000000uLL;
LABEL_346:
        *(_QWORD *)a2 = v66;
        MiWritePteShadow(a2, v66);
        goto LABEL_107;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0
        || (ZeroPte & 1) == 0 )
      {
        goto LABEL_106;
      }
LABEL_358:
      v66 |= 0x8000000000000000uLL;
      goto LABEL_106;
    }
    v63 = v3;
    if ( qword_140C65C00 && (v3 & 0x10) == 0 )
    {
      v63 = v3 & ~qword_140C65C00;
    }
    if ( MiIsPrototypePteVadLookup(v3, 0xFFFFF6FB7DBED000uLL, a3, v63 >> 16) || (v3 & 0x800) == 0 )
    {
      if ( !KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[12]
        || MiIsPrototypePteVadLookup(v3)
        || (CloneAddress = MiLocateCloneAddress(v108, v109)) == 0LL )
      {
LABEL_105:
        v66 = ZeroPte;
        if ( !MiPteInShadowRange(a2) )
        {
LABEL_106:
          *(_QWORD *)a2 = v66;
LABEL_107:
          if ( (v10 & 0x80u) != 0 && (a2 < 0xFFFFF6FB7DBED000uLL || a2 > 0xFFFFF6FB7DBEDFFFuLL) )
          {
            v67 = ((v11 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
            v68 = *(_QWORD *)v67;
            if ( v67 >= 0xFFFFF6FB7DBED000uLL
              && v67 <= 0xFFFFF6FB7DBED7F8uLL
              && (MiFlags & 0x600000) != 0
              && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
              && (v68 & 1) != 0
              && ((v68 & 0x20) == 0 || (v68 & 0x42) == 0) )
            {
              v114 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
              if ( v114 )
              {
                v115 = *((_QWORD *)&v114->Flink + ((v67 >> 3) & 0x1FF));
                if ( (v115 & 0x20) != 0 )
                {
                  v68 |= 0x20uLL;
                }
                if ( (v115 & 0x42) != 0 )
                {
                  v68 |= 0x42uLL;
                }
              }
            }
            v126 = v68;
            v69 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v126) >> 12) & 0xFFFFFFFFFFLL)
                - 0x220000000000LL;
            if ( (*(_DWORD *)(v69 + 16) & 0x3FF0000) == 0 )
            {
              KeBugCheckEx(0x1Au, 0x41790uLL, v69, 0LL, 1uLL);
            }
            v116 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v69 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v116);
              }
              while ( *(__int64 *)(v69 + 24) < 0 );
            }
            *(_QWORD *)(v69 + 16) ^= ((unsigned int)*(_QWORD *)(v69 + 16) ^ (((unsigned int)(*(_QWORD *)(v69 + 16) >> 16)
                                                                            - 1) << 16)) & 0x3FF0000;
            _InterlockedAnd64((volatile signed __int64 *)(v69 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          return 0LL;
        }
        if ( MiPteHasShadow() )
        {
          if ( HIBYTE(word_140C66DBC) || (ZeroPte & 1) == 0 )
          {
            goto LABEL_346;
          }
          goto LABEL_345;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0
          || (ZeroPte & 1) == 0 )
        {
          goto LABEL_106;
        }
        goto LABEL_358;
      }
      v107 = MiDecrementCloneBlockReference((ULONG_PTR)CloneAddress, v111, v112);
    }
    else
    {
      v107 = MiDecrementCombinedPteEx(v65, v64, 0);
    }
    if ( v107 == 3 )
    {
      ++*(_QWORD *)(*(_QWORD *)(v118 + 32) + 8LL);
    }
    else if ( v107 == 5 )
    {
      ++*(_QWORD *)(*(_QWORD *)(v118 + 32) + 24LL);
    }
    goto LABEL_105;
  }
  if ( !(_DWORD)a3 )
  {
    v29 = *(_QWORD *)(a1 + 88);
    if ( v29 > (a2 & 0xFFFFFFFFFFFFF000uLL) + 4088 )
    {
      v29 = (a2 & 0xFFFFFFFFFFFFF000uLL) + 4088;
    }
    v30 = a2 + 8;
    for ( i = 1; v30 <= v29; v30 += 8LL )
    {
      v70 = *(_QWORD *)v30;
      if ( v30 >= 0xFFFFF6FB7DBED000uLL
        && v30 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v70 & 1) != 0
        && ((v70 & 0x20) == 0 || (v70 & 0x42) == 0) )
      {
        v79 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v79 )
        {
          v80 = *((_QWORD *)&v79->Flink + ((v30 >> 3) & 0x1FF));
          v81 = v70 | 0x20;
          if ( (v80 & 0x20) == 0 )
          {
            v81 = *(_QWORD *)v30;
          }
          v70 = v81;
          if ( (v80 & 0x42) != 0 )
          {
            v70 = v81 | 0x42;
          }
        }
      }
      if ( v70 )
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
