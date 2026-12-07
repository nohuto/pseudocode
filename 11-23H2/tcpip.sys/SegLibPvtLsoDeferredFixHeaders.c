/*
 * XREFs of SegLibPvtLsoDeferredFixHeaders
 * Callers:
 *     SegLibCreateMultiNbNblClone
 * Callees:
 *     _guard_dispatch_icall_nop
 *     BLFlushBatchOpContextEx
 */

__int16 __fastcall SegLibPvtLsoDeferredFixHeaders(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  __int16 v7; // cx
  __int64 v8; // rdi
  __int64 v9; // r10
  __int64 v10; // r14
  char v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // eax
  char v18; // al
  char v19; // al
  __int64 v20; // r13
  _DWORD *v21; // rdx
  unsigned int v22; // r10d
  _DWORD *v23; // rax
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  volatile signed __int32 *v30; // rcx
  __int64 v31; // r8
  _DWORD *v32; // r12
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r8
  int v41; // eax
  char v42; // al
  char v43; // al
  char v44; // r15
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  unsigned int v49; // eax
  char v50; // al
  char v51; // al
  _QWORD *v52; // rdx
  unsigned int v53; // r10d
  _DWORD *v54; // rax
  int v55; // ecx
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r8
  __int64 v60; // r9
  volatile signed __int32 *v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rax
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // r8
  int v71; // eax
  char v72; // al
  char v73; // al
  __int64 v74; // r13
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  unsigned int v80; // eax
  _QWORD **v81; // r15
  _DWORD *v82; // r8
  unsigned int v83; // r13d
  _DWORD *v84; // rax
  int v85; // ecx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // r9
  volatile signed __int32 *v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // r9
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rdx
  int v101; // eax
  _QWORD **v102; // r13
  __int64 v103; // r10
  __int64 v104; // rdx
  _DWORD *v105; // r9
  __int64 v106; // r8
  __int64 v107; // rcx
  __int64 v108; // rax
  __int64 v109; // r8
  unsigned int v110; // eax
  _DWORD *v111; // r8
  unsigned int v112; // r15d
  _DWORD *v113; // rax
  int v114; // ecx
  __int64 v115; // rdx
  __int64 v116; // rcx
  __int64 v117; // rax
  __int64 v118; // rdx
  __int64 v119; // r9
  volatile signed __int32 *v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // r9
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // r9
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rcx
  __int64 v129; // rdx
  unsigned int v130; // eax
  unsigned int v131; // eax
  unsigned __int32 v132; // r11d
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rax
  __int64 v136; // rdx
  unsigned int v137; // eax
  _QWORD **v138; // r15
  _DWORD *v139; // r8
  unsigned int v140; // r10d
  _DWORD *v141; // rax
  int v142; // ecx
  __int64 v143; // rdx
  __int64 v144; // rcx
  __int64 v145; // rax
  __int64 v146; // rdx
  __int64 v147; // r9
  volatile signed __int32 *v148; // rcx
  __int64 v149; // rdx
  __int64 v150; // rcx
  __int64 v151; // rax
  __int64 v152; // rdx
  __int64 v153; // r9
  __int64 v154; // rcx
  __int64 v155; // rdx
  __int64 v156; // rcx
  __int64 v157; // rdx
  unsigned __int16 v158; // cx
  unsigned __int16 *v159; // r11
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rax
  __int64 v163; // rdx
  unsigned int v164; // eax
  _DWORD *v165; // r8
  unsigned int v166; // r10d
  _DWORD *v167; // rax
  int v168; // ecx
  __int64 v169; // rdx
  __int64 v170; // rcx
  __int64 v171; // rax
  __int64 v172; // rdx
  __int64 v173; // r9
  volatile signed __int32 *v174; // rcx
  __int64 v175; // rdx
  __int64 v176; // rcx
  __int64 v177; // rax
  __int64 v178; // rdx
  __int64 v179; // r9
  __int64 v180; // rcx
  __int64 v181; // rdx
  __int64 v182; // rcx
  __int64 v183; // rdx
  _WORD *v184; // r11
  unsigned int v185; // ecx
  int v186; // r10d
  __int64 v187; // rdx
  __int64 v188; // rcx
  __int64 v189; // rax
  __int64 v190; // rdx
  unsigned int v191; // eax
  _DWORD *v192; // r8
  unsigned int v193; // r13d
  _DWORD *v194; // rax
  int v195; // ecx
  __int64 v196; // rdx
  __int64 v197; // rcx
  __int64 v198; // rax
  __int64 v199; // rdx
  __int64 v200; // r9
  volatile signed __int32 *v201; // rcx
  __int64 v202; // rdx
  __int64 v203; // rcx
  __int64 v204; // rax
  __int64 v205; // rdx
  __int64 v206; // r9
  __int64 v207; // rcx
  __int64 v208; // rdx
  __int64 v209; // rcx
  __int64 v210; // rdx
  unsigned int v211; // eax
  __int64 v212; // r13
  __int16 v213; // cx
  _WORD *v214; // r13
  __int16 v215; // r10
  __int64 v216; // rcx
  __int64 v217; // r8
  __int64 v218; // rax
  __int64 v219; // rdx
  unsigned int v220; // eax
  _DWORD *v221; // r8
  unsigned int v222; // r15d
  _DWORD *v223; // rax
  int v224; // ecx
  __int64 v225; // rcx
  __int64 v226; // rax
  __int64 v227; // rdx
  __int64 v228; // r9
  volatile signed __int32 *v229; // rcx
  __int64 v230; // rdx
  __int64 v231; // r9
  __int64 v232; // rax
  __int64 v233; // rdx
  __int64 v234; // rcx
  __int64 v235; // rdx
  __int64 v236; // rcx
  __int64 v237; // rdx
  unsigned int v238; // eax
  unsigned __int16 *v239; // r10
  unsigned __int16 v240; // r11
  __int64 v241; // rdx
  __int64 v242; // rcx
  __int64 v243; // rax
  __int64 v244; // rdx
  unsigned int v245; // eax
  _DWORD *v246; // r8
  unsigned int v247; // r13d
  _DWORD *v248; // rax
  int v249; // ecx
  __int64 v250; // rdx
  __int64 v251; // rcx
  __int64 v252; // rax
  __int64 v253; // rdx
  __int64 v254; // r9
  volatile signed __int32 *v255; // rcx
  __int64 v256; // rdx
  __int64 v257; // r9
  __int64 v258; // rax
  __int64 v259; // rdx
  __int64 v260; // r9
  __int64 v261; // rcx
  __int64 v262; // rdx
  __int64 v263; // rcx
  __int64 v264; // rdx
  int v265; // eax
  _WORD *v266; // r10
  unsigned int v267; // r15d
  __int64 v268; // rcx
  __int64 v269; // r8
  __int64 v270; // rax
  __int64 v271; // rdx
  unsigned int v272; // eax
  _DWORD *v273; // r8
  unsigned int v274; // r13d
  _DWORD *v275; // rax
  __int64 v276; // rdx
  __int64 v277; // rcx
  __int64 v278; // rax
  __int64 v279; // rdx
  __int64 v280; // r9
  volatile signed __int32 *v281; // rcx
  __int64 v282; // rdx
  __int64 v283; // r9
  __int64 v284; // rax
  __int64 v285; // rdx
  __int64 v286; // rcx
  __int64 v287; // rdx
  __int64 v288; // rcx
  __int64 v289; // rdx
  unsigned int v290; // eax
  unsigned __int16 v292; // [rsp+20h] [rbp-58h]
  _QWORD **v293; // [rsp+28h] [rbp-50h]
  __int16 v294; // [rsp+80h] [rbp+8h]
  __int16 v295; // [rsp+80h] [rbp+8h]
  unsigned __int16 v296; // [rsp+80h] [rbp+8h]
  _WORD *v300; // [rsp+98h] [rbp+20h]
  _WORD *v301; // [rsp+98h] [rbp+20h]
  unsigned __int32 v302; // [rsp+A8h] [rbp+30h]
  __int16 v303; // [rsp+A8h] [rbp+30h]

  v7 = *(_WORD *)(a2 + 24);
  v8 = 0LL;
  v292 = -13108;
  v9 = a4;
  v10 = a1 + 80;
  if ( a5 == *(_DWORD *)(a2 + 8) )
  {
    v11 = *(_BYTE *)(a2 + 27) & 2;
    v294 = *(_WORD *)(a2 + 4) - a6 + v7;
    if ( !a1 )
    {
      goto LABEL_40;
    }
    v12 = *(_QWORD *)v10;
    if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
    {
      v13 = *(unsigned int *)(a1 + 12);
      v14 = 0LL;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v13 != -1 )
      {
        v15 = *(_QWORD *)(v12 + 24);
        if ( v15 )
        {
          v14 = v15 + 20 * v13;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v14 + 16), 1u);
    }
    v10 = a1 + 80;
    v16 = *(_QWORD *)(a1 + 80);
    v17 = *(_DWORD *)(v16 + 4);
    if ( v17 )
    {
      v20 = a1 + 32;
      v21 = *(_DWORD **)(a1 + 32);
      v293 = (_QWORD **)(a1 + 32);
      v22 = v21[2];
      if ( v22 >= v21[3] )
      {
        if ( *(_DWORD *)(a1 + 16) < v17
          && (v23 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v16 + 64)), (v21 = v23) != 0LL) )
        {
          *(_QWORD *)v23 = 0LL;
          v23[2] = 0;
          v24 = *(_DWORD *)(*(_QWORD *)v10 + 8LL);
          *((_QWORD *)v23 + 2) = v23 + 6;
          v23[3] = v24;
          **(_QWORD **)v20 = v23;
          v25 = *(_QWORD *)v10;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)v20 = v23;
          if ( *(_BYTE *)(v25 + 1) == 1 )
          {
            v26 = *(unsigned int *)(a1 + 12);
            v27 = 0LL;
            if ( (_DWORD)v26 != -1 )
            {
              v28 = *(_QWORD *)(v25 + 24);
              if ( v28 )
              {
                v27 = v28 + 20 * v26;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v27 + 12), 1u);
            v29 = *(unsigned int *)(a1 + 12);
            v30 = 0LL;
            if ( (_DWORD)v29 != -1 )
            {
              v31 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
              if ( v31 )
              {
                v30 = (volatile signed __int32 *)(v31 + 20 * v29);
              }
            }
            _InterlockedAdd(v30, 1u);
          }
        }
        else
        {
          BLFlushBatchOpContextEx(a1, 1, 0LL);
          v21 = (_DWORD *)(a1 + 56);
        }
        v22 = 0;
      }
      v32 = (_DWORD *)(a1 + 20);
      ++*(_DWORD *)(a1 + 20);
      ++v21[2];
      if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 )
      {
        v33 = *(unsigned int *)(a1 + 12);
        v34 = 0LL;
        if ( (_DWORD)v33 != -1 )
        {
          v35 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
          if ( v35 )
          {
            v34 = v35 + 20 * v33;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v34 + 14), 1u);
        v36 = *(unsigned int *)(a1 + 12);
        v37 = 0LL;
        if ( (_DWORD)v36 != -1 )
        {
          v38 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
          if ( v38 )
          {
            v37 = v38 + 20 * v36;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v37 + 4), 1u);
      }
      v39 = *((_QWORD *)v21 + 2);
      v40 = 3LL * v22;
      v41 = *(_DWORD *)(v39 + 24LL * v22 + 16);
      v9 = a4;
      *(_QWORD *)(v39 + 8 * v40) = a4;
      *(_DWORD *)(v39 + 8 * v40 + 8) = 104;
      *(_DWORD *)(v39 + 8 * v40 + 16) = v41 & 0xFFFFFFF0 | (5 - (v11 != 0));
      goto LABEL_45;
    }
    if ( *(_DWORD *)(a1 + 20) )
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v9 = a4;
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      v18 = *(_BYTE *)(a4 + 13);
      if ( v11 )
      {
        v19 = v18 | 1;
      }
      else
      {
        v19 = v18 & 0xFE;
      }
      *(_BYTE *)(a4 + 13) = v19;
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      v9 = a4;
    }
    else
    {
LABEL_40:
      v42 = *(_BYTE *)(v9 + 13);
      if ( v11 )
      {
        v43 = v42 | 1;
      }
      else
      {
        v43 = v42 & 0xFE;
      }
      *(_BYTE *)(v9 + 13) = v43;
    }
    v20 = a1 + 32;
    v293 = (_QWORD **)(a1 + 32);
    v32 = (_DWORD *)(a1 + 20);
