/*
 * XREFs of SegLibPvtLsoDeferredFixHeaders @ 0x1C01CD9EC
 * Callers:
 *     SegLibCreateMultiNbNblClone @ 0x1C01CBAF0 (SegLibCreateMultiNbNblClone.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C016C4BC (ExAllocateFromNPagedLookasideList.c)
 *     BLFlushBatchOpContextEx @ 0x1C01CB71C (BLFlushBatchOpContextEx.c)
 */

unsigned int __fastcall SegLibPvtLsoDeferredFixHeaders(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 v6; // rdi
  __int16 v8; // cx
  char v10; // r14
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // eax
  char v17; // al
  char v18; // al
  _DWORD *v19; // rdx
  unsigned int v20; // ebp
  _DWORD *v21; // rax
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  volatile signed __int32 *v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rax
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // r8
  int v39; // eax
  char v40; // al
  char v41; // al
  char v42; // bp
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rdx
  unsigned int v48; // eax
  char v49; // al
  char v50; // al
  unsigned int result; // eax
  _DWORD *v52; // rdx
  unsigned int v53; // r14d
  _DWORD *v54; // rax
  int v55; // ecx
  __int64 v56; // r8
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r8
  __int64 v60; // r9
  volatile signed __int32 *v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // r9
  __int64 v65; // rax
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rdx
  __int64 v71; // r8
  int v72; // eax
  int v73; // eax
  __int64 v74; // rax
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // rdx
  unsigned int v79; // eax
  _DWORD *v80; // r8
  unsigned int v81; // ebp
  _DWORD *v82; // rax
  int v83; // ecx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // r9
  volatile signed __int32 *v89; // rcx
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r9
  __int64 v93; // rax
  __int64 v94; // rdx
  __int64 v95; // r9
  __int64 v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int64 v99; // rdx
  unsigned int v100; // eax
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // r8
  __int64 v104; // rcx
  __int64 v105; // rdx
  unsigned int v106; // eax
  _DWORD *v107; // r8
  unsigned int v108; // ebp
  _DWORD *v109; // rax
  int v110; // ecx
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rax
  __int64 v114; // rdx
  __int64 v115; // r9
  volatile signed __int32 *v116; // rcx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // r9
  __int64 v120; // rax
  __int64 v121; // rdx
  __int64 v122; // r9
  __int64 v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rdx
  unsigned int v127; // eax
  __int64 v128; // rbp
  unsigned __int32 *v129; // r15
  unsigned __int32 v130; // r14d
  __int64 v131; // rax
  __int64 v132; // rcx
  __int64 v133; // r8
  __int64 v134; // rcx
  __int64 v135; // rdx
  unsigned int v136; // eax
  _DWORD *v137; // r8
  unsigned int v138; // ebp
  _DWORD *v139; // rax
  int v140; // ecx
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rax
  __int64 v144; // rdx
  __int64 v145; // r9
  volatile signed __int32 *v146; // rcx
  __int64 v147; // rdx
  __int64 v148; // rcx
  __int64 v149; // r9
  __int64 v150; // rax
  __int64 v151; // rdx
  __int64 v152; // r9
  __int64 v153; // rcx
  __int64 v154; // rdx
  __int64 v155; // rcx
  __int64 v156; // rdx
  int v157; // eax
  unsigned __int16 v158; // r15
  unsigned __int16 *v159; // r14
  __int64 v160; // rax
  __int64 v161; // rcx
  __int64 v162; // r8
  __int64 v163; // rcx
  __int64 v164; // rdx
  unsigned int v165; // eax
  _DWORD *v166; // r8
  unsigned int v167; // ebp
  _DWORD *v168; // rax
  int v169; // ecx
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // rax
  __int64 v173; // rdx
  __int64 v174; // r9
  volatile signed __int32 *v175; // rcx
  __int64 v176; // rdx
  __int64 v177; // rcx
  __int64 v178; // r9
  __int64 v179; // rax
  __int64 v180; // rdx
  __int64 v181; // r9
  __int64 v182; // rcx
  __int64 v183; // rdx
  __int64 v184; // rcx
  __int64 v185; // rdx
  int v186; // eax
  unsigned __int16 v187; // ax
  _WORD *v188; // r15
  unsigned int v189; // r14d
  __int64 v190; // rax
  __int64 v191; // rcx
  __int64 v192; // r8
  __int64 v193; // rcx
  __int64 v194; // rdx
  unsigned int v195; // eax
  _DWORD *v196; // r8
  unsigned int v197; // ebp
  _DWORD *v198; // rax
  int v199; // ecx
  __int64 v200; // rdx
  __int64 v201; // rcx
  __int64 v202; // rax
  __int64 v203; // rdx
  __int64 v204; // r9
  volatile signed __int32 *v205; // rcx
  __int64 v206; // rdx
  __int64 v207; // rcx
  __int64 v208; // r9
  __int64 v209; // rax
  __int64 v210; // rdx
  __int64 v211; // r9
  __int64 v212; // rcx
  __int64 v213; // rdx
  __int64 v214; // rcx
  __int64 v215; // rdx
  int v216; // eax
  __int16 v217; // r15
  _WORD *v218; // r14
  __int16 v219; // r15
  __int64 v220; // rax
  __int64 v221; // rcx
  __int64 v222; // r8
  __int64 v223; // rcx
  __int64 v224; // rdx
  unsigned int v225; // eax
  _DWORD *v226; // r8
  unsigned int v227; // ebp
  _DWORD *v228; // rax
  int v229; // ecx
  __int64 v230; // rdx
  __int64 v231; // rcx
  __int64 v232; // rax
  __int64 v233; // rdx
  __int64 v234; // r9
  volatile signed __int32 *v235; // rcx
  __int64 v236; // rdx
  __int64 v237; // rcx
  __int64 v238; // r9
  __int64 v239; // rax
  __int64 v240; // rdx
  __int64 v241; // rcx
  __int64 v242; // rdx
  __int64 v243; // rcx
  __int64 v244; // rdx
  unsigned int v245; // eax
  unsigned __int16 v246; // r15
  unsigned __int16 *v247; // r14
  __int64 v248; // rax
  __int64 v249; // rcx
  __int64 v250; // r8
  __int64 v251; // rcx
  __int64 v252; // rdx
  unsigned int v253; // eax
  _DWORD *v254; // r8
  unsigned int v255; // ebp
  _DWORD *v256; // rax
  int v257; // ecx
  __int64 v258; // rdx
  __int64 v259; // rcx
  __int64 v260; // rax
  __int64 v261; // rdx
  __int64 v262; // r9
  volatile signed __int32 *v263; // rcx
  __int64 v264; // rdx
  __int64 v265; // rcx
  __int64 v266; // r9
  __int64 v267; // rax
  __int64 v268; // rdx
  __int64 v269; // r9
  __int64 v270; // rcx
  __int64 v271; // rdx
  __int64 v272; // rcx
  __int64 v273; // rdx
  int v274; // eax
  int v275; // ecx
  _WORD *v276; // r15
  unsigned int v277; // ebp
  __int64 v278; // rax
  __int64 v279; // rcx
  __int64 v280; // r8
  __int64 v281; // rcx
  __int64 v282; // rdx
  unsigned int v283; // eax
  _DWORD *v284; // r8
  unsigned int v285; // r14d
  _DWORD *v286; // rax
  int v287; // ecx
  __int64 v288; // rdx
  __int64 v289; // rcx
  __int64 v290; // rax
  __int64 v291; // rdx
  __int64 v292; // r9
  volatile signed __int32 *v293; // rcx
  __int64 v294; // rdx
  __int64 v295; // rcx
  __int64 v296; // r9
  __int64 v297; // rax
  __int64 v298; // rdx
  __int64 v299; // rcx
  __int64 v300; // rdx
  __int64 v301; // rcx
  __int64 v302; // rdx
  unsigned int v303; // eax
  unsigned __int16 v304; // [rsp+20h] [rbp-48h]
  __int16 v305; // [rsp+70h] [rbp+8h]

  v6 = 0LL;
  v304 = -13108;
  v8 = *(_WORD *)(a2 + 24);
  if ( a5 != *(_DWORD *)(a2 + 8) )
  {
    v305 = *(_WORD *)a2 + v8;
    if ( !a1 )
      goto LABEL_116;
    v74 = *(_QWORD *)(a1 + 80);
    v75 = v74;
    if ( *(_BYTE *)(v74 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
    {
      v76 = *(unsigned int *)(a1 + 12);
      v77 = 0LL;
      *(_BYTE *)(a1 + 4) = 1;
      if ( (_DWORD)v76 != -1 )
      {
        v78 = *(_QWORD *)(v74 + 24);
        if ( v78 )
          v77 = v78 + 20 * v76;
      }
      _InterlockedAdd16((volatile signed __int16 *)(v77 + 16), 1u);
      v75 = *(_QWORD *)(a1 + 80);
    }
    v79 = *(_DWORD *)(v75 + 4);
    if ( v79 )
    {
      v80 = *(_DWORD **)(a1 + 32);
      v81 = v80[2];
      if ( v81 >= v80[3] )
      {
        v81 = 0;
        if ( *(_DWORD *)(a1 + 16) < v79
          && (v82 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v75 + 64)), (v80 = v82) != 0LL) )
        {
          *(_QWORD *)v82 = 0LL;
          v82[2] = 0;
          v83 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
          *((_QWORD *)v82 + 2) = v82 + 6;
          v82[3] = v83;
          **(_QWORD **)(a1 + 32) = v82;
          v84 = *(_QWORD *)(a1 + 80);
          ++*(_DWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 32) = v82;
          if ( *(_BYTE *)(v84 + 1) == 1 )
          {
            v85 = *(unsigned int *)(a1 + 12);
            v86 = 0LL;
            if ( (_DWORD)v85 != -1 )
            {
              v87 = *(_QWORD *)(v84 + 24);
              if ( v87 )
                v86 = v87 + 20 * v85;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v86 + 12), 1u);
            v88 = *(unsigned int *)(a1 + 12);
            v89 = 0LL;
            if ( (_DWORD)v88 != -1 )
            {
              v90 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
              if ( v90 )
                v89 = (volatile signed __int32 *)(v90 + 20 * v88);
            }
            _InterlockedAdd(v89, 1u);
          }
        }
        else
        {
          BLFlushBatchOpContextEx(a1, 1, 0LL);
          v80 = (_DWORD *)(a1 + 56);
        }
      }
      ++*(_DWORD *)(a1 + 20);
      ++v80[2];
      v91 = *(_QWORD *)(a1 + 80);
      if ( *(_BYTE *)(v91 + 1) == 1 )
      {
        v92 = *(unsigned int *)(a1 + 12);
        v93 = 0LL;
        if ( (_DWORD)v92 != -1 )
        {
          v94 = *(_QWORD *)(v91 + 24);
          if ( v94 )
            v93 = v94 + 20 * v92;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v93 + 14), 1u);
        v95 = *(unsigned int *)(a1 + 12);
        v96 = 0LL;
        if ( (_DWORD)v95 != -1 )
        {
          v97 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v97 )
            v96 = v97 + 20 * v95;
        }
        _InterlockedAdd((volatile signed __int32 *)(v96 + 4), 1u);
      }
      v98 = *((_QWORD *)v80 + 2);
      v99 = 3LL * v81;
      v100 = *(_DWORD *)(v98 + 24LL * v81 + 16) & 0xFFFFFFF5;
      *(_QWORD *)(v98 + 8 * v99) = a4;
      *(_DWORD *)(v98 + 8 * v99 + 8) = 104;
      *(_DWORD *)(v98 + 8 * v99 + 16) = v100 | 5;
