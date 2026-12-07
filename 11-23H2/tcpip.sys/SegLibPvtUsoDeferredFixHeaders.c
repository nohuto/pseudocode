/*
 * XREFs of SegLibPvtUsoDeferredFixHeaders
 * Callers:
 *     SegLibCreateMultiNbNblUsoClone
 * Callees:
 *     _guard_dispatch_icall_nop
 *     BLFlushBatchOpContextEx
 *     RtlUShortAdd
 */

NTSTATUS __fastcall SegLibPvtUsoDeferredFixHeaders(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        int a5,
        __int16 a6)
{
  __int16 v6; // r12
  __int64 v7; // rdi
  int v8; // ebp
  unsigned __int16 *v12; // r14
  unsigned __int16 v13; // r10
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // eax
  _DWORD *v20; // r8
  unsigned int v21; // esi
  _DWORD *v22; // rax
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r9
  volatile signed __int32 *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  unsigned int v40; // eax
  USHORT v41; // dx
  __int16 v42; // r12
  NTSTATUS result; // eax
  unsigned __int8 v44; // r9
  unsigned int v45; // r10d
  int v46; // ebp
  unsigned int v47; // ecx
  _WORD *v48; // r15
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rsi
  __int64 v54; // rcx
  unsigned int v55; // eax
  _DWORD *v56; // r8
  unsigned int v57; // r14d
  char v58; // dl
  _DWORD *v59; // rax
  int v60; // ecx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r9
  volatile signed __int32 *v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rax
  __int64 v70; // rdx
  __int64 v71; // r9
  __int64 v72; // rcx
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdx
  unsigned int v76; // eax
  _WORD *v77; // r15
  __int16 v78; // r14
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rdx
  unsigned int v83; // eax
  _DWORD *v84; // r8
  unsigned int v85; // ebp
  char v86; // dl
  _DWORD *v87; // rax
  int v88; // ecx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // r9
  volatile signed __int32 *v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rdx
  __int64 v99; // r9
  __int64 v100; // rcx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rdx
  unsigned int v104; // eax
  __int16 v105; // r12
  __int16 v106; // r12
  _WORD *v107; // r14
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // rax
  __int64 v111; // rdx
  unsigned int v112; // eax
  _DWORD *v113; // r8
  unsigned int v114; // ebp
  _DWORD *v115; // rax
  int v116; // ecx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rdx
  __int64 v121; // r9
  volatile signed __int32 *v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // r9
  __int64 v125; // rax
  __int64 v126; // rdx
  __int64 v127; // rcx
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // rdx
  unsigned __int16 v131; // r12
  unsigned __int16 *v132; // r14
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rax
  __int64 v136; // rdx
  unsigned int v137; // eax
  _DWORD *v138; // r8
  unsigned int v139; // ebp
  _DWORD *v140; // rax
  int v141; // ecx
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // rax
  __int64 v145; // rdx
  __int64 v146; // r9
  volatile signed __int32 *v147; // rcx
  __int64 v148; // rdx
  __int64 v149; // r9
  __int64 v150; // rax
  __int64 v151; // rdx
  __int64 v152; // r9
  __int64 v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // rdx
  unsigned int v157; // eax
  _WORD *v158; // r15
  unsigned int v159; // ebp
  __int64 v160; // rcx
  __int64 v161; // r8
  __int64 v162; // rax
  __int64 v163; // rdx
  unsigned int v164; // eax
  _DWORD *v165; // r8
  unsigned int v166; // r14d
  _DWORD *v167; // rax
  int v168; // ecx
  __int64 v169; // rdx
  __int64 v170; // rcx
  __int64 v171; // rax
  __int64 v172; // rdx
  __int64 v173; // r9
  volatile signed __int32 *v174; // rcx
  __int64 v175; // rdx
  __int64 v176; // r9
  __int64 v177; // rax
  __int64 v178; // rdx
  __int64 v179; // rcx
  __int64 v180; // rdx
  unsigned __int16 v181; // [rsp+20h] [rbp-48h]
  NTSTATUS v182; // [rsp+24h] [rbp-44h]
  USHORT pusResult; // [rsp+88h] [rbp+20h] BYREF

  v6 = *(_WORD *)(a2 + 18);
  v7 = 0LL;
  v8 = a5;
  v181 = -13108;
  pusResult = 0;
  if ( (*(_BYTE *)(a2 + 23) & 1) == 0 )
  {
    v12 = a3 + 2;
    v13 = __ROR2__(*(_WORD *)(a2 + 20) + a5, 8);
    v181 = v13;
    if ( !a1 )
    {
LABEL_38:
      *v12 = v13;
      goto LABEL_39;
    }
    v14 = *(_QWORD *)(a1 + 80);
    if ( *(_BYTE *)(v14 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
    {
      v15 = *(unsigned int *)(a1 + 12);
      v16 = 0LL;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v15 != -1 )
      {
        v17 = *(_QWORD *)(v14 + 24);
        if ( v17 )
        {
          v16 = v17 + 20 * v15;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v16 + 16), 1u);
    }
    v18 = *(_QWORD *)(a1 + 80);
    v19 = *(_DWORD *)(v18 + 4);
    if ( !v19 )
    {
      if ( *(_DWORD *)(a1 + 20) )
      {
        BLFlushBatchOpContextEx(a1, 1, 0LL);
        v13 = v181;
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || a1 && (*(_BYTE *)(a1 + 8) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        *v12 = v181;
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        goto LABEL_39;
      }
      goto LABEL_38;
    }
    v20 = *(_DWORD **)(a1 + 32);
    v21 = v20[2];
    if ( v21 >= v20[3] )
    {
      v21 = 0;
      if ( *(_DWORD *)(a1 + 16) < v19
        && (v22 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v18 + 64)), (v20 = v22) != 0LL) )
      {
        *(_QWORD *)v22 = 0LL;
        v22[2] = 0;
        v23 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
        *((_QWORD *)v22 + 2) = v22 + 6;
        v22[3] = v23;
        **(_QWORD **)(a1 + 32) = v22;
        v24 = *(_QWORD *)(a1 + 80);
        ++*(_DWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 32) = v22;
        if ( *(_BYTE *)(v24 + 1) == 1 )
        {
          v25 = *(unsigned int *)(a1 + 12);
          v26 = 0LL;
          if ( (_DWORD)v25 != -1 )
          {
            v27 = *(_QWORD *)(v24 + 24);
            if ( v27 )
            {
              v26 = v27 + 20 * v25;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v26 + 12), 1u);
          v28 = *(unsigned int *)(a1 + 12);
          v29 = 0LL;
          if ( (_DWORD)v28 != -1 )
          {
            v30 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v30 )
            {
              v29 = (volatile signed __int32 *)(v30 + 20 * v28);
            }
          }
          _InterlockedAdd(v29, 1u);
        }
      }
      else
      {
        BLFlushBatchOpContextEx(a1, 1, 0LL);
        v20 = (_DWORD *)(a1 + 56);
      }
      v13 = v181;
    }
    ++*(_DWORD *)(a1 + 20);
    ++v20[2];
    v31 = *(_QWORD *)(a1 + 80);
    if ( *(_BYTE *)(v31 + 1) == 1 )
    {
      v32 = *(unsigned int *)(a1 + 12);
      v33 = 0LL;
      if ( (_DWORD)v32 != -1 )
      {
        v34 = *(_QWORD *)(v31 + 24);
        if ( v34 )
        {
          v33 = v34 + 20 * v32;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v33 + 14), 1u);
      v35 = *(unsigned int *)(a1 + 12);
      v36 = 0LL;
      if ( (_DWORD)v35 != -1 )
      {
        v37 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
        if ( v37 )
        {
          v36 = v37 + 20 * v35;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v36 + 4), 1u);
    }
    v38 = *((_QWORD *)v20 + 2);
    v39 = 3LL * v21;
    v40 = *(_DWORD *)(v38 + 24LL * v21 + 16) & 0xFFFFFFF2;
    *(_QWORD *)(v38 + 8 * v39) = v12;
    *(_WORD *)(v38 + 8 * v39 + 8) = v13;
    *(_DWORD *)(v38 + 8 * v39 + 16) = v40 | 2;
  }