LABEL_45:
    v44 = *(_BYTE *)(a2 + 27) & 4;
    if ( !a1 )
    {
      goto LABEL_83;
    }
    v45 = *(_QWORD *)v10;
    if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
    {
      v46 = *(unsigned int *)(a1 + 12);
      v47 = 0LL;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v46 != -1 )
      {
        v48 = *(_QWORD *)(v45 + 24);
        if ( v48 )
        {
          v47 = v48 + 20 * v46;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v47 + 16), 1u);
    }
    v49 = *(_DWORD *)(*(_QWORD *)v10 + 4LL);
    if ( v49 )
    {
      v52 = *(_QWORD **)v20;
      v53 = *(_DWORD *)(*(_QWORD *)v20 + 8LL);
      if ( v53 >= *(_DWORD *)(*(_QWORD *)v20 + 12LL) )
      {
        if ( *(_DWORD *)(a1 + 16) < v49
          && (v54 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v10 + 64LL)),
              (v52 = v54) != 0LL) )
        {
          *(_QWORD *)v54 = 0LL;
          v54[2] = 0;
          v55 = *(_DWORD *)(*(_QWORD *)v10 + 8LL);
          *((_QWORD *)v54 + 2) = v54 + 6;
          v54[3] = v55;
          **(_QWORD **)v20 = v54;
          v56 = *(_QWORD *)v10;
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)v20 = v54;
          if ( *(_BYTE *)(v56 + 1) == 1 )
          {
            v57 = *(unsigned int *)(a1 + 12);
            v58 = 0LL;
            if ( (_DWORD)v57 != -1 )
            {
              v59 = *(_QWORD *)(v56 + 24);
              if ( v59 )
              {
                v58 = v59 + 20 * v57;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v58 + 12), 1u);
            v60 = *(unsigned int *)(a1 + 12);
            v61 = 0LL;
            if ( (_DWORD)v60 != -1 )
            {
              v62 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
              if ( v62 )
              {
                v61 = (volatile signed __int32 *)(v62 + 20 * v60);
              }
            }
            _InterlockedAdd(v61, 1u);
          }
        }
        else
        {
          BLFlushBatchOpContextEx(a1, 1, 0LL);
          v52 = (_QWORD *)(a1 + 56);
        }
        v53 = 0;
      }
      ++*v32;
      ++*((_DWORD *)v52 + 2);
      if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 )
      {
        v63 = *(unsigned int *)(a1 + 12);
        v64 = 0LL;
        if ( (_DWORD)v63 != -1 )
        {
          v65 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
          if ( v65 )
          {
            v64 = v65 + 20 * v63;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v64 + 14), 1u);
        v66 = *(unsigned int *)(a1 + 12);
        v67 = 0LL;
        if ( (_DWORD)v66 != -1 )
        {
          v68 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
          if ( v68 )
          {
            v67 = v68 + 20 * v66;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)(v67 + 4), 1u);
      }
      v69 = v52[2];
      v70 = 3LL * v53;
      v71 = *(_DWORD *)(v69 + 24LL * v53 + 16);
      *(_DWORD *)(v69 + 8 * v70 + 8) = 107;
      *(_DWORD *)(v69 + 8 * v70 + 16) = v71 & 0xFFFFFFF0 | (5 - (v44 != 0));
      *(_QWORD *)(v69 + 8 * v70) = a4;
      goto LABEL_87;
    }
    if ( *v32 )
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v9 = a4;
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)v10 + 32LL))();
      v50 = *(_BYTE *)(a4 + 13);
      if ( v44 )
      {
        v51 = v50 | 8;
      }
      else
      {
        v51 = v50 & 0xF7;
      }
      *(_BYTE *)(a4 + 13) = v51;
      (*(void (**)(void))(*(_QWORD *)v10 + 40LL))();
    }
    else
    {
LABEL_83:
      v72 = *(_BYTE *)(v9 + 13);
      if ( v44 )
      {
        v73 = v72 | 8;
      }
      else
      {
        v73 = v72 & 0xF7;
      }
      *(_BYTE *)(v9 + 13) = v73;
    }