LABEL_118:
      v101 = *(_QWORD *)(a1 + 80);
      v102 = v101;
      if ( *(_BYTE *)(v101 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v103 = *(unsigned int *)(a1 + 12);
        v104 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v103 != -1 )
        {
          v105 = *(_QWORD *)(v101 + 24);
          if ( v105 )
            v104 = v105 + 20 * v103;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v104 + 16), 1u);
        v102 = *(_QWORD *)(a1 + 80);
      }
      v106 = *(_DWORD *)(v102 + 4);
      if ( v106 )
      {
        v107 = *(_DWORD **)(a1 + 32);
        v108 = v107[2];
        if ( v108 >= v107[3] )
        {
          v108 = 0;
          if ( *(_DWORD *)(a1 + 16) < v106
            && (v109 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v102 + 64)), (v107 = v109) != 0LL) )
          {
            *(_QWORD *)v109 = 0LL;
            v109[2] = 0;
            v110 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
            *((_QWORD *)v109 + 2) = v109 + 6;
            v109[3] = v110;
            **(_QWORD **)(a1 + 32) = v109;
            v111 = *(_QWORD *)(a1 + 80);
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v109;
            if ( *(_BYTE *)(v111 + 1) == 1 )
            {
              v112 = *(unsigned int *)(a1 + 12);
              v113 = 0LL;
              if ( (_DWORD)v112 != -1 )
              {
                v114 = *(_QWORD *)(v111 + 24);
                if ( v114 )
                  v113 = v114 + 20 * v112;
              }
              _InterlockedAdd16((volatile signed __int16 *)(v113 + 12), 1u);
              v115 = *(unsigned int *)(a1 + 12);
              v116 = 0LL;
              if ( (_DWORD)v115 != -1 )
              {
                v117 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                if ( v117 )
                  v116 = (volatile signed __int32 *)(v117 + 20 * v115);
              }
              _InterlockedAdd(v116, 1u);
            }
          }
          else
          {
            BLFlushBatchOpContextEx(a1, 1, 0LL);
            v107 = (_DWORD *)(a1 + 56);
          }
        }
        ++*(_DWORD *)(a1 + 20);
        ++v107[2];
        v118 = *(_QWORD *)(a1 + 80);
        if ( *(_BYTE *)(v118 + 1) == 1 )
        {
          v119 = *(unsigned int *)(a1 + 12);
          v120 = 0LL;
          if ( (_DWORD)v119 != -1 )
          {
            v121 = *(_QWORD *)(v118 + 24);
            if ( v121 )
              v120 = v121 + 20 * v119;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v120 + 14), 1u);
          v122 = *(unsigned int *)(a1 + 12);
          v123 = 0LL;
          if ( (_DWORD)v122 != -1 )
          {
            v124 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v124 )
              v123 = v124 + 20 * v122;
          }
          _InterlockedAdd((volatile signed __int32 *)(v123 + 4), 1u);
        }
        v125 = *((_QWORD *)v107 + 2);
        v126 = 3LL * v108;
        v127 = *(_DWORD *)(v125 + 24LL * v108 + 16) & 0xFFFFFFF5;
        *(_QWORD *)(v125 + 8 * v126) = a4;
        result = v127 | 5;
        *(_DWORD *)(v125 + 8 * v126 + 8) = 107;
        *(_DWORD *)(v125 + 8 * v126 + 16) = result;
        goto LABEL_154;
      }
      if ( *(_DWORD *)(a1 + 20) )
        BLFlushBatchOpContextEx(a1, 1, 0LL);
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        v49 = *(_BYTE *)(a4 + 13);
        goto LABEL_57;
      }