LABEL_39:
  if ( (*(_BYTE *)(a2 + 23) & 4) != 0 )
  {
    return 0;
  }
  if ( v8 == *(_DWORD *)(a2 + 8) )
  {
    v41 = *(_WORD *)(a2 + 4) - a6;
  }
  else
  {
    v41 = *(_WORD *)a2;
  }
  v42 = v41 + v6;
  result = RtlUShortAdd(8u, v41, &pusResult);
  v182 = result;
  if ( result >= 0 )
  {
    v46 = *(unsigned __int16 *)(a2 + 12);
    if ( *(_WORD *)(a2 + 12) )
    {
      v47 = (unsigned __int16)__ROR2__(pusResult, 8) + v46;
      v46 = (unsigned __int16)v47 + HIWORD(v47);
      if ( !v46 )
      {
        LOWORD(v46) = -1;
      }
    }
    else if ( (v44 & (unsigned __int8)v45) != 0 )
    {
      return STATUS_NDIS_INVALID_DATA;
    }
    v48 = (_WORD *)(a4 + 6);
    if ( !a1 )
    {
      v53 = 80LL;
LABEL_85:
      if ( !a1 || (*(_BYTE *)(a1 + 8) & 6) != 6 )
      {
        *v48 = v46;
        goto LABEL_89;
      }
LABEL_87:
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v48 = v46;
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
LABEL_89:
      v45 = 1;
      goto LABEL_90;
    }
    v49 = *(_QWORD *)(a1 + 80);
    if ( *(_BYTE *)(v49 + 1) == (_BYTE)v45 && !*(_BYTE *)(a1 + 4) )
    {
      v50 = *(unsigned int *)(a1 + 12);
      v51 = 0LL;
      *(_BYTE *)(a1 + 4) = v45;
      if ( (_DWORD)v50 != -1 )
      {
        v52 = *(_QWORD *)(v49 + 24);
        if ( v52 )
        {
          v51 = v52 + 20 * v50;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v51 + 16), v45);
    }
    v53 = a1 + 80;
    v54 = *(_QWORD *)(a1 + 80);
    v55 = *(_DWORD *)(v54 + 4);
    if ( !v55 )
    {
      if ( *(_DWORD *)(a1 + 20) )
      {
        BLFlushBatchOpContextEx(a1, v45, 0LL);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 )
      {
        goto LABEL_87;
      }
      goto LABEL_85;
    }
    v56 = *(_DWORD **)(a1 + 32);
    v57 = v56[2];
    if ( v57 >= v56[3] )
    {
      v57 = 0;
      if ( *(_DWORD *)(a1 + 16) < v55 )
      {
        v59 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v54 + 64));
        v56 = v59;
        if ( v59 )
        {
          *(_QWORD *)v59 = 0LL;
          v45 = 1;
          v59[2] = 0;
          v60 = *(_DWORD *)(*(_QWORD *)v53 + 8LL);
          *((_QWORD *)v59 + 2) = v59 + 6;
          v59[3] = v60;
          **(_QWORD **)(a1 + 32) = v59;
          v61 = *(_QWORD *)v53;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v59;
          if ( *(_BYTE *)(v61 + 1) == 1 )
          {
            v62 = *(unsigned int *)(a1 + 12);
            v63 = 0LL;
            if ( (_DWORD)v62 != -1 )
            {
              v64 = *(_QWORD *)(v61 + 24);
              if ( v64 )
              {
                v63 = v64 + 20 * v62;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v63 + 12), 1u);
            v65 = *(unsigned int *)(a1 + 12);
            v66 = 0LL;
            if ( (_DWORD)v65 != -1 )
            {
              v67 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
              if ( v67 )
              {
                v66 = (volatile signed __int32 *)(v67 + 20 * v65);
              }
            }
            _InterlockedAdd(v66, 1u);
          }
          goto LABEL_75;
        }
        v58 = 1;
      }
      else
      {
        v58 = v45;
      }
      BLFlushBatchOpContextEx(a1, v58, 0LL);
      v56 = (_DWORD *)(a1 + 56);
      v45 = 1;
    }