LABEL_87:
    v74 = a4;
    goto LABEL_160;
  }
  v294 = *(_WORD *)a2 + v7;
  if ( !a1 )
  {
    goto LABEL_123;
  }
  v75 = *(_QWORD *)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v76 = *(unsigned int *)(a1 + 12);
    v77 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v76 != -1 )
    {
      v78 = *(_QWORD *)(v75 + 24);
      if ( v78 )
      {
        v77 = v78 + 20 * v76;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v77 + 16), 1u);
  }
  v10 = a1 + 80;
  v79 = *(_QWORD *)(a1 + 80);
  v80 = *(_DWORD *)(v79 + 4);
  if ( v80 )
  {
    v81 = (_QWORD **)(a1 + 32);
    v82 = *(_DWORD **)(a1 + 32);
    v293 = (_QWORD **)(a1 + 32);
    v83 = v82[2];
    if ( v83 >= v82[3] )
    {
      v83 = 0;
      if ( *(_DWORD *)(a1 + 16) < v80
        && (v84 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v79 + 64)), (v82 = v84) != 0LL) )
      {
        *(_QWORD *)v84 = 0LL;
        v84[2] = 0;
        v85 = *(_DWORD *)(*(_QWORD *)v10 + 8LL);
        *((_QWORD *)v84 + 2) = v84 + 6;
        v84[3] = v85;
        **v81 = v84;
        v86 = *(_QWORD *)v10;
        ++*(_DWORD *)(a1 + 16);
        *v81 = v84;
        if ( *(_BYTE *)(v86 + 1) == 1 )
        {
          v87 = *(unsigned int *)(a1 + 12);
          v88 = 0LL;
          if ( (_DWORD)v87 != -1 )
          {
            v89 = *(_QWORD *)(v86 + 24);
            if ( v89 )
            {
              v88 = v89 + 20 * v87;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v88 + 12), 1u);
          v90 = *(unsigned int *)(a1 + 12);
          v91 = 0LL;
          if ( (_DWORD)v90 != -1 )
          {
            v92 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
            if ( v92 )
            {
              v91 = (volatile signed __int32 *)(v92 + 20 * v90);
            }
          }
          _InterlockedAdd(v91, 1u);
        }
      }
      else
      {
        BLFlushBatchOpContextEx(a1, 1, 0LL);
        v82 = (_DWORD *)(a1 + 56);
      }
      v9 = a4;
    }
    v32 = (_DWORD *)(a1 + 20);
    ++*(_DWORD *)(a1 + 20);
    ++v82[2];
    if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 )
    {
      v93 = *(unsigned int *)(a1 + 12);
      v94 = 0LL;
      if ( (_DWORD)v93 != -1 )
      {
        v95 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
        if ( v95 )
        {
          v94 = v95 + 20 * v93;
        }
      }
      _InterlockedAdd16((volatile signed __int16 *)(v94 + 14), 1u);
      v96 = *(unsigned int *)(a1 + 12);
      v97 = 0LL;
      if ( (_DWORD)v96 != -1 )
      {
        v98 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
        if ( v98 )
        {
          v97 = v98 + 20 * v96;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)(v97 + 4), 1u);
    }
    v99 = *((_QWORD *)v82 + 2);
    v100 = 3LL * v83;
    v101 = *(_DWORD *)(v99 + 24LL * v83 + 16);
    v102 = (_QWORD **)(a1 + 32);
    *(_QWORD *)(v99 + 8 * v100) = v9;
    *(_DWORD *)(v99 + 8 * v100 + 8) = 104;
    *(_DWORD *)(v99 + 8 * v100 + 16) = v101 & 0xFFFFFFF0 | 5;
    v103 = a1 + 32;
    v104 = a1 + 80;
    v105 = (_DWORD *)(a1 + 20);
    goto LABEL_125;
  }
  if ( *(_DWORD *)(a1 + 20) )
  {
    BLFlushBatchOpContextEx(a1, 1, 0LL);
    v9 = a4;
  }
  if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
  {
    (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
    *(_BYTE *)(a4 + 13) &= ~1u;
    (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
  }
  else
  {
LABEL_123:
    *(_BYTE *)(v9 + 13) &= ~1u;
  }
  v81 = (_QWORD **)(a1 + 32);
  v293 = (_QWORD **)(a1 + 32);
  v32 = (_DWORD *)(a1 + 20);
  v102 = (_QWORD **)(a1 + 32);
  v103 = a1 + 32;
  v105 = (_DWORD *)(a1 + 20);
  v104 = v10;
  if ( !a1 )
  {
    goto LABEL_158;
  }
LABEL_125:
  v106 = *(_QWORD *)v104;
  if ( *(_BYTE *)(*(_QWORD *)v104 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v107 = *(unsigned int *)(a1 + 12);
    v108 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v107 != -1 )
    {
      v109 = *(_QWORD *)(v106 + 24);
      if ( v109 )
      {
        v108 = v109 + 20 * v107;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v108 + 16), 1u);
  }
  v110 = *(_DWORD *)(*(_QWORD *)v104 + 4LL);
  if ( !v110 )
  {
    if ( *v105 )
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)v10 + 32LL))();
      v74 = a4;
      *(_BYTE *)(a4 + 13) &= ~8u;
      (*(void (**)(void))(*(_QWORD *)v10 + 40LL))();