LABEL_151:
      v73 = *(unsigned __int8 *)(a4 + 13);
      goto LABEL_152;
    }
    if ( *(_DWORD *)(a1 + 20) )
      BLFlushBatchOpContextEx(a1, 1, 0LL);
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *(_BYTE *)(a4 + 13) &= ~1u;
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
    }
    else
    {
LABEL_116:
      *(_BYTE *)(a4 + 13) &= ~1u;
    }
    if ( !a1 )
      goto LABEL_151;
    goto LABEL_118;
  }
  v10 = *(_BYTE *)(a2 + 27) & 2;
  v305 = *(_WORD *)(a2 + 4) - a6 + v8;
  if ( !a1 )
    goto LABEL_39;
  v11 = *(_QWORD *)(a1 + 80);
  v12 = v11;
  if ( *(_BYTE *)(v11 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v13 = *(unsigned int *)(a1 + 12);
    v14 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v13 != -1 )
    {
      v15 = *(_QWORD *)(v11 + 24);
      if ( v15 )
        v14 = v15 + 20 * v13;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v14 + 16), 1u);
    v12 = *(_QWORD *)(a1 + 80);
  }
  v16 = *(_DWORD *)(v12 + 4);
  if ( v16 )
  {
    v19 = *(_DWORD **)(a1 + 32);
    v20 = v19[2];
    if ( v20 >= v19[3] )
    {
      v20 = 0;
      if ( *(_DWORD *)(a1 + 16) < v16
        && (v21 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v12 + 64)), (v19 = v21) != 0LL) )
      {
        *(_QWORD *)v21 = 0LL;
        v21[2] = 0;
        v22 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
        *((_QWORD *)v21 + 2) = v21 + 6;
        v21[3] = v22;
        **(_QWORD **)(a1 + 32) = v21;
        v23 = *(_QWORD *)(a1 + 80);
        ++*(_DWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 32) = v21;
        if ( *(_BYTE *)(v23 + 1) == 1 )
        {
          v24 = *(unsigned int *)(a1 + 12);
          v25 = 0LL;
          if ( (_DWORD)v24 != -1 )
          {
            v26 = *(_QWORD *)(v23 + 24);
            if ( v26 )
              v25 = v26 + 20 * v24;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v25 + 12), 1u);
          v27 = *(unsigned int *)(a1 + 12);
          v28 = 0LL;
          if ( (_DWORD)v27 != -1 )
          {
            v29 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v29 )
              v28 = (volatile signed __int32 *)(v29 + 20 * v27);
          }
          _InterlockedAdd(v28, 1u);
        }
      }
      else
      {
        BLFlushBatchOpContextEx(a1, 1, 0LL);
        v19 = (_DWORD *)(a1 + 56);
      }
    }
    ++*(_DWORD *)(a1 + 20);
    ++v19[2];
    v30 = *(_QWORD *)(a1 + 80);
    if ( *(_BYTE *)(v30 + 1) == 1 )
    {
      v31 = *(unsigned int *)(a1 + 12);
      v32 = 0LL;
      if ( (_DWORD)v31 != -1 )
      {
        v33 = *(_QWORD *)(v30 + 24);
        if ( v33 )
          v32 = v33 + 20 * v31;
      }
      _InterlockedAdd16((volatile signed __int16 *)(v32 + 14), 1u);
      v34 = *(unsigned int *)(a1 + 12);
      v35 = 0LL;
      if ( (_DWORD)v34 != -1 )
      {
        v36 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
        if ( v36 )
          v35 = v36 + 20 * v34;
      }
      _InterlockedAdd((volatile signed __int32 *)(v35 + 4), 1u);
    }
    v37 = *((_QWORD *)v19 + 2);
    v38 = 3LL * v20;
    v39 = *(_DWORD *)(v37 + 24LL * v20 + 16);
    *(_QWORD *)(v37 + 8 * v38) = a4;
    *(_DWORD *)(v37 + 8 * v38 + 8) = 104;
    *(_DWORD *)(v37 + 8 * v38 + 16) = v39 & 0xFFFFFFF0 | (5 - (v10 != 0));
    goto LABEL_43;
  }
  if ( *(_DWORD *)(a1 + 20) )
    BLFlushBatchOpContextEx(a1, 1, 0LL);
  if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
  {
    (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
    v17 = *(_BYTE *)(a4 + 13);
    if ( v10 )
      v18 = v17 | 1;
    else
      v18 = v17 & 0xFE;
    *(_BYTE *)(a4 + 13) = v18;
    (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
  }
  else
  {
LABEL_39:
    v40 = *(_BYTE *)(a4 + 13);
    if ( v10 )
      v41 = v40 | 1;
    else
      v41 = v40 & 0xFE;
    *(_BYTE *)(a4 + 13) = v41;
  }
LABEL_43:
  v42 = *(_BYTE *)(a2 + 27) & 4;
  if ( !a1 )
    goto LABEL_80;
  v43 = *(_QWORD *)(a1 + 80);
  v44 = v43;
  if ( *(_BYTE *)(v43 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v45 = *(unsigned int *)(a1 + 12);
    v46 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v45 != -1 )
    {
      v47 = *(_QWORD *)(v43 + 24);
      if ( v47 )
        v46 = v47 + 20 * v45;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v46 + 16), 1u);
    v44 = *(_QWORD *)(a1 + 80);
  }
  v48 = *(_DWORD *)(v44 + 4);
  if ( !v48 )
  {
    if ( *(_DWORD *)(a1 + 20) )
      BLFlushBatchOpContextEx(a1, 1, 0LL);
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      v49 = *(_BYTE *)(a4 + 13);
      if ( v42 )
      {
        v50 = v49 | 8;
LABEL_58:
        *(_BYTE *)(a4 + 13) = v50;
        result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        goto LABEL_154;
      }
LABEL_57:
      v50 = v49 & 0xF7;
      goto LABEL_58;
    }
LABEL_80:
    v73 = *(unsigned __int8 *)(a4 + 13);
    if ( v42 )
    {
      result = v73 | 8;
LABEL_153:
      *(_BYTE *)(a4 + 13) = result;
      goto LABEL_154;
    }
LABEL_152:
    result = v73 & 0xFFFFFFF7;
    goto LABEL_153;
  }
  v52 = *(_DWORD **)(a1 + 32);
  v53 = v52[2];
  if ( v53 >= v52[3] )
  {
    v53 = 0;
    if ( *(_DWORD *)(a1 + 16) < v48
      && (v54 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v44 + 64)), (v52 = v54) != 0LL) )
    {
      *(_QWORD *)v54 = 0LL;
      v54[2] = 0;
      v55 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
      *((_QWORD *)v54 + 2) = v54 + 6;
      v54[3] = v55;
      **(_QWORD **)(a1 + 32) = v54;
      v56 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v54;
      if ( *(_BYTE *)(v56 + 1) == 1 )
      {
        v57 = *(unsigned int *)(a1 + 12);
        v58 = 0LL;
        if ( (_DWORD)v57 != -1 )
        {
          v59 = *(_QWORD *)(v56 + 24);
          if ( v59 )
            v58 = v59 + 20 * v57;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v58 + 12), 1u);
        v60 = *(unsigned int *)(a1 + 12);
        v61 = 0LL;
        if ( (_DWORD)v60 != -1 )
        {
          v62 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v62 )
            v61 = (volatile signed __int32 *)(v62 + 20 * v60);
        }
        _InterlockedAdd(v61, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v52 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v52[2];
  v63 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v63 + 1) == 1 )
  {
    v64 = *(unsigned int *)(a1 + 12);
    v65 = 0LL;
    if ( (_DWORD)v64 != -1 )
    {
      v66 = *(_QWORD *)(v63 + 24);
      if ( v66 )
        v65 = v66 + 20 * v64;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v65 + 14), 1u);
    v67 = *(unsigned int *)(a1 + 12);
    v68 = 0LL;
    if ( (_DWORD)v67 != -1 )
    {
      v69 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v69 )
        v68 = v69 + 20 * v67;
    }
    _InterlockedAdd((volatile signed __int32 *)(v68 + 4), 1u);
  }
  v70 = *((_QWORD *)v52 + 2);
  v71 = 3LL * v53;
  v72 = *(_DWORD *)(v70 + 24LL * v53 + 16);
  *(_QWORD *)(v70 + 8 * v71) = a4;
  *(_DWORD *)(v70 + 8 * v71 + 8) = 107;
  result = v72 & 0xFFFFFFF0;
  *(_DWORD *)(v70 + 8 * v71 + 16) = result | (5 - (v42 != 0));
