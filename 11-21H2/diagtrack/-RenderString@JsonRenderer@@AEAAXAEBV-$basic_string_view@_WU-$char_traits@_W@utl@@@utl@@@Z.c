/*
 * XREFs of ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180015DA0
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180013F50 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180014BC0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonRenderer::RenderString(__int64 a1, __int64 *a2)
{
  unsigned int v2; // eax
  int v4; // ecx
  void *v5; // r15
  __int64 v6; // r8
  int v7; // r13d
  unsigned __int64 v8; // rsi
  __int64 i; // rcx
  unsigned __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // ecx
  unsigned int v14; // r14d
  DWORD v15; // ebp
  HANDLE v16; // rax
  LPVOID v17; // rax
  int v18; // eax
  __int64 result; // rax
  int v20; // eax
  unsigned int v21; // eax
  int v22; // ecx
  __int64 v23; // rdx
  int v24; // r8d
  int v25; // eax
  unsigned int v26; // ebp
  unsigned int v27; // eax
  int v28; // ecx
  unsigned int v29; // eax
  int v30; // ecx
  char v31; // bp
  unsigned int v32; // eax
  int v33; // ecx
  unsigned int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // ecx
  HANDLE v38; // rax
  LPVOID v39; // rax
  void *v40; // rbp
  HANDLE ProcessHeap; // rax
  LPVOID v42; // rax
  int v43; // eax
  int v44; // eax
  unsigned int v45; // eax
  int v46; // ecx
  int v47; // eax
  unsigned int v48; // eax
  int v49; // ecx
  char v50; // bp
  unsigned int v51; // eax
  int v52; // ecx
  int v53; // eax
  char v54; // bp
  int v55; // ecx
  unsigned int v56; // eax
  unsigned int v57; // ebp
  int v58; // eax
  unsigned int v59; // eax
  int v60; // ecx
  int v61; // eax
  unsigned int v62; // eax
  int v63; // ecx
  unsigned int v64; // eax
  unsigned int v65; // ecx
  unsigned int v66; // ebp
  int v67; // eax
  unsigned int v68; // eax
  int v69; // ecx
  DWORD v70; // r14d
  HANDLE v71; // rax
  LPVOID v72; // rax
  __int64 v73; // rcx
  unsigned int v74; // eax
  unsigned int v75; // ecx
  unsigned int v76; // ebp
  DWORD v77; // r14d
  HANDLE v78; // rax
  LPVOID v79; // rax
  unsigned int v80; // eax
  unsigned int v81; // ecx
  unsigned int v82; // eax
  unsigned int v83; // ecx
  void *v84; // r14
  DWORD v85; // ebp
  HANDLE v86; // rax
  LPVOID v87; // rax
  void *v88; // r14
  DWORD v89; // ebp
  HANDLE v90; // rax
  LPVOID v91; // rax
  unsigned int v92; // ecx
  DWORD v93; // r14d
  HANDLE v94; // rax
  LPVOID v95; // rax
  unsigned int v96; // eax
  unsigned int v97; // ecx
  unsigned int v98; // r14d
  unsigned int v99; // eax
  unsigned int v100; // ecx
  unsigned int v101; // r14d
  unsigned int v102; // eax
  unsigned int v103; // ecx
  unsigned int v104; // r14d
  unsigned int v105; // eax
  unsigned int v106; // ecx
  unsigned int v107; // eax
  unsigned int v108; // ecx
  unsigned int v109; // eax
  unsigned int v110; // ecx
  unsigned int v111; // eax
  unsigned int v112; // ecx
  unsigned int v113; // eax
  unsigned int v114; // ecx
  unsigned int v115; // eax
  unsigned int v116; // ecx
  unsigned int v117; // eax
  unsigned int v118; // ecx
  unsigned int v119; // r14d
  unsigned int v120; // eax
  unsigned int v121; // ecx
  unsigned int v122; // r14d
  unsigned int v123; // eax
  unsigned int v124; // ecx
  unsigned int v125; // r14d
  unsigned int v126; // eax
  unsigned int v127; // ecx
  unsigned int v128; // eax
  unsigned int v129; // ecx
  unsigned int v130; // eax
  unsigned int v131; // ecx
  void *v132; // r12
  HANDLE v133; // rax
  LPVOID v134; // rax
  void *v135; // r12
  HANDLE v136; // rax
  LPVOID v137; // rax
  void *v138; // r12
  HANDLE v139; // rax
  LPVOID v140; // rax
  void *v141; // r14
  DWORD v142; // ebp
  HANDLE v143; // rax
  LPVOID v144; // rax
  void *v145; // r14
  DWORD v146; // ebp
  HANDLE v147; // rax
  LPVOID v148; // rax
  void *v149; // r14
  DWORD v150; // ebp
  HANDLE v151; // rax
  LPVOID v152; // rax
  void *v153; // r14
  DWORD v154; // ebp
  HANDLE v155; // rax
  LPVOID v156; // rax
  void *v157; // r14
  DWORD v158; // ebp
  HANDLE v159; // rax
  LPVOID v160; // rax
  void *v161; // r14
  DWORD v162; // ebp
  HANDLE v163; // rax
  LPVOID v164; // rax
  void *v165; // r12
  HANDLE v166; // rax
  LPVOID v167; // rax
  void *v168; // r12
  HANDLE v169; // rax
  LPVOID v170; // rax
  void *v171; // r12
  HANDLE v172; // rax
  LPVOID v173; // rax
  DWORD v174; // r14d
  HANDLE v175; // rax
  LPVOID v176; // rax
  void *v177; // r14
  DWORD v178; // ebp
  HANDLE v179; // rax
  LPVOID v180; // rax
  void *v181; // r14
  DWORD v182; // ebp
  HANDLE v183; // rax
  LPVOID v184; // rax
  __int64 v185; // [rsp+50h] [rbp+8h]

  v2 = *(_DWORD *)(a1 + 16);
  v4 = *(_DWORD *)(a1 + 20);
  LODWORD(v5) = 15;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 2);
  v185 = *a2;
  if ( v2 == v4 )
  {
    v34 = v4 + 1;
    if ( (unsigned int)(v4 + 1) <= 0xF )
    {
      LODWORD(v10) = 15;
    }
    else
    {
      _BitScanReverse(&v35, v34);
      LODWORD(v10) = (2 << v35) - 1;
      if ( !(2 << v35) )
      {
        if ( v34 == -1 )
          goto LABEL_144;
        LODWORD(v10) = -2;
      }
    }
    v40 = *(void **)(a1 + 8);
    LODWORD(v8) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v40 )
      v42 = HeapReAlloc(ProcessHeap, v8, v40, (unsigned int)v10);
    else
      v42 = HeapAlloc(ProcessHeap, v8, (unsigned int)v10);
    if ( !v42 )
      goto LABEL_96;
    v6 = v185;
    *(_QWORD *)(a1 + 8) = v42;
    v2 = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 20) = v10;
  }
  v8 = 0LL;
  *(_BYTE *)(v2 + *(_QWORD *)(a1 + 8)) = 34;
  i = (unsigned int)(*(_DWORD *)(a1 + 16) + 1);
  *(_DWORD *)(a1 + 16) = i;
  if ( v7 )
    goto LABEL_3;
LABEL_23:
  v18 = *(_DWORD *)(a1 + 20);
  if ( (_DWORD)i == v18 )
  {
    v36 = v18 + 1;
    if ( v36 > 0xF )
    {
      _BitScanReverse(&v37, v36);
      LODWORD(v5) = (2 << v37) - 1;
      if ( !(2 << v37) )
      {
        if ( v36 == -1 )
          goto LABEL_144;
        LODWORD(v5) = -2;
      }
    }
    v8 = *(_QWORD *)(a1 + 8);
    LODWORD(v10) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
    v38 = GetProcessHeap();
    if ( v8 )
      v39 = HeapReAlloc(v38, v10, (LPVOID)v8, (unsigned int)v5);
    else
      v39 = HeapAlloc(v38, v10, (unsigned int)v5);
    if ( v39 )
    {
      i = *(unsigned int *)(a1 + 16);
      *(_QWORD *)(a1 + 8) = v39;
      *(_DWORD *)(a1 + 20) = (_DWORD)v5;
      goto LABEL_24;
    }
LABEL_96:
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          std::_Xbad_alloc();
          __debugbreak();
LABEL_97:
          v74 = v43 + 1;
          if ( v74 <= 0xF )
          {
            v76 = (unsigned int)v5;
          }
          else
          {
            _BitScanReverse(&v75, v74);
            v76 = (2 << v75) - 1;
            if ( !(2 << v75) )
            {
              if ( v74 == -1 )
                goto LABEL_144;
              v76 = -2;
            }
          }
          v5 = *(void **)(a1 + 8);
          v77 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
          v78 = GetProcessHeap();
          if ( v5 )
            v79 = HeapReAlloc(v78, v77, v5, v76);
          else
            v79 = HeapAlloc(v78, v77, v76);
          if ( !v79 )
            continue;
          break;
        }
        i = *(unsigned int *)(a1 + 16);
        *(_QWORD *)(a1 + 8) = v79;
        *(_DWORD *)(a1 + 20) = v76;
LABEL_61:
        *(_BYTE *)(i + *(_QWORD *)(a1 + 8)) = 92;
        i = (unsigned int)++*(_DWORD *)(a1 + 16);
        while ( 1 )
        {
          v11 = *(_DWORD *)(a1 + 20);
          if ( (_DWORD)i == v11 )
          {
            v12 = v11 + 1;
            if ( v12 <= 0xF )
            {
              v14 = 15;
            }
            else
            {
              _BitScanReverse(&v13, v12);
              v14 = (2 << v13) - 1;
              if ( !(2 << v13) )
              {
                if ( v12 == -1 )
                  goto LABEL_144;
                v14 = -2;
              }
            }
            v5 = *(void **)(a1 + 8);
            v15 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
            v16 = GetProcessHeap();
            if ( v5 )
              v17 = HeapReAlloc(v16, v15, v5, v14);
            else
              v17 = HeapAlloc(v16, v15, v14);
            if ( !v17 )
              goto LABEL_96;
            i = *(unsigned int *)(a1 + 16);
            *(_QWORD *)(a1 + 8) = v17;
            *(_DWORD *)(a1 + 20) = v14;
          }
          *(_BYTE *)(i + *(_QWORD *)(a1 + 8)) = v10;
LABEL_10:
          for ( i = (unsigned int)++*(_DWORD *)(a1 + 16); ; *(_DWORD *)(a1 + 16) = i )
          {
            v8 = (unsigned int)(v8 + 1);
            LODWORD(v5) = 15;
            if ( (_DWORD)v8 == v7 )
              goto LABEL_23;
            v6 = v185;
LABEL_3:
            v10 = *(unsigned __int16 *)(v6 + 2 * v8);
            if ( (unsigned int)v10 >= 0x20 && (_DWORD)v10 != 127 )
              break;
            switch ( (_DWORD)v10 )
            {
              case 8:
                v61 = *(_DWORD *)(a1 + 20);
                if ( (_DWORD)i == v61 )
                {
                  v109 = v61 + 1;
                  if ( v109 <= 0xF )
                  {
                    LODWORD(v10) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v110, v109);
                    LODWORD(v10) = (2 << v110) - 1;
                    if ( !(2 << v110) )
                    {
                      if ( v109 == -1 )
                        goto LABEL_144;
                      LODWORD(v10) = -2;
                    }
                  }
                  v149 = *(void **)(a1 + 8);
                  LODWORD(v5) = v10;
                  v150 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v151 = GetProcessHeap();
                  if ( v149 )
                    v152 = HeapReAlloc(v151, v150, v149, (unsigned int)v10);
                  else
                    v152 = HeapAlloc(v151, v150, (unsigned int)v10);
                  if ( !v152 )
                    goto LABEL_96;
                  i = *(unsigned int *)(a1 + 16);
                  *(_QWORD *)(a1 + 8) = v152;
                  *(_DWORD *)(a1 + 20) = v10;
                }
                *(_BYTE *)(i + *(_QWORD *)(a1 + 8)) = 92;
                v62 = ++*(_DWORD *)(a1 + 16);
                v63 = *(_DWORD *)(a1 + 20);
                if ( v62 == v63 )
                {
                  v111 = v63 + 1;
                  if ( (unsigned int)(v63 + 1) <= 0xF )
                  {
                    LODWORD(v10) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v112, v111);
                    LODWORD(v10) = (2 << v112) - 1;
                    if ( !(2 << v112) )
                    {
                      if ( v111 == -1 )
                        goto LABEL_144;
                      LODWORD(v10) = -2;
                    }
                  }
                  v153 = *(void **)(a1 + 8);
                  LODWORD(v5) = v10;
                  v154 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v155 = GetProcessHeap();
                  if ( v153 )
                    v156 = HeapReAlloc(v155, v154, v153, (unsigned int)v10);
                  else
                    v156 = HeapAlloc(v155, v154, (unsigned int)v10);
                  if ( !v156 )
                    goto LABEL_96;
                  *(_QWORD *)(a1 + 8) = v156;
                  v62 = *(_DWORD *)(a1 + 16);
                  *(_DWORD *)(a1 + 20) = v10;
                }
                *(_BYTE *)(v62 + *(_QWORD *)(a1 + 8)) = 98;
                goto LABEL_10;
              case 9:
                v44 = *(_DWORD *)(a1 + 20);
                if ( (_DWORD)i == v44 )
                {
                  v80 = v44 + 1;
                  if ( v80 <= 0xF )
                  {
                    LODWORD(v10) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v81, v80);
                    LODWORD(v10) = (2 << v81) - 1;
                    if ( !(2 << v81) )
                    {
                      if ( v80 == -1 )
                        goto LABEL_144;
                      LODWORD(v10) = -2;
                    }
                  }
                  v84 = *(void **)(a1 + 8);
                  LODWORD(v5) = v10;
                  v85 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v86 = GetProcessHeap();
                  if ( v84 )
                    v87 = HeapReAlloc(v86, v85, v84, (unsigned int)v10);
                  else
                    v87 = HeapAlloc(v86, v85, (unsigned int)v10);
                  if ( !v87 )
                    goto LABEL_96;
                  i = *(unsigned int *)(a1 + 16);
                  *(_QWORD *)(a1 + 8) = v87;
                  *(_DWORD *)(a1 + 20) = v10;
                }
                *(_BYTE *)(i + *(_QWORD *)(a1 + 8)) = 92;
                v45 = ++*(_DWORD *)(a1 + 16);
                v46 = *(_DWORD *)(a1 + 20);
                if ( v45 == v46 )
                {
                  v82 = v46 + 1;
                  if ( (unsigned int)(v46 + 1) <= 0xF )
                  {
                    LODWORD(v10) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v83, v82);
                    LODWORD(v10) = (2 << v83) - 1;
                    if ( !(2 << v83) )
                    {
                      if ( v82 == -1 )
                        goto LABEL_144;
                      LODWORD(v10) = -2;
                    }
                  }
                  v88 = *(void **)(a1 + 8);
                  LODWORD(v5) = v10;
                  v89 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v90 = GetProcessHeap();
                  if ( v88 )
                    v91 = HeapReAlloc(v90, v89, v88, (unsigned int)v10);
                  else
                    v91 = HeapAlloc(v90, v89, (unsigned int)v10);
                  if ( !v91 )
                    goto LABEL_96;
                  *(_QWORD *)(a1 + 8) = v91;
                  v45 = *(_DWORD *)(a1 + 16);
                  *(_DWORD *)(a1 + 20) = v10;
                }
                *(_BYTE *)(v45 + *(_QWORD *)(a1 + 8)) = 116;
                goto LABEL_10;
              case 0xA:
                v58 = *(_DWORD *)(a1 + 20);
                if ( (_DWORD)i == v58 )
                {
                  v105 = v58 + 1;
                  if ( v105 <= 0xF )
                  {
                    LODWORD(v10) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v106, v105);
                    LODWORD(v10) = (2 << v106) - 1;
                    if ( !(2 << v106) )
                    {
                      if ( v105 == -1 )
                        goto LABEL_144;
                      LODWORD(v10) = -2;
                    }
                  }
                  v141 = *(void **)(a1 + 8);
                  LODWORD(v5) = v10;
                  v142 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v143 = GetProcessHeap();
                  if ( v141 )
                    v144 = HeapReAlloc(v143, v142, v141, (unsigned int)v10);
                  else
                    v144 = HeapAlloc(v143, v142, (unsigned int)v10);
                  if ( !v144 )
                    goto LABEL_96;
                  i = *(unsigned int *)(a1 + 16);
                  *(_QWORD *)(a1 + 8) = v144;
                  *(_DWORD *)(a1 + 20) = v10;
                }
                *(_BYTE *)(i + *(_QWORD *)(a1 + 8)) = 92;
                v59 = ++*(_DWORD *)(a1 + 16);
                v60 = *(_DWORD *)(a1 + 20);
                if ( v59 == v60 )
                {
                  v107 = v60 + 1;
                  if ( (unsigned int)(v60 + 1) <= 0xF )
                  {
                    LODWORD(v10) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v108, v107);
                    LODWORD(v10) = (2 << v108) - 1;
                    if ( !(2 << v108) )
                    {
                      if ( v107 == -1 )
                        goto LABEL_144;
                      LODWORD(v10) = -2;
                    }
                  }
                  v145 = *(void **)(a1 + 8);
                  LODWORD(v5) = v10;
                  v146 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v147 = GetProcessHeap();
                  if ( v145 )
                    v148 = HeapReAlloc(v147, v146, v145, (unsigned int)v10);
                  else
                    v148 = HeapAlloc(v147, v146, (unsigned int)v10);
                  if ( !v148 )
                    goto LABEL_96;
                  *(_QWORD *)(a1 + 8) = v148;
                  v59 = *(_DWORD *)(a1 + 16);
                  *(_DWORD *)(a1 + 20) = v10;
                }
                *(_BYTE *)(v59 + *(_QWORD *)(a1 + 8)) = 110;
                goto LABEL_10;
              case 0xC:
                v67 = *(_DWORD *)(a1 + 20);
                if ( (_DWORD)i == v67 )
                {
                  v128 = v67 + 1;
                  if ( v128 <= 0xF )
                  {
                    LODWORD(v10) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v129, v128);
                    LODWORD(v10) = (2 << v129) - 1;
                    if ( !(2 << v129) )
                    {
                      if ( v128 == -1 )
                        goto LABEL_144;
                      LODWORD(v10) = -2;
                    }
                  }
                  v177 = *(void **)(a1 + 8);
                  LODWORD(v5) = v10;
                  v178 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v179 = GetProcessHeap();
                  if ( v177 )
                    v180 = HeapReAlloc(v179, v178, v177, (unsigned int)v10);
                  else
                    v180 = HeapAlloc(v179, v178, (unsigned int)v10);
                  if ( !v180 )
                    goto LABEL_96;
                  i = *(unsigned int *)(a1 + 16);
                  *(_QWORD *)(a1 + 8) = v180;
                  *(_DWORD *)(a1 + 20) = v10;
                }
                *(_BYTE *)(i + *(_QWORD *)(a1 + 8)) = 92;
                v68 = ++*(_DWORD *)(a1 + 16);
                v69 = *(_DWORD *)(a1 + 20);
                if ( v68 == v69 )
                {
                  v130 = v69 + 1;
                  if ( (unsigned int)(v69 + 1) <= 0xF )
                  {
                    LODWORD(v10) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v131, v130);
                    LODWORD(v10) = (2 << v131) - 1;
                    if ( !(2 << v131) )
                    {
                      if ( v130 == -1 )
                        goto LABEL_144;
                      LODWORD(v10) = -2;
                    }
                  }
                  v181 = *(void **)(a1 + 8);
                  LODWORD(v5) = v10;
                  v182 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v183 = GetProcessHeap();
                  if ( v181 )
                    v184 = HeapReAlloc(v183, v182, v181, (unsigned int)v10);
                  else
                    v184 = HeapAlloc(v183, v182, (unsigned int)v10);
                  if ( !v184 )
                    goto LABEL_96;
                  *(_QWORD *)(a1 + 8) = v184;
                  v68 = *(_DWORD *)(a1 + 16);
                  *(_DWORD *)(a1 + 20) = v10;
                }
                *(_BYTE *)(v68 + *(_QWORD *)(a1 + 8)) = 102;
                goto LABEL_10;
            }
            v20 = *(_DWORD *)(a1 + 20);
            if ( (_DWORD)v10 == 13 )
            {
              if ( (_DWORD)i != v20 )
                goto LABEL_31;
              v113 = v20 + 1;
              if ( v113 > 0xF )
              {
                _BitScanReverse(&v114, v113);
                LODWORD(v10) = (2 << v114) - 1;
                if ( 2 << v114 )
                  goto LABEL_229;
                if ( v113 != -1 )
                {
                  LODWORD(v10) = -2;
                  goto LABEL_229;
                }
LABEL_144:
                std::_Xlength_error("JsonVector - exceeded maximum capacity");
              }
              LODWORD(v10) = 15;
LABEL_229:
              v157 = *(void **)(a1 + 8);
              LODWORD(v5) = v10;
              v158 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
              v159 = GetProcessHeap();
              if ( v157 )
                v160 = HeapReAlloc(v159, v158, v157, (unsigned int)v10);
              else
                v160 = HeapAlloc(v159, v158, (unsigned int)v10);
              if ( !v160 )
                goto LABEL_96;
              i = *(unsigned int *)(a1 + 16);
              *(_QWORD *)(a1 + 8) = v160;
              *(_DWORD *)(a1 + 20) = v10;
LABEL_31:
              *(_BYTE *)(i + *(_QWORD *)(a1 + 8)) = 92;
              v21 = ++*(_DWORD *)(a1 + 16);
              v22 = *(_DWORD *)(a1 + 20);
              if ( v21 != v22 )
              {
LABEL_32:
                *(_BYTE *)(v21 + *(_QWORD *)(a1 + 8)) = 114;
                goto LABEL_10;
              }
              v115 = v22 + 1;
              if ( (unsigned int)(v22 + 1) <= 0xF )
              {
                LODWORD(v10) = 15;
              }
              else
              {
                _BitScanReverse(&v116, v115);
                LODWORD(v10) = (2 << v116) - 1;
                if ( !(2 << v116) )
                {
                  if ( v115 == -1 )
                    goto LABEL_144;
                  LODWORD(v10) = -2;
                }
              }
              v161 = *(void **)(a1 + 8);
              LODWORD(v5) = v10;
              v162 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
              v163 = GetProcessHeap();
              if ( v161 )
                v164 = HeapReAlloc(v163, v162, v161, (unsigned int)v10);
              else
                v164 = HeapAlloc(v163, v162, (unsigned int)v10);
              if ( v164 )
              {
                *(_QWORD *)(a1 + 8) = v164;
                v21 = *(_DWORD *)(a1 + 16);
                *(_DWORD *)(a1 + 20) = v10;
                goto LABEL_32;
              }
              goto LABEL_96;
            }
            if ( (unsigned int)(v20 - i) < 6 )
            {
              v64 = i + 6;
              if ( (int)i + 6 < (unsigned int)i )
                goto LABEL_144;
              if ( v64 <= 0xF )
              {
                v66 = 15;
              }
              else
              {
                _BitScanReverse(&v65, v64);
                v66 = (2 << v65) - 1;
                if ( !(2 << v65) )
                {
                  if ( v64 == -1 )
                    goto LABEL_144;
                  v66 = -2;
                }
              }
              v5 = *(void **)(a1 + 8);
              v70 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
              v71 = GetProcessHeap();
              if ( v5 )
                v72 = HeapReAlloc(v71, v70, v5, v66);
              else
                v72 = HeapAlloc(v71, v70, v66);
              if ( !v72 )
                goto LABEL_96;
              i = *(unsigned int *)(a1 + 16);
              *(_QWORD *)(a1 + 8) = v72;
              *(_DWORD *)(a1 + 20) = v66;
            }
            v73 = *(_QWORD *)(a1 + 8) + i;
            *(_WORD *)v73 = 30044;
            *(_BYTE *)(v73 + 2) = a0123456789abcd[v10 >> 12];
            *(_BYTE *)(v73 + 3) = a0123456789abcd[((unsigned int)v10 >> 8) & 0xF];
            *(_BYTE *)(v73 + 4) = a0123456789abcd[(unsigned __int8)v10 >> 4];
            v73 += 5LL;
            *(_BYTE *)v73 = a0123456789abcd[v10 & 0xF];
            i = (unsigned int)(v73 - *(_DWORD *)(a1 + 8) + 1);
          }
          if ( (unsigned int)v10 >= 0x80 )
            break;
          if ( (_DWORD)v10 == 92 || (_DWORD)v10 == 34 )
          {
            v43 = *(_DWORD *)(a1 + 20);
            if ( (_DWORD)i != v43 )
              goto LABEL_61;
            goto LABEL_97;
          }
        }
        if ( (unsigned int)v10 < 0x800 )
        {
          v53 = *(_DWORD *)(a1 + 20);
          v54 = ((unsigned int)v10 >> 6) | 0xC0;
          if ( (_DWORD)i == v53 )
          {
            v102 = v53 + 1;
            if ( v102 <= 0xF )
            {
              v104 = 15;
            }
            else
            {
              _BitScanReverse(&v103, v102);
              v104 = (2 << v103) - 1;
              if ( !(2 << v103) )
              {
                if ( v102 == -1 )
                  goto LABEL_144;
                v104 = -2;
              }
            }
            v138 = *(void **)(a1 + 8);
            LODWORD(v5) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
            v139 = GetProcessHeap();
            if ( v138 )
              v140 = HeapReAlloc(v139, (DWORD)v5, v138, v104);
            else
              v140 = HeapAlloc(v139, (DWORD)v5, v104);
            if ( !v140 )
              continue;
            i = *(unsigned int *)(a1 + 16);
            *(_QWORD *)(a1 + 8) = v140;
            *(_DWORD *)(a1 + 20) = v104;
          }
          LOBYTE(v10) = v10 & 0x3F | 0x80;
          *(_BYTE *)(i + *(_QWORD *)(a1 + 8)) = v54;
          v51 = ++*(_DWORD *)(a1 + 16);
          v55 = *(_DWORD *)(a1 + 20);
          if ( v51 != v55 )
            goto LABEL_68;
          v56 = v55 + 1;
          if ( (unsigned int)(v55 + 1) > 0xF )
          {
LABEL_125:
            _BitScanReverse(&v92, v56);
            v57 = (2 << v92) - 1;
            if ( !(2 << v92) )
            {
              if ( v56 == -1 )
                goto LABEL_144;
              v57 = -2;
            }
            break;
          }
          v57 = 15;
        }
        else
        {
          v23 = (unsigned int)(v8 + 1);
          if ( (_DWORD)v23 != v7 && (unsigned int)v10 >= 0xD800 && (unsigned int)v10 < 0xDC00 )
          {
            v24 = *(unsigned __int16 *)(v6 + 2 * v23);
            if ( (unsigned __int16)(v24 + 9216) <= 0x3FFu )
            {
              v25 = *(_DWORD *)(a1 + 20);
              LODWORD(v8) = v8 + 1;
              v26 = ((((_DWORD)v10 - 55296) << 10) | (v24 - 56320)) + 0x10000;
              LOBYTE(v10) = (v26 >> 18) | 0xF0;
              if ( (_DWORD)i == v25 )
              {
                v117 = v25 + 1;
                if ( v117 <= 0xF )
                {
                  v119 = 15;
                }
                else
                {
                  _BitScanReverse(&v118, v117);
                  v119 = (2 << v118) - 1;
                  if ( !(2 << v118) )
                  {
                    if ( v117 == -1 )
                      goto LABEL_144;
                    v119 = -2;
                  }
                }
                v165 = *(void **)(a1 + 8);
                LODWORD(v5) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                v166 = GetProcessHeap();
                if ( v165 )
                  v167 = HeapReAlloc(v166, (DWORD)v5, v165, v119);
                else
                  v167 = HeapAlloc(v166, (DWORD)v5, v119);
                if ( !v167 )
                  continue;
                i = *(unsigned int *)(a1 + 16);
                *(_QWORD *)(a1 + 8) = v167;
                *(_DWORD *)(a1 + 20) = v119;
              }
              *(_BYTE *)(i + *(_QWORD *)(a1 + 8)) = v10;
              v27 = ++*(_DWORD *)(a1 + 16);
              v28 = *(_DWORD *)(a1 + 20);
              LOBYTE(v10) = (v26 >> 12) & 0x3F | 0x80;
              if ( v27 == v28 )
              {
                v120 = v28 + 1;
                if ( (unsigned int)(v28 + 1) <= 0xF )
                {
                  v122 = 15;
                }
                else
                {
                  _BitScanReverse(&v121, v120);
                  v122 = (2 << v121) - 1;
                  if ( !(2 << v121) )
                  {
                    if ( v120 == -1 )
                      goto LABEL_144;
                    v122 = -2;
                  }
                }
                v168 = *(void **)(a1 + 8);
                LODWORD(v5) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                v169 = GetProcessHeap();
                if ( v168 )
                  v170 = HeapReAlloc(v169, (DWORD)v5, v168, v122);
                else
                  v170 = HeapAlloc(v169, (DWORD)v5, v122);
                if ( !v170 )
                  continue;
                *(_QWORD *)(a1 + 8) = v170;
                v27 = *(_DWORD *)(a1 + 16);
                *(_DWORD *)(a1 + 20) = v122;
              }
              *(_BYTE *)(v27 + *(_QWORD *)(a1 + 8)) = v10;
              v29 = ++*(_DWORD *)(a1 + 16);
              v30 = *(_DWORD *)(a1 + 20);
              LOBYTE(v10) = (v26 >> 6) & 0x3F | 0x80;
              if ( v29 == v30 )
              {
                v123 = v30 + 1;
                if ( (unsigned int)(v30 + 1) <= 0xF )
                {
                  v125 = 15;
                }
                else
                {
                  _BitScanReverse(&v124, v123);
                  v125 = (2 << v124) - 1;
                  if ( !(2 << v124) )
                  {
                    if ( v123 == -1 )
                      goto LABEL_144;
                    v125 = -2;
                  }
                }
                v171 = *(void **)(a1 + 8);
                LODWORD(v5) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                v172 = GetProcessHeap();
                if ( v171 )
                  v173 = HeapReAlloc(v172, (DWORD)v5, v171, v125);
                else
                  v173 = HeapAlloc(v172, (DWORD)v5, v125);
                if ( !v173 )
                  continue;
                *(_QWORD *)(a1 + 8) = v173;
                v29 = *(_DWORD *)(a1 + 16);
                *(_DWORD *)(a1 + 20) = v125;
              }
              v31 = v26 & 0x3F | 0x80;
              *(_BYTE *)(v29 + *(_QWORD *)(a1 + 8)) = v10;
              v32 = ++*(_DWORD *)(a1 + 16);
              v33 = *(_DWORD *)(a1 + 20);
              if ( v32 == v33 )
              {
                v126 = v33 + 1;
                if ( (unsigned int)(v33 + 1) <= 0xF )
                {
                  LODWORD(v10) = 15;
                }
                else
                {
                  _BitScanReverse(&v127, v126);
                  LODWORD(v10) = (2 << v127) - 1;
                  if ( !(2 << v127) )
                  {
                    if ( v126 == -1 )
                      goto LABEL_144;
                    LODWORD(v10) = -2;
                  }
                }
                v5 = *(void **)(a1 + 8);
                v174 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                v175 = GetProcessHeap();
                if ( v5 )
                  v176 = HeapReAlloc(v175, v174, v5, (unsigned int)v10);
                else
                  v176 = HeapAlloc(v175, v174, (unsigned int)v10);
                if ( !v176 )
                  continue;
                *(_QWORD *)(a1 + 8) = v176;
                v32 = *(_DWORD *)(a1 + 16);
                *(_DWORD *)(a1 + 20) = v10;
              }
              *(_BYTE *)(v32 + *(_QWORD *)(a1 + 8)) = v31;
              goto LABEL_10;
            }
          }
          v47 = *(_DWORD *)(a1 + 20);
          if ( (_DWORD)i == v47 )
          {
            v96 = v47 + 1;
            if ( v96 <= 0xF )
            {
              v98 = 15;
            }
            else
            {
              _BitScanReverse(&v97, v96);
              v98 = (2 << v97) - 1;
              if ( !(2 << v97) )
              {
                if ( v96 == -1 )
                  goto LABEL_144;
                v98 = -2;
              }
            }
            v132 = *(void **)(a1 + 8);
            LODWORD(v5) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
            v133 = GetProcessHeap();
            if ( v132 )
              v134 = HeapReAlloc(v133, (DWORD)v5, v132, v98);
            else
              v134 = HeapAlloc(v133, (DWORD)v5, v98);
            if ( !v134 )
              continue;
            i = *(unsigned int *)(a1 + 16);
            *(_QWORD *)(a1 + 8) = v134;
            *(_DWORD *)(a1 + 20) = v98;
          }
          *(_BYTE *)(i + *(_QWORD *)(a1 + 8)) = ((unsigned int)v10 >> 12) | 0xE0;
          v48 = ++*(_DWORD *)(a1 + 16);
          v49 = *(_DWORD *)(a1 + 20);
          v50 = ((unsigned int)v10 >> 6) & 0x3F | 0x80;
          if ( v48 == v49 )
          {
            v99 = v49 + 1;
            if ( (unsigned int)(v49 + 1) <= 0xF )
            {
              v101 = 15;
            }
            else
            {
              _BitScanReverse(&v100, v99);
              v101 = (2 << v100) - 1;
              if ( !(2 << v100) )
              {
                if ( v99 == -1 )
                  goto LABEL_144;
                v101 = -2;
              }
            }
            v135 = *(void **)(a1 + 8);
            LODWORD(v5) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
            v136 = GetProcessHeap();
            if ( v135 )
              v137 = HeapReAlloc(v136, (DWORD)v5, v135, v101);
            else
              v137 = HeapAlloc(v136, (DWORD)v5, v101);
            if ( !v137 )
              continue;
            *(_QWORD *)(a1 + 8) = v137;
            v48 = *(_DWORD *)(a1 + 16);
            *(_DWORD *)(a1 + 20) = v101;
          }
          LOBYTE(v10) = v10 & 0x3F | 0x80;
          *(_BYTE *)(v48 + *(_QWORD *)(a1 + 8)) = v50;
          v51 = ++*(_DWORD *)(a1 + 16);
          v52 = *(_DWORD *)(a1 + 20);
          if ( v51 != v52 )
          {
LABEL_68:
            *(_BYTE *)(v51 + *(_QWORD *)(a1 + 8)) = v10;
            goto LABEL_10;
          }
          v56 = v52 + 1;
          if ( (unsigned int)(v52 + 1) > 0xF )
            goto LABEL_125;
          v57 = 15;
        }
        break;
      }
      v5 = *(void **)(a1 + 8);
      v93 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
      v94 = GetProcessHeap();
      if ( v5 )
        v95 = HeapReAlloc(v94, v93, v5, v57);
      else
        v95 = HeapAlloc(v94, v93, v57);
      if ( !v95 )
        continue;
      break;
    }
    *(_QWORD *)(a1 + 8) = v95;
    *(_DWORD *)(a1 + 20) = v57;
    v51 = *(_DWORD *)(a1 + 16);
    goto LABEL_68;
  }
LABEL_24:
  result = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(i + result) = 34;
  ++*(_DWORD *)(a1 + 16);
  return result;
}