LABEL_159:
      v293 = v81;
      goto LABEL_160;
    }
LABEL_158:
    v74 = a4;
    *(_BYTE *)(a4 + 13) &= ~8u;
    goto LABEL_159;
  }
  v111 = *(_DWORD **)v103;
  v112 = *(_DWORD *)(*(_QWORD *)v103 + 8LL);
  if ( v112 >= *(_DWORD *)(*(_QWORD *)v103 + 12LL) )
  {
    v112 = 0;
    if ( *(_DWORD *)(a1 + 16) < v110
      && (v113 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v104 + 64LL)),
          (v111 = v113) != 0LL) )
    {
      *(_QWORD *)v113 = 0LL;
      v113[2] = 0;
      v114 = *(_DWORD *)(*(_QWORD *)v10 + 8LL);
      *((_QWORD *)v113 + 2) = v113 + 6;
      v113[3] = v114;
      **v102 = v113;
      v115 = *(_QWORD *)v10;
      ++*(_DWORD *)(a1 + 16);
      *v102 = v113;
      if ( *(_BYTE *)(v115 + 1) == 1 )
      {
        v116 = *(unsigned int *)(a1 + 12);
        v117 = 0LL;
        if ( (_DWORD)v116 != -1 )
        {
          v118 = *(_QWORD *)(v115 + 24);
          if ( v118 )
          {
            v117 = v118 + 20 * v116;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v117 + 12), 1u);
        v119 = *(unsigned int *)(a1 + 12);
        v120 = 0LL;
        if ( (_DWORD)v119 != -1 )
        {
          v121 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
          if ( v121 )
          {
            v120 = (volatile signed __int32 *)(v121 + 20 * v119);
          }
        }
        _InterlockedAdd(v120, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v111 = (_DWORD *)(a1 + 56);
    }
  }
  ++*v32;
  ++v111[2];
  if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 )
  {
    v122 = *(unsigned int *)(a1 + 12);
    v123 = 0LL;
    if ( (_DWORD)v122 != -1 )
    {
      v124 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
      if ( v124 )
      {
        v123 = v124 + 20 * v122;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v123 + 14), 1u);
    v125 = *(unsigned int *)(a1 + 12);
    v126 = 0LL;
    if ( (_DWORD)v125 != -1 )
    {
      v127 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
      if ( v127 )
      {
        v126 = v127 + 20 * v125;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v126 + 4), 1u);
  }
  v128 = *((_QWORD *)v111 + 2);
  v129 = 3LL * v112;
  v74 = a4;
  v130 = *(_DWORD *)(v128 + 24LL * v112 + 16) & 0xFFFFFFF0 | 5;
  *(_QWORD *)(v128 + 8 * v129) = a4;
  *(_DWORD *)(v128 + 8 * v129 + 16) = v130;
  *(_DWORD *)(v128 + 8 * v129 + 8) = 107;