LABEL_154:
  v128 = a2;
  v129 = (unsigned __int32 *)(a4 + 4);
  v130 = _byteswap_ulong(*(_DWORD *)(a2 + 12) + a6);
  if ( !a1 )
  {
LABEL_188:
    *v129 = v130;
    goto LABEL_189;
  }
  v131 = *(_QWORD *)(a1 + 80);
  v132 = v131;
  if ( *(_BYTE *)(v131 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v133 = *(unsigned int *)(a1 + 12);
    v134 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v133 != -1 )
    {
      v135 = *(_QWORD *)(v131 + 24);
      if ( v135 )
        v134 = v135 + 20 * v133;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v134 + 16), 1u);
    v132 = *(_QWORD *)(a1 + 80);
  }
  v136 = *(_DWORD *)(v132 + 4);
  if ( !v136 )
  {
    if ( *(_DWORD *)(a1 + 20) )
      BLFlushBatchOpContextEx(a1, 1, 0LL);
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v129 = v130;
      result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      goto LABEL_189;
    }
    goto LABEL_188;
  }
  v137 = *(_DWORD **)(a1 + 32);
  v138 = v137[2];
  if ( v138 >= v137[3] )
  {
    v138 = 0;
    if ( *(_DWORD *)(a1 + 16) < v136
      && (v139 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v132 + 64)), (v137 = v139) != 0LL) )
    {
      *(_QWORD *)v139 = 0LL;
      v139[2] = 0;
      v140 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
      *((_QWORD *)v139 + 2) = v139 + 6;
      v139[3] = v140;
      **(_QWORD **)(a1 + 32) = v139;
      v141 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v139;
      if ( *(_BYTE *)(v141 + 1) == 1 )
      {
        v142 = *(unsigned int *)(a1 + 12);
        v143 = 0LL;
        if ( (_DWORD)v142 != -1 )
        {
          v144 = *(_QWORD *)(v141 + 24);
          if ( v144 )
            v143 = v144 + 20 * v142;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v143 + 12), 1u);
        v145 = *(unsigned int *)(a1 + 12);
        v146 = 0LL;
        if ( (_DWORD)v145 != -1 )
        {
          v147 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v147 )
            v146 = (volatile signed __int32 *)(v147 + 20 * v145);
        }
        _InterlockedAdd(v146, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v137 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v137[2];
  v148 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v148 + 1) == 1 )
  {
    v149 = *(unsigned int *)(a1 + 12);
    v150 = 0LL;
    if ( (_DWORD)v149 != -1 )
    {
      v151 = *(_QWORD *)(v148 + 24);
      if ( v151 )
        v150 = v151 + 20 * v149;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v150 + 14), 1u);
    v152 = *(unsigned int *)(a1 + 12);
    v153 = 0LL;
    if ( (_DWORD)v152 != -1 )
    {
      v154 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v154 )
        v153 = v154 + 20 * v152;
    }
    _InterlockedAdd((volatile signed __int32 *)(v153 + 4), 1u);
  }
  v155 = *((_QWORD *)v137 + 2);
  v156 = 3LL * v138;
  v157 = *(_DWORD *)(v155 + 24LL * v138 + 16);
  v128 = a2;
  result = v157 & 0xFFFFFFF0 | 3;
  *(_QWORD *)(v155 + 8 * v156) = v129;
  *(_DWORD *)(v155 + 8 * v156 + 16) = result;
  *(_DWORD *)(v155 + 8 * v156 + 8) = v130;