LABEL_75:
    *(_DWORD *)(a1 + 20) += v45;
    v56[2] += v45;
    if ( *(_BYTE *)(*(_QWORD *)v53 + 1LL) == (_BYTE)v45 )
    {
      v68 = *(unsigned int *)(a1 + 12);
      v69 = 0LL;
      if ( (_DWORD)v68 != -1 )
      {
        v70 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
        if ( v70 )
        {
          v69 = v70 + 20 * v68;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v69 + 14), v45);
      v71 = *(unsigned int *)(a1 + 12);
      v72 = 0LL;
      if ( (_DWORD)v71 != -1 )
      {
        v73 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
        if ( v73 )
        {
          v72 = v73 + 20 * v71;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v72 + 4), v45);
    }
    v74 = *((_QWORD *)v56 + 2);
    v75 = 3LL * v57;
    v76 = *(_DWORD *)(v74 + 24LL * v57 + 16) & 0xFFFFFFF2;
    *(_QWORD *)(v74 + 8 * v75) = v48;
    *(_WORD *)(v74 + 8 * v75 + 8) = v46;
    *(_DWORD *)(v74 + 8 * v75 + 16) = v76 | 2;
LABEL_90:
    v77 = (_WORD *)(a4 + 4);
    v78 = __ROR2__(pusResult, 8);
    if ( !a1 )
    {
LABEL_126:
      *v77 = v78;
      goto LABEL_127;
    }
    v79 = *(_QWORD *)v53;
    if ( *(_BYTE *)(*(_QWORD *)v53 + 1LL) == (_BYTE)v45 && !*(_BYTE *)(a1 + 4) )
    {
      v80 = *(unsigned int *)(a1 + 12);
      v81 = 0LL;
      *(_BYTE *)(a1 + 4) = v45;
      if ( (_DWORD)v80 != -1 )
      {
        v82 = *(_QWORD *)(v79 + 24);
        if ( v82 )
        {
          v81 = v82 + 20 * v80;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v81 + 16), v45);
    }
    v83 = *(_DWORD *)(*(_QWORD *)v53 + 4LL);
    if ( !v83 )
    {
      if ( *(_DWORD *)(a1 + 20) )
      {
        BLFlushBatchOpContextEx(a1, v45, 0LL);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)v53 + 32LL))();
        *v77 = v78;
        (*(void (**)(void))(*(_QWORD *)v53 + 40LL))();
        goto LABEL_127;
      }
      goto LABEL_126;
    }
    v84 = *(_DWORD **)(a1 + 32);
    v85 = v84[2];
    if ( v85 >= v84[3] )
    {
      v85 = 0;
      if ( *(_DWORD *)(a1 + 16) < v83 )
      {
        v87 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v53 + 64LL));
        v84 = v87;
        if ( v87 )
        {
          *(_QWORD *)v87 = 0LL;
          v45 = 1;
          v87[2] = 0;
          v88 = *(_DWORD *)(*(_QWORD *)v53 + 8LL);
          *((_QWORD *)v87 + 2) = v87 + 6;
          v87[3] = v88;
          **(_QWORD **)(a1 + 32) = v87;
          v89 = *(_QWORD *)v53;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v87;
          if ( *(_BYTE *)(v89 + 1) == 1 )
          {
            v90 = *(unsigned int *)(a1 + 12);
            v91 = 0LL;
            if ( (_DWORD)v90 != -1 )
            {
              v92 = *(_QWORD *)(v89 + 24);
              if ( v92 )
              {
                v91 = v92 + 20 * v90;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v91 + 12), 1u);
            v93 = *(unsigned int *)(a1 + 12);
            v94 = 0LL;
            if ( (_DWORD)v93 != -1 )
            {
              v95 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
              if ( v95 )
              {
                v94 = (volatile signed __int32 *)(v95 + 20 * v93);
              }
            }
            _InterlockedAdd(v94, 1u);
          }
          goto LABEL_117;
        }
        v86 = 1;
      }
      else
      {
        v86 = v45;
      }
      BLFlushBatchOpContextEx(a1, v86, 0LL);
      v84 = (_DWORD *)(a1 + 56);
      v45 = 1;
    }