LABEL_160:
  LOWORD(v131) = a2;
  v132 = _byteswap_ulong(*(_DWORD *)(a2 + 12) + a6);
  v302 = v132;
  if ( !a1 )
  {
    goto LABEL_195;
  }
  v133 = *(_QWORD *)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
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
  v137 = *(_DWORD *)(*(_QWORD *)v10 + 4LL);
  if ( !v137 )
  {
    if ( *v32 )
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v132 = v302;
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (v131 = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (**)(void))(*(_QWORD *)v10 + 32LL))();
      *(_DWORD *)(v74 + 4) = v302;
      LOWORD(v131) = (*(__int64 (**)(void))(*(_QWORD *)v10 + 40LL))();
LABEL_196:
      v138 = v293;
      goto LABEL_197;
    }
LABEL_195:
    *(_DWORD *)(v74 + 4) = v132;
    goto LABEL_196;
  }
  v138 = v293;
  v139 = *v293;
  v140 = *((_DWORD *)*v293 + 2);
  if ( v140 >= *((_DWORD *)*v293 + 3) )
  {
    if ( *(_DWORD *)(a1 + 16) < v137
      && (v141 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v10 + 64LL)), (v139 = v141) != 0LL) )
    {
      *(_QWORD *)v141 = 0LL;
      v141[2] = 0;
      v142 = *(_DWORD *)(*(_QWORD *)v10 + 8LL);
      *((_QWORD *)v141 + 2) = v141 + 6;
      v141[3] = v142;
      **v293 = v141;
      v143 = *(_QWORD *)v10;
      ++*(_DWORD *)(a1 + 16);
      *v293 = v141;
      if ( *(_BYTE *)(v143 + 1) == 1 )
      {
        v144 = *(unsigned int *)(a1 + 12);
        v145 = 0LL;
        if ( (_DWORD)v144 != -1 )
        {
          v146 = *(_QWORD *)(v143 + 24);
          if ( v146 )
          {
            v145 = v146 + 20 * v144;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v145 + 12), 1u);
        v147 = *(unsigned int *)(a1 + 12);
        v148 = 0LL;
        if ( (_DWORD)v147 != -1 )
        {
          v149 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
          if ( v149 )
          {
            v148 = (volatile signed __int32 *)(v149 + 20 * v147);
          }
        }
        _InterlockedAdd(v148, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v139 = (_DWORD *)(a1 + 56);
    }
    v132 = v302;
    v140 = 0;
  }
  ++*v32;
  ++v139[2];
  if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 )
  {
    v150 = *(unsigned int *)(a1 + 12);
    v151 = 0LL;
    if ( (_DWORD)v150 != -1 )
    {
      v152 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
      if ( v152 )
      {
        v151 = v152 + 20 * v150;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v151 + 14), 1u);
    v153 = *(unsigned int *)(a1 + 12);
    v154 = 0LL;
    if ( (_DWORD)v153 != -1 )
    {
      v155 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
      if ( v155 )
      {
        v154 = v155 + 20 * v153;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v154 + 4), 1u);
  }
  v156 = *((_QWORD *)v139 + 2);
  v157 = 3LL * v140;
  v131 = *(_DWORD *)(v156 + 24LL * v140 + 16) & 0xFFFFFFF3;
  *(_DWORD *)(v156 + 8 * v157 + 8) = v132;
  *(_DWORD *)(v156 + 8 * v157 + 16) = v131 | 3;
  LOWORD(v131) = v74 + 4;
  *(_QWORD *)(v156 + 8 * v157) = v74 + 4;