LABEL_189:
  if ( (*(_BYTE *)(v128 + 27) & 1) != 0 )
    goto LABEL_225;
  v158 = __ROR2__((a5 + *(_WORD *)(v128 + 16)) & 0x7FFF, 8);
  v159 = a3 + 2;
  v304 = v158;
  if ( !a1 )
  {
LABEL_224:
    *v159 = v158;
    goto LABEL_225;
  }
  v160 = *(_QWORD *)(a1 + 80);
  v161 = v160;
  if ( *(_BYTE *)(v160 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v162 = *(unsigned int *)(a1 + 12);
    v163 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v162 != -1 )
    {
      v164 = *(_QWORD *)(v160 + 24);
      if ( v164 )
        v163 = v164 + 20 * v162;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v163 + 16), 1u);
    v161 = *(_QWORD *)(a1 + 80);
  }
  v165 = *(_DWORD *)(v161 + 4);
  if ( !v165 )
  {
    if ( *(_DWORD *)(a1 + 20) )
      BLFlushBatchOpContextEx(a1, 1, 0LL);
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v159 = v158;
      result = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      goto LABEL_225;
    }
    goto LABEL_224;
  }
  v166 = *(_DWORD **)(a1 + 32);
  v167 = v166[2];
  if ( v167 >= v166[3] )
  {
    v167 = 0;
    if ( *(_DWORD *)(a1 + 16) < v165
      && (v168 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v161 + 64)), (v166 = v168) != 0LL) )
    {
      *(_QWORD *)v168 = 0LL;
      v168[2] = 0;
      v169 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
      *((_QWORD *)v168 + 2) = v168 + 6;
      v168[3] = v169;
      **(_QWORD **)(a1 + 32) = v168;
      v170 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v168;
      if ( *(_BYTE *)(v170 + 1) == 1 )
      {
        v171 = *(unsigned int *)(a1 + 12);
        v172 = 0LL;
        if ( (_DWORD)v171 != -1 )
        {
          v173 = *(_QWORD *)(v170 + 24);
          if ( v173 )
            v172 = v173 + 20 * v171;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v172 + 12), 1u);
        v174 = *(unsigned int *)(a1 + 12);
        v175 = 0LL;
        if ( (_DWORD)v174 != -1 )
        {
          v176 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v176 )
            v175 = (volatile signed __int32 *)(v176 + 20 * v174);
        }
        _InterlockedAdd(v175, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v166 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v166[2];
  v177 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v177 + 1) == 1 )
  {
    v178 = *(unsigned int *)(a1 + 12);
    v179 = 0LL;
    if ( (_DWORD)v178 != -1 )
    {
      v180 = *(_QWORD *)(v177 + 24);
      if ( v180 )
        v179 = v180 + 20 * v178;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v179 + 14), 1u);
    v181 = *(unsigned int *)(a1 + 12);
    v182 = 0LL;
    if ( (_DWORD)v181 != -1 )
    {
      v183 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v183 )
        v182 = v183 + 20 * v181;
    }
    _InterlockedAdd((volatile signed __int32 *)(v182 + 4), 1u);
  }
  v184 = *((_QWORD *)v166 + 2);
  v185 = 3LL * v167;
  v186 = *(_DWORD *)(v184 + 24LL * v167 + 16);
  v128 = a2;
  result = v186 & 0xFFFFFFF0 | 2;
  *(_QWORD *)(v184 + 8 * v185) = v159;
  *(_DWORD *)(v184 + 8 * v185 + 16) = result;
  *(_WORD *)(v184 + 8 * v185 + 8) = v158;