LABEL_117:
    *(_DWORD *)(a1 + 20) += v45;
    v84[2] += v45;
    if ( *(_BYTE *)(*(_QWORD *)v53 + 1LL) == (_BYTE)v45 )
    {
      v96 = *(unsigned int *)(a1 + 12);
      v97 = 0LL;
      if ( (_DWORD)v96 != -1 )
      {
        v98 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
        if ( v98 )
        {
          v97 = v98 + 20 * v96;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v97 + 14), v45);
      v99 = *(unsigned int *)(a1 + 12);
      v100 = 0LL;
      if ( (_DWORD)v99 != -1 )
      {
        v101 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
        if ( v101 )
        {
          v100 = v101 + 20 * v99;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v100 + 4), v45);
    }
    v102 = *((_QWORD *)v84 + 2);
    v103 = 3LL * v85;
    v104 = *(_DWORD *)(v102 + 24LL * v85 + 16) & 0xFFFFFFF2;
    *(_QWORD *)(v102 + 8 * v103) = v77;
    *(_WORD *)(v102 + 8 * v103 + 8) = v78;
    *(_DWORD *)(v102 + 8 * v103 + 16) = v104 | 2;
LABEL_127:
    v105 = v42 - *(unsigned __int8 *)(a2 + 22);
    if ( (*(_BYTE *)(a2 + 23) & 1) != 0 )
    {
      v106 = __ROR2__(v105 - 40, 8);
      v107 = a3 + 2;
      if ( !a1 )
      {
        goto LABEL_165;
      }
      v108 = *(_QWORD *)v53;
      if ( *(_BYTE *)(*(_QWORD *)v53 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v109 = *(unsigned int *)(a1 + 12);
        v110 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v109 != -1 )
        {
          v111 = *(_QWORD *)(v108 + 24);
          if ( v111 )
          {
            v110 = v111 + 20 * v109;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v110 + 16), 1u);
      }
      v112 = *(_DWORD *)(*(_QWORD *)v53 + 4LL);
      if ( !v112 )
      {
        if ( *(_DWORD *)(a1 + 20) )
        {
          BLFlushBatchOpContextEx(a1, 1, 0LL);
        }
        if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
        {
          (*(void (**)(void))(*(_QWORD *)v53 + 32LL))();
          *v107 = v106;
LABEL_141:
          (*(void (**)(void))(*(_QWORD *)v53 + 40LL))();
          return v182;
        }
LABEL_165:
        *v107 = v106;
        return v182;
      }
      v113 = *(_DWORD **)(a1 + 32);
      v114 = v113[2];
      if ( v114 >= v113[3] )
      {
        v114 = 0;
        if ( *(_DWORD *)(a1 + 16) < v112
          && (v115 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v53 + 64LL)),
              (v113 = v115) != 0LL) )
        {
          *(_QWORD *)v115 = 0LL;
          v115[2] = 0;
          v116 = *(_DWORD *)(*(_QWORD *)v53 + 8LL);
          *((_QWORD *)v115 + 2) = v115 + 6;
          v115[3] = v116;
          **(_QWORD **)(a1 + 32) = v115;
          v117 = *(_QWORD *)v53;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v115;
          if ( *(_BYTE *)(v117 + 1) == 1 )
          {
            v118 = *(unsigned int *)(a1 + 12);
            v119 = 0LL;
            if ( (_DWORD)v118 != -1 )
            {
              v120 = *(_QWORD *)(v117 + 24);
              if ( v120 )
              {
                v119 = v120 + 20 * v118;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v119 + 12), 1u);
            v121 = *(unsigned int *)(a1 + 12);
            v122 = 0LL;
            if ( (_DWORD)v121 != -1 )
            {
              v123 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
              if ( v123 )
              {
                v122 = (volatile signed __int32 *)(v123 + 20 * v121);
              }
            }
            _InterlockedAdd(v122, 1u);
          }
        }
        else
        {
          BLFlushBatchOpContextEx(a1, 1, 0LL);
          v113 = (_DWORD *)(a1 + 56);
        }
      }
      ++*(_DWORD *)(a1 + 20);
      ++v113[2];
      if ( *(_BYTE *)(*(_QWORD *)v53 + 1LL) == 1 )
      {
        v124 = *(unsigned int *)(a1 + 12);
        v125 = 0LL;
        if ( (_DWORD)v124 != -1 )
        {
          v126 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
          if ( v126 )
          {
            v125 = v126 + 20 * v124;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v125 + 14), 1u);
        v127 = *(unsigned int *)(a1 + 12);
        if ( (_DWORD)v127 != -1 )
        {
          v128 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
          if ( v128 )
          {
            v7 = v128 + 20 * v127;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
      }
      v129 = *((_QWORD *)v113 + 2);
      v130 = 3LL * v114;
      *(_QWORD *)(v129 + 8 * v130) = v107;
      *(_WORD *)(v129 + 8 * v130 + 8) = v106;
LABEL_163:
      *(_DWORD *)(v129 + 8 * v130 + 16) = *(_DWORD *)(v129 + 8 * v130 + 16) & 0xFFFFFFF0 | 2;
      return v182;
    }
    v131 = __ROR2__(v105, 8);
    v132 = a3 + 1;
    if ( a1 )
    {
      v133 = *(_QWORD *)v53;
      if ( *(_BYTE *)(*(_QWORD *)v53 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v134 = *(unsigned int *)(a1 + 12);
        v135 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v134 != -1 )
        {
          v136 = *(_QWORD *)(v133 + 24);
          if ( v136 )
          {
            v135 = v136 + 20 * v134;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v135 + 16), 1u);
      }
      v137 = *(_DWORD *)(*(_QWORD *)v53 + 4LL);
      if ( v137 )
      {
        v138 = *(_DWORD **)(a1 + 32);
        v139 = v138[2];
        if ( v139 >= v138[3] )
        {
          v139 = 0;
          if ( *(_DWORD *)(a1 + 16) < v137
            && (v140 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v53 + 64LL)),
                (v138 = v140) != 0LL) )
          {
            *(_QWORD *)v140 = 0LL;
            v140[2] = 0;
            v141 = *(_DWORD *)(*(_QWORD *)v53 + 8LL);
            *((_QWORD *)v140 + 2) = v140 + 6;
            v140[3] = v141;
            **(_QWORD **)(a1 + 32) = v140;
            v142 = *(_QWORD *)v53;
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v140;
            if ( *(_BYTE *)(v142 + 1) == 1 )
            {
              v143 = *(unsigned int *)(a1 + 12);
              v144 = 0LL;
              if ( (_DWORD)v143 != -1 )
              {
                v145 = *(_QWORD *)(v142 + 24);
                if ( v145 )
                {
                  v144 = v145 + 20 * v143;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v144 + 12), 1u);
              v146 = *(unsigned int *)(a1 + 12);
              v147 = 0LL;
              if ( (_DWORD)v146 != -1 )
              {
                v148 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
                if ( v148 )
                {
                  v147 = (volatile signed __int32 *)(v148 + 20 * v146);
                }
              }
              _InterlockedAdd(v147, 1u);
            }
          }
          else
          {
            BLFlushBatchOpContextEx(a1, 1, 0LL);
            v138 = (_DWORD *)(a1 + 56);
          }
        }
        ++*(_DWORD *)(a1 + 20);
        ++v138[2];
        if ( *(_BYTE *)(*(_QWORD *)v53 + 1LL) == 1 )
        {
          v149 = *(unsigned int *)(a1 + 12);
          v150 = 0LL;
          if ( (_DWORD)v149 != -1 )
          {
            v151 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
            if ( v151 )
            {
              v150 = v151 + 20 * v149;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v150 + 14), 1u);
          v152 = *(unsigned int *)(a1 + 12);
          v153 = 0LL;
          if ( (_DWORD)v152 != -1 )
          {
            v154 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
            if ( v154 )
            {
              v153 = v154 + 20 * v152;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v153 + 4), 1u);
        }
        v155 = *((_QWORD *)v138 + 2);
        v156 = 3LL * v139;
        v157 = *(_DWORD *)(v155 + 24LL * v139 + 16) & 0xFFFFFFF2;
        *(_QWORD *)(v155 + 8 * v156) = v132;
        *(_WORD *)(v155 + 8 * v156 + 8) = v131;
        *(_DWORD *)(v155 + 8 * v156 + 16) = v157 | 2;
LABEL_201:
        v158 = a3 + 5;
        v159 = ~((v131
                + v181
                + (unsigned int)*(unsigned __int16 *)(a2 + 14)
                + __ROL4__(v131 + v181 + *(unsigned __int16 *)(a2 + 14), 16)) >> 16);
        if ( a1 )
        {
          v160 = *(_QWORD *)v53;
          if ( *(_BYTE *)(*(_QWORD *)v53 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
          {
            v161 = *(unsigned int *)(a1 + 12);
            v162 = 0LL;
            *(_BYTE *)(a1 + 4) = 1;
            if ( (_DWORD)v161 != -1 )
            {
              v163 = *(_QWORD *)(v160 + 24);
              if ( v163 )
              {
                v162 = v163 + 20 * v161;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v162 + 16), 1u);
          }
          v164 = *(_DWORD *)(*(_QWORD *)v53 + 4LL);
          if ( v164 )
          {
            v165 = *(_DWORD **)(a1 + 32);
            v166 = v165[2];
            if ( v166 >= v165[3] )
            {
              v166 = 0;
              if ( *(_DWORD *)(a1 + 16) < v164
                && (v167 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v53 + 64LL)),
                    (v165 = v167) != 0LL) )
              {
                *(_QWORD *)v167 = 0LL;
                v167[2] = 0;
                v168 = *(_DWORD *)(*(_QWORD *)v53 + 8LL);
                *((_QWORD *)v167 + 2) = v167 + 6;
                v167[3] = v168;
                **(_QWORD **)(a1 + 32) = v167;
                v169 = *(_QWORD *)v53;
                ++*(_DWORD *)(a1 + 16);
                *(_QWORD *)(a1 + 32) = v167;
                if ( *(_BYTE *)(v169 + 1) == 1 )
                {
                  v170 = *(unsigned int *)(a1 + 12);
                  v171 = 0LL;
                  if ( (_DWORD)v170 != -1 )
                  {
                    v172 = *(_QWORD *)(v169 + 24);
                    if ( v172 )
                    {
                      v171 = v172 + 20 * v170;
                    }
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v171 + 12), 1u);
                  v173 = *(unsigned int *)(a1 + 12);
                  v174 = 0LL;
                  if ( (_DWORD)v173 != -1 )
                  {
                    v175 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
                    if ( v175 )
                    {
                      v174 = (volatile signed __int32 *)(v175 + 20 * v173);
                    }
                  }
                  _InterlockedAdd(v174, 1u);
                }
              }
              else
              {
                BLFlushBatchOpContextEx(a1, 1, 0LL);
                v165 = (_DWORD *)(a1 + 56);
              }
            }
            ++*(_DWORD *)(a1 + 20);
            ++v165[2];
            if ( *(_BYTE *)(*(_QWORD *)v53 + 1LL) == 1 )
            {
              v176 = *(unsigned int *)(a1 + 12);
              v177 = 0LL;
              if ( (_DWORD)v176 != -1 )
              {
                v178 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
                if ( v178 )
                {
                  v177 = v178 + 20 * v176;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v177 + 14), 1u);
              v179 = *(unsigned int *)(a1 + 12);
              if ( (_DWORD)v179 != -1 )
              {
                v180 = *(_QWORD *)(*(_QWORD *)v53 + 24LL);
                if ( v180 )
                {
                  v7 = v180 + 20 * v179;
                }
              }
              _InterlockedAdd((volatile signed __int32 *)(v7 + 4), 1u);
            }
            v129 = *((_QWORD *)v165 + 2);
            v130 = 3LL * v166;
            *(_QWORD *)(v129 + 8 * v130) = v158;
            *(_WORD *)(v129 + 8 * v130 + 8) = v159;
            goto LABEL_163;
          }
          if ( *(_DWORD *)(a1 + 20) )
          {
            BLFlushBatchOpContextEx(a1, 1, 0LL);
          }
          if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
          {
            (*(void (**)(void))(*(_QWORD *)v53 + 32LL))();
            *v158 = v159;
            goto LABEL_141;
          }
        }
        *v158 = v159;
        return v182;
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        BLFlushBatchOpContextEx(a1, 1, 0LL);
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)v53 + 32LL))();
        *v132 = v131;
        (*(void (**)(void))(*(_QWORD *)v53 + 40LL))();
        goto LABEL_201;
      }
    }
    *v132 = v131;
    goto LABEL_201;
  }
  return result;
}