LABEL_197:
  if ( (*(_BYTE *)(a2 + 27) & 1) != 0 )
  {
    goto LABEL_234;
  }
  LOWORD(v131) = *(_WORD *)(a2 + 16) + a5;
  v158 = __ROR2__(v131 & 0x7FFF, 8);
  v159 = (unsigned __int16 *)(a3 + 4);
  v292 = v158;
  if ( !a1 )
  {
LABEL_233:
    *v159 = v158;
    goto LABEL_234;
  }
  v160 = *(_QWORD *)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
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
  v164 = *(_DWORD *)(*(_QWORD *)v10 + 4LL);
  if ( !v164 )
  {
    if ( *v32 )
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v159 = (unsigned __int16 *)(a3 + 4);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (v158 = v292, v131 = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (**)(void))(*(_QWORD *)v10 + 32LL))();
      *(_WORD *)(a3 + 4) = v292;
      LOWORD(v131) = (*(__int64 (**)(void))(*(_QWORD *)v10 + 40LL))();
      goto LABEL_234;
    }
    goto LABEL_233;
  }
  v165 = *v138;
  v166 = *((_DWORD *)*v138 + 2);
  if ( v166 >= *((_DWORD *)*v138 + 3) )
  {
    if ( *(_DWORD *)(a1 + 16) < v164
      && (v167 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v10 + 64LL)), (v165 = v167) != 0LL) )
    {
      *(_QWORD *)v167 = 0LL;
      v167[2] = 0;
      v168 = *(_DWORD *)(*(_QWORD *)v10 + 8LL);
      *((_QWORD *)v167 + 2) = v167 + 6;
      v167[3] = v168;
      **v138 = v167;
      v169 = *(_QWORD *)v10;
      ++*(_DWORD *)(a1 + 16);
      *v138 = v167;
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
          v175 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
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
    v159 = (unsigned __int16 *)(a3 + 4);
    v166 = 0;
  }
  ++*v32;
  ++v165[2];
  if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 )
  {
    v176 = *(unsigned int *)(a1 + 12);
    v177 = 0LL;
    if ( (_DWORD)v176 != -1 )
    {
      v178 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
      if ( v178 )
      {
        v177 = v178 + 20 * v176;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v177 + 14), 1u);
    v179 = *(unsigned int *)(a1 + 12);
    v180 = 0LL;
    if ( (_DWORD)v179 != -1 )
    {
      v181 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
      if ( v181 )
      {
        v180 = v181 + 20 * v179;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v180 + 4), 1u);
  }
  v182 = *((_QWORD *)v165 + 2);
  v183 = 3LL * v166;
  v131 = *(_DWORD *)(v182 + 24LL * v166 + 16) & 0xFFFFFFF0 | 2;
  *(_QWORD *)(v182 + 8 * v183) = v159;
  *(_DWORD *)(v182 + 8 * v183 + 16) = v131;
  *(_WORD *)(v182 + 8 * v183 + 8) = v292;
LABEL_234:
  if ( (*(_BYTE *)(a2 + 27) & 0x10) != 0 )
  {
    return v131;
  }
  v184 = (_WORD *)(v74 + 16);
  v185 = *(unsigned __int16 *)(a2 + 20) + (unsigned __int16)__ROR2__(v294 - *(_WORD *)(a2 + 22), 8);
  v300 = (_WORD *)(v74 + 16);
  v186 = (unsigned __int16)v185 + HIWORD(v185);
  v303 = v186;
  if ( !a1 )
  {
LABEL_270:
    *v184 = v186;
    goto LABEL_271;
  }
  v187 = *(_QWORD *)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v188 = *(unsigned int *)(a1 + 12);
    v189 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v188 != -1 )
    {
      v190 = *(_QWORD *)(v187 + 24);
      if ( v190 )
      {
        v189 = v190 + 20 * v188;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v189 + 16), 1u);
  }
  v191 = *(_DWORD *)(*(_QWORD *)v10 + 4LL);
  if ( !v191 )
  {
    if ( *v32 )
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      LOWORD(v186) = v303;
      v184 = (_WORD *)(v74 + 16);
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)v10 + 32LL))();
      *v300 = v303;
      (*(void (**)(void))(*(_QWORD *)v10 + 40LL))();
      goto LABEL_271;
    }
    goto LABEL_270;
  }
  v192 = *v138;
  v193 = *((_DWORD *)*v138 + 2);
  if ( v193 >= *((_DWORD *)*v138 + 3) )
  {
    v193 = 0;
    if ( *(_DWORD *)(a1 + 16) < v191
      && (v194 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v10 + 64LL)), (v192 = v194) != 0LL) )
    {
      *(_QWORD *)v194 = 0LL;
      v194[2] = 0;
      v195 = *(_DWORD *)(*(_QWORD *)v10 + 8LL);
      *((_QWORD *)v194 + 2) = v194 + 6;
      v194[3] = v195;
      **v138 = v194;
      v196 = *(_QWORD *)v10;
      ++*(_DWORD *)(a1 + 16);
      *v138 = v194;
      if ( *(_BYTE *)(v196 + 1) == 1 )
      {
        v197 = *(unsigned int *)(a1 + 12);
        v198 = 0LL;
        if ( (_DWORD)v197 != -1 )
        {
          v199 = *(_QWORD *)(v196 + 24);
          if ( v199 )
          {
            v198 = v199 + 20 * v197;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v198 + 12), 1u);
        v200 = *(unsigned int *)(a1 + 12);
        v201 = 0LL;
        if ( (_DWORD)v200 != -1 )
        {
          v202 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
          if ( v202 )
          {
            v201 = (volatile signed __int32 *)(v202 + 20 * v200);
          }
        }
        _InterlockedAdd(v201, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v192 = (_DWORD *)(a1 + 56);
    }
    v184 = v300;
    LOWORD(v186) = v303;
  }
  ++*v32;
  ++v192[2];
  if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 )
  {
    v203 = *(unsigned int *)(a1 + 12);
    v204 = 0LL;
    if ( (_DWORD)v203 != -1 )
    {
      v205 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
      if ( v205 )
      {
        v204 = v205 + 20 * v203;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v204 + 14), 1u);
    v206 = *(unsigned int *)(a1 + 12);
    v207 = 0LL;
    if ( (_DWORD)v206 != -1 )
    {
      v208 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
      if ( v208 )
      {
        v207 = v208 + 20 * v206;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v207 + 4), 1u);
  }
  v209 = *((_QWORD *)v192 + 2);
  v210 = 3LL * v193;
  v211 = *(_DWORD *)(v209 + 24LL * v193 + 16) & 0xFFFFFFF2;
  *(_QWORD *)(v209 + 8 * v210) = v184;
  *(_WORD *)(v209 + 8 * v210 + 8) = v186;
  *(_DWORD *)(v209 + 8 * v210 + 16) = v211 | 2;