LABEL_225:
  if ( (*(_BYTE *)(v128 + 27) & 0x10) != 0 )
    return result;
  v187 = __ROR2__(v305 - *(_WORD *)(v128 + 22), 8);
  v188 = (_WORD *)(a4 + 16);
  v189 = (unsigned __int16)(*(_WORD *)(v128 + 20) + v187)
       + ((*(unsigned __int16 *)(v128 + 20) + (unsigned int)v187) >> 16);
  if ( !a1 )
  {
LABEL_260:
    *v188 = v189;
    goto LABEL_261;
  }
  v190 = *(_QWORD *)(a1 + 80);
  v191 = v190;
  if ( *(_BYTE *)(v190 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v192 = *(unsigned int *)(a1 + 12);
    v193 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v192 != -1 )
    {
      v194 = *(_QWORD *)(v190 + 24);
      if ( v194 )
        v193 = v194 + 20 * v192;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v193 + 16), 1u);
    v191 = *(_QWORD *)(a1 + 80);
  }
  v195 = *(_DWORD *)(v191 + 4);
  if ( !v195 )
  {
    if ( *(_DWORD *)(a1 + 20) )
      BLFlushBatchOpContextEx(a1, 1, 0LL);
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v188 = v189;
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
      goto LABEL_261;
    }
    goto LABEL_260;
  }
  v196 = *(_DWORD **)(a1 + 32);
  v197 = v196[2];
  if ( v197 >= v196[3] )
  {
    v197 = 0;
    if ( *(_DWORD *)(a1 + 16) < v195
      && (v198 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v191 + 64)), (v196 = v198) != 0LL) )
    {
      *(_QWORD *)v198 = 0LL;
      v198[2] = 0;
      v199 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
      *((_QWORD *)v198 + 2) = v198 + 6;
      v198[3] = v199;
      **(_QWORD **)(a1 + 32) = v198;
      v200 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v198;
      if ( *(_BYTE *)(v200 + 1) == 1 )
      {
        v201 = *(unsigned int *)(a1 + 12);
        v202 = 0LL;
        if ( (_DWORD)v201 != -1 )
        {
          v203 = *(_QWORD *)(v200 + 24);
          if ( v203 )
            v202 = v203 + 20 * v201;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v202 + 12), 1u);
        v204 = *(unsigned int *)(a1 + 12);
        v205 = 0LL;
        if ( (_DWORD)v204 != -1 )
        {
          v206 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v206 )
            v205 = (volatile signed __int32 *)(v206 + 20 * v204);
        }
        _InterlockedAdd(v205, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v196 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v196[2];
  v207 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v207 + 1) == 1 )
  {
    v208 = *(unsigned int *)(a1 + 12);
    v209 = 0LL;
    if ( (_DWORD)v208 != -1 )
    {
      v210 = *(_QWORD *)(v207 + 24);
      if ( v210 )
        v209 = v210 + 20 * v208;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v209 + 14), 1u);
    v211 = *(unsigned int *)(a1 + 12);
    v212 = 0LL;
    if ( (_DWORD)v211 != -1 )
    {
      v213 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v213 )
        v212 = v213 + 20 * v211;
    }
    _InterlockedAdd((volatile signed __int32 *)(v212 + 4), 1u);
  }
  v214 = *((_QWORD *)v196 + 2);
  v215 = 3LL * v197;
  v216 = *(_DWORD *)(v214 + 24LL * v197 + 16);
  v128 = a2;
  *(_QWORD *)(v214 + 8 * v215) = v188;
  *(_DWORD *)(v214 + 8 * v215 + 16) = v216 & 0xFFFFFFF0 | 2;
  *(_WORD *)(v214 + 8 * v215 + 8) = v189;