LABEL_271:
  LOWORD(v131) = a2;
  v212 = a3;
  v213 = *(unsigned __int8 *)(a2 + 26);
  if ( (*(_BYTE *)(a2 + 27) & 1) == 0 )
  {
    v239 = (unsigned __int16 *)(a3 + 2);
    v240 = __ROR2__(v294 - v213, 8);
    v296 = v240;
    if ( a1 )
    {
      v241 = *(_QWORD *)v10;
      if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v242 = *(unsigned int *)(a1 + 12);
        v243 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v242 != -1 )
        {
          v244 = *(_QWORD *)(v241 + 24);
          if ( v244 )
          {
            v243 = v244 + 20 * v242;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v243 + 16), 1u);
      }
      v245 = *(_DWORD *)(*(_QWORD *)v10 + 4LL);
      if ( v245 )
      {
        v246 = *v138;
        v247 = *((_DWORD *)*v138 + 2);
        if ( v247 >= *((_DWORD *)*v138 + 3) )
        {
          v247 = 0;
          if ( *(_DWORD *)(a1 + 16) < v245
            && (v248 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v10 + 64LL)),
                (v246 = v248) != 0LL) )
          {
            *(_QWORD *)v248 = 0LL;
            v248[2] = 0;
            v249 = *(_DWORD *)(*(_QWORD *)v10 + 8LL);
            *((_QWORD *)v248 + 2) = v248 + 6;
            v248[3] = v249;
            **v138 = v248;
            v250 = *(_QWORD *)v10;
            ++*(_DWORD *)(a1 + 16);
            *v138 = v248;
            if ( *(_BYTE *)(v250 + 1) == 1 )
            {
              v251 = *(unsigned int *)(a1 + 12);
              v252 = 0LL;
              if ( (_DWORD)v251 != -1 )
              {
                v253 = *(_QWORD *)(v250 + 24);
                if ( v253 )
                {
                  v252 = v253 + 20 * v251;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v252 + 12), 1u);
              v254 = *(unsigned int *)(a1 + 12);
              v255 = 0LL;
              if ( (_DWORD)v254 != -1 )
              {
                v256 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
                if ( v256 )
                {
                  v255 = (volatile signed __int32 *)(v256 + 20 * v254);
                }
              }
              _InterlockedAdd(v255, 1u);
            }
          }
          else
          {
            BLFlushBatchOpContextEx(a1, 1, 0LL);
            v246 = (_DWORD *)(a1 + 56);
          }
          v240 = v296;
          v239 = (unsigned __int16 *)(a3 + 2);
        }
        ++*v32;
        ++v246[2];
        if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 )
        {
          v257 = *(unsigned int *)(a1 + 12);
          v258 = 0LL;
          if ( (_DWORD)v257 != -1 )
          {
            v259 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
            if ( v259 )
            {
              v258 = v259 + 20 * v257;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v258 + 14), 1u);
          v260 = *(unsigned int *)(a1 + 12);
          v261 = 0LL;
          if ( (_DWORD)v260 != -1 )
          {
            v262 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
            if ( v262 )
            {
              v261 = v262 + 20 * v260;
            }
          }
          _InterlockedAdd((volatile signed __int32 *)(v261 + 4), 1u);
        }
        v263 = *((_QWORD *)v246 + 2);
        v264 = 3LL * v247;
        v265 = *(_DWORD *)(v263 + 24LL * v247 + 16);
        v212 = a3;
        *(_QWORD *)(v263 + 8 * v264) = v239;
        *(_DWORD *)(v263 + 8 * v264 + 16) = v265 & 0xFFFFFFF0 | 2;
        *(_WORD *)(v263 + 8 * v264 + 8) = v240;
LABEL_345:
        v266 = (_WORD *)(v212 + 10);
        v301 = (_WORD *)(v212 + 10);
        LOWORD(v131) = v240;
        v267 = ~((v240
                + v292
                + (unsigned int)*(unsigned __int16 *)(a2 + 18)
                + __ROL4__(v240 + v292 + *(unsigned __int16 *)(a2 + 18), 16)) >> 16);
        if ( a1 )
        {
          v268 = *(_QWORD *)v10;
          if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
          {
            v269 = *(unsigned int *)(a1 + 12);
            v270 = 0LL;
            *(_BYTE *)(a1 + 4) = 1;
            if ( (_DWORD)v269 != -1 )
            {
              v271 = *(_QWORD *)(v268 + 24);
              if ( v271 )
              {
                v270 = v271 + 20 * v269;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v270 + 16), 1u);
          }
          v272 = *(_DWORD *)(*(_QWORD *)v10 + 4LL);
          if ( v272 )
          {
            v273 = *v293;
            v274 = *((_DWORD *)*v293 + 2);
            if ( v274 >= *((_DWORD *)*v293 + 3) )
            {
              v274 = 0;
              if ( *(_DWORD *)(a1 + 16) < v272
                && (v275 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v10 + 64LL)),
                    (v273 = v275) != 0LL) )
              {
                *(_QWORD *)v275 = 0LL;
                v275[2] = 0;
                v275[3] = *(_DWORD *)(*(_QWORD *)v10 + 8LL);
                *((_QWORD *)v275 + 2) = v275 + 6;
                **v293 = v275;
                v276 = *(_QWORD *)v10;
                ++*(_DWORD *)(a1 + 16);
                *v293 = v275;
                if ( *(_BYTE *)(v276 + 1) == 1 )
                {
                  v277 = *(unsigned int *)(a1 + 12);
                  v278 = 0LL;
                  if ( (_DWORD)v277 != -1 )
                  {
                    v279 = *(_QWORD *)(v276 + 24);
                    if ( v279 )
                    {
                      v278 = v279 + 20 * v277;
                    }
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v278 + 12), 1u);
                  v280 = *(unsigned int *)(a1 + 12);
                  v281 = 0LL;
                  if ( (_DWORD)v280 != -1 )
                  {
                    v282 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
                    if ( v282 )
                    {
                      v281 = (volatile signed __int32 *)(v282 + 20 * v280);
                    }
                  }
                  _InterlockedAdd(v281, 1u);
                }
              }
              else
              {
                BLFlushBatchOpContextEx(a1, 1, 0LL);
                v273 = (_DWORD *)(a1 + 56);
              }
              v266 = v301;
            }
            ++*v32;
            ++v273[2];
            if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 )
            {
              v283 = *(unsigned int *)(a1 + 12);
              v284 = 0LL;
              if ( (_DWORD)v283 != -1 )
              {
                v285 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
                if ( v285 )
                {
                  v284 = v285 + 20 * v283;
                }
              }
              _InterlockedAdd16((volatile signed __int16 *)(v284 + 14), 1u);
              v286 = *(unsigned int *)(a1 + 12);
              if ( (_DWORD)v286 != -1 )
              {
                v287 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
                if ( v287 )
                {
                  v8 = v287 + 20 * v286;
                }
              }
              _InterlockedAdd((volatile signed __int32 *)(v8 + 4), 1u);
            }
            v288 = *((_QWORD *)v273 + 2);
            v289 = 3LL * v274;
            v290 = *(_DWORD *)(v288 + 24LL * v274 + 16) & 0xFFFFFFF2;
            *(_QWORD *)(v288 + 8 * v289) = v266;
            v131 = v290 | 2;
            *(_WORD *)(v288 + 8 * v289 + 8) = v267;
            *(_DWORD *)(v288 + 8 * v289 + 16) = v131;
            return v131;
          }
          if ( *v32 )
          {
            BLFlushBatchOpContextEx(a1, 1, 0LL);
            v266 = (_WORD *)(v212 + 10);
          }
          if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (v131 = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
          {
            (*(void (**)(void))(*(_QWORD *)v10 + 32LL))();
            *(_WORD *)(v212 + 10) = v267;
            goto LABEL_285;
          }
        }
        *v266 = v267;
        return v131;
      }
      if ( *v32 )
      {
        BLFlushBatchOpContextEx(a1, 1, 0LL);
        v239 = (unsigned __int16 *)(a3 + 2);
        v240 = v296;
      }
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)v10 + 32LL))();
        *(_WORD *)(a3 + 2) = v296;
        (*(void (**)(void))(*(_QWORD *)v10 + 40LL))();
        v240 = v296;
        goto LABEL_345;
      }
    }
    *v239 = v240;
    goto LABEL_345;
  }
  v214 = (_WORD *)(a3 + 4);
  v215 = __ROR2__(v294 - v213 - 40, 8);
  v295 = v215;
  if ( !a1 )
  {
    goto LABEL_308;
  }
  v216 = *(_QWORD *)v10;
  if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v217 = *(unsigned int *)(a1 + 12);
    v218 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v217 != -1 )
    {
      v219 = *(_QWORD *)(v216 + 24);
      if ( v219 )
      {
        v218 = v219 + 20 * v217;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v218 + 16), 1u);
  }
  v220 = *(_DWORD *)(*(_QWORD *)v10 + 4LL);
  if ( !v220 )
  {
    if ( *v32 )
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v215 = v295;
    }
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (v131 = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (**)(void))(*(_QWORD *)v10 + 32LL))();
      *v214 = v295;
LABEL_285:
      LOWORD(v131) = (*(__int64 (**)(void))(*(_QWORD *)v10 + 40LL))();
      return v131;
    }
LABEL_308:
    *v214 = v215;
    return v131;
  }
  v221 = *v138;
  v222 = *((_DWORD *)*v138 + 2);
  if ( v222 >= v221[3] )
  {
    v222 = 0;
    if ( *(_DWORD *)(a1 + 16) < v220
      && (v223 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(*(_QWORD *)v10 + 64LL)), (v221 = v223) != 0LL) )
    {
      *(_QWORD *)v223 = 0LL;
      v223[2] = 0;
      v224 = *(_DWORD *)(*(_QWORD *)v10 + 8LL);
      *((_QWORD *)v223 + 2) = v223 + 6;
      v223[3] = v224;
      **v293 = v223;
      ++*(_DWORD *)(a1 + 16);
      *v293 = v223;
      if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 )
      {
        v225 = *(unsigned int *)(a1 + 12);
        v226 = 0LL;
        if ( (_DWORD)v225 != -1 )
        {
          v227 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
          if ( v227 )
          {
            v226 = v227 + 20 * v225;
          }
        }
        _InterlockedAdd16((volatile signed __int16 *)(v226 + 12), 1u);
        v228 = *(unsigned int *)(a1 + 12);
        v229 = 0LL;
        if ( (_DWORD)v228 != -1 )
        {
          v230 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
          if ( v230 )
          {
            v229 = (volatile signed __int32 *)(v230 + 20 * v228);
          }
        }
        _InterlockedAdd(v229, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v221 = (_DWORD *)(a1 + 56);
    }
    v215 = v295;
  }
  ++*v32;
  ++v221[2];
  if ( *(_BYTE *)(*(_QWORD *)v10 + 1LL) == 1 )
  {
    v231 = *(unsigned int *)(a1 + 12);
    v232 = 0LL;
    if ( (_DWORD)v231 != -1 )
    {
      v233 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
      if ( v233 )
      {
        v232 = v233 + 20 * v231;
      }
    }
    _InterlockedAdd16((volatile signed __int16 *)(v232 + 14), 1u);
    v234 = *(unsigned int *)(a1 + 12);
    if ( (_DWORD)v234 != -1 )
    {
      v235 = *(_QWORD *)(*(_QWORD *)v10 + 24LL);
      if ( v235 )
      {
        v8 = v235 + 20 * v234;
      }
    }
    _InterlockedAdd((volatile signed __int32 *)(v8 + 4), 1u);
  }
  v236 = *((_QWORD *)v221 + 2);
  v237 = 3LL * v222;
  v238 = *(_DWORD *)(v236 + 24LL * v222 + 16) & 0xFFFFFFF2;
  *(_QWORD *)(v236 + 8 * v237) = v214;
  v131 = v238 | 2;
  *(_WORD *)(v236 + 8 * v237 + 8) = v215;
  *(_DWORD *)(v236 + 8 * v237 + 16) = v131;
  return v131;
}