LABEL_261:
  result = *(unsigned __int8 *)(v128 + 26);
  v217 = v305 - result;
  if ( (*(_BYTE *)(v128 + 27) & 1) == 0 )
  {
    v246 = __ROR2__(v217, 8);
    v247 = a3 + 1;
    if ( a1 )
    {
      v248 = *(_QWORD *)(a1 + 80);
      v249 = v248;
      if ( *(_BYTE *)(v248 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
      {
        v250 = *(unsigned int *)(a1 + 12);
        v251 = 0LL;
        *(_BYTE *)(a1 + 4) = 1;
        if ( (_DWORD)v250 != -1 )
        {
          v252 = *(_QWORD *)(v248 + 24);
          if ( v252 )
            v251 = v252 + 20 * v250;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v251 + 16), 1u);
        v249 = *(_QWORD *)(a1 + 80);
      }
      v253 = *(_DWORD *)(v249 + 4);
      if ( v253 )
      {
        v254 = *(_DWORD **)(a1 + 32);
        v255 = v254[2];
        if ( v255 >= v254[3] )
        {
          v255 = 0;
          if ( *(_DWORD *)(a1 + 16) < v253
            && (v256 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v249 + 64)), (v254 = v256) != 0LL) )
          {
            *(_QWORD *)v256 = 0LL;
            v256[2] = 0;
            v257 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
            *((_QWORD *)v256 + 2) = v256 + 6;
            v256[3] = v257;
            **(_QWORD **)(a1 + 32) = v256;
            v258 = *(_QWORD *)(a1 + 80);
            ++*(_DWORD *)(a1 + 16);
            *(_QWORD *)(a1 + 32) = v256;
            if ( *(_BYTE *)(v258 + 1) == 1 )
            {
              v259 = *(unsigned int *)(a1 + 12);
              v260 = 0LL;
              if ( (_DWORD)v259 != -1 )
              {
                v261 = *(_QWORD *)(v258 + 24);
                if ( v261 )
                  v260 = v261 + 20 * v259;
              }
              _InterlockedAdd16((volatile signed __int16 *)(v260 + 12), 1u);
              v262 = *(unsigned int *)(a1 + 12);
              v263 = 0LL;
              if ( (_DWORD)v262 != -1 )
              {
                v264 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                if ( v264 )
                  v263 = (volatile signed __int32 *)(v264 + 20 * v262);
              }
              _InterlockedAdd(v263, 1u);
            }
          }
          else
          {
            BLFlushBatchOpContextEx(a1, 1, 0LL);
            v254 = (_DWORD *)(a1 + 56);
          }
        }
        ++*(_DWORD *)(a1 + 20);
        ++v254[2];
        v265 = *(_QWORD *)(a1 + 80);
        if ( *(_BYTE *)(v265 + 1) == 1 )
        {
          v266 = *(unsigned int *)(a1 + 12);
          v267 = 0LL;
          if ( (_DWORD)v266 != -1 )
          {
            v268 = *(_QWORD *)(v265 + 24);
            if ( v268 )
              v267 = v268 + 20 * v266;
          }
          _InterlockedAdd16((volatile signed __int16 *)(v267 + 14), 1u);
          v269 = *(unsigned int *)(a1 + 12);
          v270 = 0LL;
          if ( (_DWORD)v269 != -1 )
          {
            v271 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
            if ( v271 )
              v270 = v271 + 20 * v269;
          }
          _InterlockedAdd((volatile signed __int32 *)(v270 + 4), 1u);
        }
        v272 = *((_QWORD *)v254 + 2);
        v273 = 3LL * v255;
        v274 = *(_DWORD *)(v272 + 24LL * v255 + 16);
        v128 = a2;
        *(_QWORD *)(v272 + 8 * v273) = v247;
        *(_DWORD *)(v272 + 8 * v273 + 16) = v274 & 0xFFFFFFF0 | 2;
        *(_WORD *)(v272 + 8 * v273 + 8) = v246;
LABEL_333:
        result = v246;
        v275 = v246 + v304 + *(unsigned __int16 *)(v128 + 18);
        v276 = a3 + 5;
        v277 = ~((unsigned int)(v275 + __ROL4__(result + v304 + *(unsigned __int16 *)(v128 + 18), 16)) >> 16);
        if ( a1 )
        {
          v278 = *(_QWORD *)(a1 + 80);
          v279 = v278;
          if ( *(_BYTE *)(v278 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
          {
            v280 = *(unsigned int *)(a1 + 12);
            v281 = 0LL;
            *(_BYTE *)(a1 + 4) = 1;
            if ( (_DWORD)v280 != -1 )
            {
              v282 = *(_QWORD *)(v278 + 24);
              if ( v282 )
                v281 = v282 + 20 * v280;
            }
            _InterlockedAdd16((volatile signed __int16 *)(v281 + 16), 1u);
            v279 = *(_QWORD *)(a1 + 80);
          }
          v283 = *(_DWORD *)(v279 + 4);
          if ( v283 )
          {
            v284 = *(_DWORD **)(a1 + 32);
            v285 = v284[2];
            if ( v285 >= v284[3] )
            {
              v285 = 0;
              if ( *(_DWORD *)(a1 + 16) < v283
                && (v286 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v279 + 64)), (v284 = v286) != 0LL) )
              {
                *(_QWORD *)v286 = 0LL;
                v286[2] = 0;
                v287 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
                *((_QWORD *)v286 + 2) = v286 + 6;
                v286[3] = v287;
                **(_QWORD **)(a1 + 32) = v286;
                v288 = *(_QWORD *)(a1 + 80);
                ++*(_DWORD *)(a1 + 16);
                *(_QWORD *)(a1 + 32) = v286;
                if ( *(_BYTE *)(v288 + 1) == 1 )
                {
                  v289 = *(unsigned int *)(a1 + 12);
                  v290 = 0LL;
                  if ( (_DWORD)v289 != -1 )
                  {
                    v291 = *(_QWORD *)(v288 + 24);
                    if ( v291 )
                      v290 = v291 + 20 * v289;
                  }
                  _InterlockedAdd16((volatile signed __int16 *)(v290 + 12), 1u);
                  v292 = *(unsigned int *)(a1 + 12);
                  v293 = 0LL;
                  if ( (_DWORD)v292 != -1 )
                  {
                    v294 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                    if ( v294 )
                      v293 = (volatile signed __int32 *)(v294 + 20 * v292);
                  }
                  _InterlockedAdd(v293, 1u);
                }
              }
              else
              {
                BLFlushBatchOpContextEx(a1, 1, 0LL);
                v284 = (_DWORD *)(a1 + 56);
              }
            }
            ++*(_DWORD *)(a1 + 20);
            ++v284[2];
            v295 = *(_QWORD *)(a1 + 80);
            if ( *(_BYTE *)(v295 + 1) == 1 )
            {
              v296 = *(unsigned int *)(a1 + 12);
              v297 = 0LL;
              if ( (_DWORD)v296 != -1 )
              {
                v298 = *(_QWORD *)(v295 + 24);
                if ( v298 )
                  v297 = v298 + 20 * v296;
              }
              _InterlockedAdd16((volatile signed __int16 *)(v297 + 14), 1u);
              v299 = *(unsigned int *)(a1 + 12);
              if ( (_DWORD)v299 != -1 )
              {
                v300 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                if ( v300 )
                  v6 = v300 + 20 * v299;
              }
              _InterlockedAdd((volatile signed __int32 *)(v6 + 4), 1u);
            }
            v301 = *((_QWORD *)v284 + 2);
            v302 = 3LL * v285;
            v303 = *(_DWORD *)(v301 + 24LL * v285 + 16) & 0xFFFFFFF2;
            *(_QWORD *)(v301 + 8 * v302) = v276;
            result = v303 | 2;
            *(_WORD *)(v301 + 8 * v302 + 8) = v277;
            *(_DWORD *)(v301 + 8 * v302 + 16) = result;
            return result;
          }
          if ( *(_DWORD *)(a1 + 20) )
            BLFlushBatchOpContextEx(a1, 1, 0LL);
          if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
          {
            (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
            *v276 = v277;
            return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
          }
        }
        *v276 = v277;
        return result;
      }
      if ( *(_DWORD *)(a1 + 20) )
        BLFlushBatchOpContextEx(a1, 1, 0LL);
      if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
      {
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
        *v247 = v246;
        (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        goto LABEL_333;
      }
    }
    *v247 = v246;
    goto LABEL_333;
  }
  v218 = a3 + 2;
  v219 = __ROR2__(v217 - 40, 8);
  if ( !a1 )
  {
LABEL_297:
    *v218 = v219;
    return result;
  }
  v220 = *(_QWORD *)(a1 + 80);
  v221 = v220;
  if ( *(_BYTE *)(v220 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
  {
    v222 = *(unsigned int *)(a1 + 12);
    v223 = 0LL;
    *(_BYTE *)(a1 + 4) = 1;
    if ( (_DWORD)v222 != -1 )
    {
      v224 = *(_QWORD *)(v220 + 24);
      if ( v224 )
        v223 = v224 + 20 * v222;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v223 + 16), 1u);
    v221 = *(_QWORD *)(a1 + 80);
  }
  v225 = *(_DWORD *)(v221 + 4);
  if ( !v225 )
  {
    if ( *(_DWORD *)(a1 + 20) )
      BLFlushBatchOpContextEx(a1, 1, 0LL);
    if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (result = *(_DWORD *)(a1 + 8) & 6, (*(_BYTE *)(a1 + 8) & 6) == 6) )
    {
      (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
      *v218 = v219;
      return (*(__int64 (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
    }
    goto LABEL_297;
  }
  v226 = *(_DWORD **)(a1 + 32);
  v227 = v226[2];
  if ( v227 >= v226[3] )
  {
    v227 = 0;
    if ( *(_DWORD *)(a1 + 16) < v225
      && (v228 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v221 + 64)), (v226 = v228) != 0LL) )
    {
      *(_QWORD *)v228 = 0LL;
      v228[2] = 0;
      v229 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
      *((_QWORD *)v228 + 2) = v228 + 6;
      v228[3] = v229;
      **(_QWORD **)(a1 + 32) = v228;
      v230 = *(_QWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 16);
      *(_QWORD *)(a1 + 32) = v228;
      if ( *(_BYTE *)(v230 + 1) == 1 )
      {
        v231 = *(unsigned int *)(a1 + 12);
        v232 = 0LL;
        if ( (_DWORD)v231 != -1 )
        {
          v233 = *(_QWORD *)(v230 + 24);
          if ( v233 )
            v232 = v233 + 20 * v231;
        }
        _InterlockedAdd16((volatile signed __int16 *)(v232 + 12), 1u);
        v234 = *(unsigned int *)(a1 + 12);
        v235 = 0LL;
        if ( (_DWORD)v234 != -1 )
        {
          v236 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
          if ( v236 )
            v235 = (volatile signed __int32 *)(v236 + 20 * v234);
        }
        _InterlockedAdd(v235, 1u);
      }
    }
    else
    {
      BLFlushBatchOpContextEx(a1, 1, 0LL);
      v226 = (_DWORD *)(a1 + 56);
    }
  }
  ++*(_DWORD *)(a1 + 20);
  ++v226[2];
  v237 = *(_QWORD *)(a1 + 80);
  if ( *(_BYTE *)(v237 + 1) == 1 )
  {
    v238 = *(unsigned int *)(a1 + 12);
    v239 = 0LL;
    if ( (_DWORD)v238 != -1 )
    {
      v240 = *(_QWORD *)(v237 + 24);
      if ( v240 )
        v239 = v240 + 20 * v238;
    }
    _InterlockedAdd16((volatile signed __int16 *)(v239 + 14), 1u);
    v241 = *(unsigned int *)(a1 + 12);
    if ( (_DWORD)v241 != -1 )
    {
      v242 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
      if ( v242 )
        v6 = v242 + 20 * v241;
    }
    _InterlockedAdd((volatile signed __int32 *)(v6 + 4), 1u);
  }
  v243 = *((_QWORD *)v226 + 2);
  v244 = 3LL * v227;
  v245 = *(_DWORD *)(v243 + 24LL * v227 + 16) & 0xFFFFFFF2;
  *(_QWORD *)(v243 + 8 * v244) = v218;
  result = v245 | 2;
  *(_WORD *)(v243 + 8 * v244 + 8) = v219;
  *(_DWORD *)(v243 + 8 * v244 + 16) = result;
  return result;
}
