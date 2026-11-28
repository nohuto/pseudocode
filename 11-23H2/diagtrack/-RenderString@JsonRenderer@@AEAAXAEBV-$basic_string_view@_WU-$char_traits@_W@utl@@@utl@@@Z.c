/*
 * XREFs of ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180058F10
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180056FE0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180057C70 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonRenderer::RenderString(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  int v4; // eax
  void *v5; // r15
  int v6; // r13d
  unsigned int v7; // eax
  unsigned int v8; // ecx
  unsigned __int64 v9; // rdi
  void *v10; // rbp
  unsigned __int64 v11; // rsi
  HANDLE ProcessHeap; // rax
  LPVOID v13; // rax
  unsigned int i; // ecx
  unsigned __int16 v15; // r11
  __int16 v16; // r10
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ebp
  DWORD v21; // r14d
  HANDLE v22; // rax
  LPVOID v23; // rax
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // ecx
  HANDLE v27; // rax
  LPVOID v28; // rax
  __int64 result; // rax
  int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // ecx
  __int64 v33; // rdx
  int v34; // r9d
  int v35; // eax
  unsigned int v36; // ebp
  unsigned int v37; // eax
  unsigned int v38; // ecx
  unsigned int v39; // r14d
  int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // ecx
  unsigned int v43; // r14d
  DWORD v44; // ebp
  HANDLE v45; // rax
  LPVOID v46; // rax
  unsigned int v47; // edx
  unsigned int v48; // ecx
  int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // ecx
  unsigned int v52; // r14d
  int v53; // eax
  char v54; // bp
  unsigned int v55; // eax
  unsigned int v56; // ecx
  unsigned int v57; // r14d
  unsigned int v58; // edx
  unsigned int v59; // ecx
  unsigned int v60; // edx
  unsigned int v61; // ecx
  unsigned int v62; // eax
  unsigned int v63; // ecx
  unsigned int v64; // r14d
  unsigned int v65; // edx
  unsigned int v66; // ecx
  void *v67; // r14
  DWORD v68; // ebp
  HANDLE v69; // rax
  LPVOID v70; // rax
  int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // ecx
  void *v74; // r14
  DWORD v75; // ebp
  HANDLE v76; // rax
  LPVOID v77; // rax
  void *v78; // r12
  HANDLE v79; // rax
  LPVOID v80; // rax
  int v81; // eax
  char v82; // bp
  unsigned int v83; // eax
  unsigned int v84; // ecx
  unsigned int v85; // r14d
  void *v86; // r12
  HANDLE v87; // rax
  LPVOID v88; // rax
  int v89; // eax
  void *v90; // r12
  HANDLE v91; // rax
  LPVOID v92; // rax
  int v93; // eax
  void *v94; // r14
  DWORD v95; // ebp
  HANDLE v96; // rax
  LPVOID v97; // rax
  int v98; // eax
  unsigned int v99; // eax
  unsigned int v100; // ecx
  void *v101; // r14
  DWORD v102; // ebp
  HANDLE v103; // rax
  LPVOID v104; // rax
  void *v105; // r14
  DWORD v106; // ebp
  HANDLE v107; // rax
  LPVOID v108; // rax
  int v109; // eax
  unsigned int v110; // eax
  unsigned int v111; // ecx
  void *v112; // r14
  DWORD v113; // ebp
  HANDLE v114; // rax
  LPVOID v115; // rax
  void *v116; // r14
  DWORD v117; // ebp
  HANDLE v118; // rax
  LPVOID v119; // rax
  int v120; // eax
  unsigned int v121; // eax
  unsigned int v122; // ecx
  void *v123; // r14
  DWORD v124; // ebp
  HANDLE v125; // rax
  LPVOID v126; // rax
  void *v127; // r12
  HANDLE v128; // rax
  LPVOID v129; // rax
  int v130; // eax
  unsigned int v131; // eax
  unsigned int v132; // ecx
  unsigned int v133; // r14d
  void *v134; // r12
  HANDLE v135; // rax
  LPVOID v136; // rax
  int v137; // eax
  unsigned int v138; // eax
  unsigned int v139; // ecx
  unsigned int v140; // r14d
  void *v141; // r12
  HANDLE v142; // rax
  LPVOID v143; // rax
  char v144; // bp
  int v145; // eax
  unsigned int v146; // eax
  unsigned int v147; // ecx
  void *v148; // r14
  DWORD v149; // ebp
  HANDLE v150; // rax
  LPVOID v151; // rax
  int v152; // eax
  unsigned int v153; // eax
  unsigned int v154; // ecx
  DWORD v155; // r14d
  HANDLE v156; // rax
  LPVOID v157; // rax
  void *v158; // r14
  DWORD v159; // ebp
  HANDLE v160; // rax
  LPVOID v161; // rax
  DWORD v162; // ebp
  HANDLE v163; // rax
  LPVOID v164; // rax
  __int64 v165; // rcx
  __int64 v166; // [rsp+50h] [rbp+8h]

  v2 = *a2;
  v4 = *(_DWORD *)(a1 + 20);
  LODWORD(v5) = 15;
  v6 = *((_DWORD *)a2 + 2);
  v166 = *a2;
  if ( *(_DWORD *)(a1 + 16) == v4 )
  {
    v7 = v4 + 1;
    if ( v7 <= 0xF )
    {
      LODWORD(v9) = 15;
    }
    else
    {
      _BitScanReverse(&v8, v7);
      LODWORD(v9) = (2 << v8) - 1;
      if ( !(2 << v8) )
      {
        if ( v7 == -1 )
          goto LABEL_63;
        LODWORD(v9) = -2;
      }
    }
    v10 = *(void **)(a1 + 8);
    LODWORD(v11) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v10 )
      v13 = HeapReAlloc(ProcessHeap, v11, v10, (unsigned int)v9);
    else
      v13 = HeapAlloc(ProcessHeap, v11, (unsigned int)v9);
    if ( !v13 )
      goto LABEL_52;
    v2 = v166;
    *(_QWORD *)(a1 + 8) = v13;
    *(_DWORD *)(a1 + 20) = v9;
  }
  v11 = 0LL;
  *(_BYTE *)(*(unsigned int *)(a1 + 16) + *(_QWORD *)(a1 + 8)) = 34;
  i = *(_DWORD *)(a1 + 16) + 1;
  *(_DWORD *)(a1 + 16) = i;
  if ( v6 )
    goto LABEL_12;
LABEL_32:
  v24 = *(_DWORD *)(a1 + 20);
  if ( i == v24 )
  {
    v25 = v24 + 1;
    if ( v25 > 0xF )
    {
      _BitScanReverse(&v26, v25);
      LODWORD(v5) = (2 << v26) - 1;
      if ( !(2 << v26) )
      {
        if ( v25 == -1 )
          goto LABEL_63;
        LODWORD(v5) = -2;
      }
    }
    v11 = *(_QWORD *)(a1 + 8);
    LODWORD(v9) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
    v27 = GetProcessHeap();
    if ( v11 )
      v28 = HeapReAlloc(v27, v9, (LPVOID)v11, (unsigned int)v5);
    else
      v28 = HeapAlloc(v27, v9, (unsigned int)v5);
    if ( !v28 )
    {
      while ( 1 )
      {
LABEL_52:
        std::_Xbad_alloc();
        __debugbreak();
LABEL_53:
        if ( (unsigned int)v9 < 0x800 )
        {
          v53 = *(_DWORD *)(a1 + 20);
          v54 = ((unsigned int)v9 >> 6) | 0xC0;
          if ( i == v53 )
          {
            v55 = v53 + 1;
            if ( v55 <= 0xF )
            {
              v57 = (unsigned int)v5;
            }
            else
            {
              _BitScanReverse(&v56, v55);
              v57 = (2 << v56) - 1;
              if ( !(2 << v56) )
              {
                if ( v55 == -1 )
                  goto LABEL_63;
                v57 = -2;
              }
            }
            v90 = *(void **)(a1 + 8);
            LODWORD(v5) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
            v91 = GetProcessHeap();
            if ( v90 )
              v92 = HeapReAlloc(v91, (DWORD)v5, v90, v57);
            else
              v92 = HeapAlloc(v91, (DWORD)v5, v57);
            if ( !v92 )
              continue;
            *(_QWORD *)(a1 + 8) = v92;
            LODWORD(v5) = 15;
            *(_DWORD *)(a1 + 20) = v57;
          }
          LOBYTE(v9) = v9 & 0x3F | 0x80;
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + *(_QWORD *)(a1 + 8)) = v54;
          v93 = *(_DWORD *)(a1 + 20);
          if ( *(_DWORD *)(a1 + 16) != v93 )
            goto LABEL_27;
          v18 = v93 + 1;
          if ( v18 <= 0xF )
            goto LABEL_22;
        }
        else
        {
          v33 = (unsigned int)(v11 + 1);
          if ( (_DWORD)v33 != v6 && (unsigned int)v9 >= 0xD800 && (unsigned int)v9 < 0xDC00 )
          {
            v34 = *(unsigned __int16 *)(v2 + 2 * v33);
            if ( (unsigned __int16)(v16 + v34) <= v15 )
            {
              LODWORD(v11) = v11 + 1;
              v35 = *(_DWORD *)(a1 + 20);
              v36 = ((((_DWORD)v9 - 55296) << 10) | (v34 - 56320)) + 0x10000;
              LODWORD(v9) = v36 >> 18;
              LOBYTE(v9) = (v36 >> 18) | 0xF0;
              if ( i == v35 )
              {
                v37 = v35 + 1;
                if ( v37 <= 0xF )
                {
                  v39 = (unsigned int)v5;
                }
                else
                {
                  _BitScanReverse(&v38, v37);
                  v39 = (2 << v38) - 1;
                  if ( !(2 << v38) )
                  {
                    if ( v37 == -1 )
                      goto LABEL_63;
                    v39 = -2;
                  }
                }
                v127 = *(void **)(a1 + 8);
                LODWORD(v5) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                v128 = GetProcessHeap();
                if ( v127 )
                  v129 = HeapReAlloc(v128, (DWORD)v5, v127, v39);
                else
                  v129 = HeapAlloc(v128, (DWORD)v5, v39);
                if ( !v129 )
                  continue;
                *(_QWORD *)(a1 + 8) = v129;
                LODWORD(v5) = 15;
                *(_DWORD *)(a1 + 20) = v39;
              }
              *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + *(_QWORD *)(a1 + 8)) = v9;
              v130 = *(_DWORD *)(a1 + 20);
              LODWORD(v9) = v36 >> 12;
              LOBYTE(v9) = (v36 >> 12) & 0x3F | 0x80;
              if ( *(_DWORD *)(a1 + 16) == v130 )
              {
                v131 = v130 + 1;
                if ( v131 <= 0xF )
                {
                  v133 = (unsigned int)v5;
                }
                else
                {
                  _BitScanReverse(&v132, v131);
                  v133 = (2 << v132) - 1;
                  if ( !(2 << v132) )
                  {
                    if ( v131 == -1 )
                      goto LABEL_63;
                    v133 = -2;
                  }
                }
                v134 = *(void **)(a1 + 8);
                LODWORD(v5) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                v135 = GetProcessHeap();
                if ( v134 )
                  v136 = HeapReAlloc(v135, (DWORD)v5, v134, v133);
                else
                  v136 = HeapAlloc(v135, (DWORD)v5, v133);
                if ( !v136 )
                  continue;
                *(_QWORD *)(a1 + 8) = v136;
                *(_DWORD *)(a1 + 20) = v133;
              }
              *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + *(_QWORD *)(a1 + 8)) = v9;
              v137 = *(_DWORD *)(a1 + 20);
              LODWORD(v9) = v36 >> 6;
              LOBYTE(v9) = (v36 >> 6) & 0x3F | 0x80;
              if ( *(_DWORD *)(a1 + 16) == v137 )
              {
                v138 = v137 + 1;
                if ( v138 <= 0xF )
                {
                  v140 = 15;
                }
                else
                {
                  _BitScanReverse(&v139, v138);
                  v140 = (2 << v139) - 1;
                  if ( !(2 << v139) )
                  {
                    if ( v138 == -1 )
                      goto LABEL_63;
                    v140 = -2;
                  }
                }
                v141 = *(void **)(a1 + 8);
                LODWORD(v5) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                v142 = GetProcessHeap();
                if ( v141 )
                  v143 = HeapReAlloc(v142, (DWORD)v5, v141, v140);
                else
                  v143 = HeapAlloc(v142, (DWORD)v5, v140);
                if ( !v143 )
                  continue;
                *(_QWORD *)(a1 + 8) = v143;
                *(_DWORD *)(a1 + 20) = v140;
              }
              v144 = v36 & 0x3F | 0x80;
              *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + *(_QWORD *)(a1 + 8)) = v9;
              v145 = *(_DWORD *)(a1 + 20);
              if ( *(_DWORD *)(a1 + 16) == v145 )
              {
                v146 = v145 + 1;
                if ( v146 <= 0xF )
                {
                  LODWORD(v9) = 15;
                }
                else
                {
                  _BitScanReverse(&v147, v146);
                  LODWORD(v9) = (2 << v147) - 1;
                  if ( !(2 << v147) )
                  {
                    if ( v146 == -1 )
                      goto LABEL_63;
                    LODWORD(v9) = -2;
                  }
                }
                v5 = *(void **)(a1 + 8);
                v155 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                v156 = GetProcessHeap();
                if ( v5 )
                  v157 = HeapReAlloc(v156, v155, v5, (unsigned int)v9);
                else
                  v157 = HeapAlloc(v156, v155, (unsigned int)v9);
                if ( !v157 )
                  continue;
                *(_QWORD *)(a1 + 8) = v157;
                *(_DWORD *)(a1 + 20) = v9;
              }
              *(_BYTE *)(*(unsigned int *)(a1 + 16) + *(_QWORD *)(a1 + 8)) = v144;
              goto LABEL_28;
            }
          }
          v49 = *(_DWORD *)(a1 + 20);
          if ( i == v49 )
          {
            v50 = v49 + 1;
            if ( v50 <= 0xF )
            {
              v52 = (unsigned int)v5;
            }
            else
            {
              _BitScanReverse(&v51, v50);
              v52 = (2 << v51) - 1;
              if ( !(2 << v51) )
              {
                if ( v50 == -1 )
                  goto LABEL_63;
                v52 = -2;
              }
            }
            v78 = *(void **)(a1 + 8);
            LODWORD(v5) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
            v79 = GetProcessHeap();
            if ( v78 )
              v80 = HeapReAlloc(v79, (DWORD)v5, v78, v52);
            else
              v80 = HeapAlloc(v79, (DWORD)v5, v52);
            if ( !v80 )
              continue;
            *(_QWORD *)(a1 + 8) = v80;
            LODWORD(v5) = 15;
            *(_DWORD *)(a1 + 20) = v52;
          }
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + *(_QWORD *)(a1 + 8)) = ((unsigned int)v9 >> 12) | 0xE0;
          v81 = *(_DWORD *)(a1 + 20);
          v82 = ((unsigned int)v9 >> 6) & 0x3F | 0x80;
          if ( *(_DWORD *)(a1 + 16) == v81 )
          {
            v83 = v81 + 1;
            if ( v83 <= 0xF )
            {
              v85 = (unsigned int)v5;
            }
            else
            {
              _BitScanReverse(&v84, v83);
              v85 = (2 << v84) - 1;
              if ( !(2 << v84) )
              {
                if ( v83 == -1 )
                  goto LABEL_63;
                v85 = -2;
              }
            }
            v86 = *(void **)(a1 + 8);
            LODWORD(v5) = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
            v87 = GetProcessHeap();
            if ( v86 )
              v88 = HeapReAlloc(v87, (DWORD)v5, v86, v85);
            else
              v88 = HeapAlloc(v87, (DWORD)v5, v85);
            if ( !v88 )
              continue;
            *(_QWORD *)(a1 + 8) = v88;
            *(_DWORD *)(a1 + 20) = v85;
          }
          LOBYTE(v9) = v9 & 0x3F | 0x80;
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + *(_QWORD *)(a1 + 8)) = v82;
          v89 = *(_DWORD *)(a1 + 20);
          if ( *(_DWORD *)(a1 + 16) != v89 )
            goto LABEL_27;
          v18 = v89 + 1;
          if ( v18 <= 0xF )
          {
            v20 = 15;
            goto LABEL_23;
          }
        }
LABEL_19:
        _BitScanReverse(&v19, v18);
        v20 = (2 << v19) - 1;
        if ( !(2 << v19) )
        {
          if ( v18 == -1 )
            goto LABEL_63;
          v20 = -2;
        }
LABEL_23:
        v5 = *(void **)(a1 + 8);
        v21 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
        v22 = GetProcessHeap();
        if ( v5 )
          v23 = HeapReAlloc(v22, v21, v5, v20);
        else
          v23 = HeapAlloc(v22, v21, v20);
        if ( !v23 )
          continue;
        *(_QWORD *)(a1 + 8) = v23;
        *(_DWORD *)(a1 + 20) = v20;
LABEL_27:
        while ( 2 )
        {
          *(_BYTE *)(*(unsigned int *)(a1 + 16) + *(_QWORD *)(a1 + 8)) = v9;
LABEL_28:
          for ( i = ++*(_DWORD *)(a1 + 16); ; *(_DWORD *)(a1 + 16) = i )
          {
            v11 = (unsigned int)(v11 + 1);
            LODWORD(v5) = 15;
            if ( (_DWORD)v11 == v6 )
              goto LABEL_32;
            v2 = v166;
LABEL_12:
            v9 = *(unsigned __int16 *)(v2 + 2 * v11);
            v15 = 1023;
            v16 = 9216;
            if ( (unsigned int)v9 >= 0x20 && (_DWORD)v9 != 127 )
              break;
            v30 = *(_DWORD *)(a1 + 20);
            switch ( (_DWORD)v9 )
            {
              case 8:
                if ( i == v30 )
                {
                  v60 = v30 + 1;
                  if ( v60 <= 0xF )
                  {
                    LODWORD(v9) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v61, v60);
                    LODWORD(v9) = (2 << v61) - 1;
                    if ( !(2 << v61) )
                    {
                      if ( v60 == -1 )
                        goto LABEL_63;
                      LODWORD(v9) = -2;
                    }
                  }
                  v105 = *(void **)(a1 + 8);
                  LODWORD(v5) = v9;
                  v106 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v107 = GetProcessHeap();
                  if ( v105 )
                    v108 = HeapReAlloc(v107, v106, v105, (unsigned int)v9);
                  else
                    v108 = HeapAlloc(v107, v106, (unsigned int)v9);
                  if ( !v108 )
                    goto LABEL_52;
                  *(_QWORD *)(a1 + 8) = v108;
                  *(_DWORD *)(a1 + 20) = v9;
                }
                *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + *(_QWORD *)(a1 + 8)) = 92;
                v109 = *(_DWORD *)(a1 + 20);
                if ( *(_DWORD *)(a1 + 16) == v109 )
                {
                  v110 = v109 + 1;
                  if ( v110 <= 0xF )
                  {
                    LODWORD(v9) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v111, v110);
                    LODWORD(v9) = (2 << v111) - 1;
                    if ( !(2 << v111) )
                    {
                      if ( v110 == -1 )
                        goto LABEL_63;
                      LODWORD(v9) = -2;
                    }
                  }
                  v112 = *(void **)(a1 + 8);
                  LODWORD(v5) = v9;
                  v113 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v114 = GetProcessHeap();
                  if ( v112 )
                    v115 = HeapReAlloc(v114, v113, v112, (unsigned int)v9);
                  else
                    v115 = HeapAlloc(v114, v113, (unsigned int)v9);
                  if ( !v115 )
                    goto LABEL_52;
                  *(_QWORD *)(a1 + 8) = v115;
                  *(_DWORD *)(a1 + 20) = v9;
                }
                *(_BYTE *)(*(unsigned int *)(a1 + 16) + *(_QWORD *)(a1 + 8)) = 98;
                goto LABEL_28;
              case 9:
                if ( i == v30 )
                {
                  v47 = v30 + 1;
                  if ( v47 <= 0xF )
                  {
                    LODWORD(v9) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v48, v47);
                    LODWORD(v9) = (2 << v48) - 1;
                    if ( !(2 << v48) )
                    {
                      if ( v47 == -1 )
                        goto LABEL_63;
                      LODWORD(v9) = -2;
                    }
                  }
                  v67 = *(void **)(a1 + 8);
                  LODWORD(v5) = v9;
                  v68 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v69 = GetProcessHeap();
                  if ( v67 )
                    v70 = HeapReAlloc(v69, v68, v67, (unsigned int)v9);
                  else
                    v70 = HeapAlloc(v69, v68, (unsigned int)v9);
                  if ( !v70 )
                    goto LABEL_52;
                  *(_QWORD *)(a1 + 8) = v70;
                  *(_DWORD *)(a1 + 20) = v9;
                }
                *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + *(_QWORD *)(a1 + 8)) = 92;
                v71 = *(_DWORD *)(a1 + 20);
                if ( *(_DWORD *)(a1 + 16) == v71 )
                {
                  v72 = v71 + 1;
                  if ( v72 <= 0xF )
                  {
                    LODWORD(v9) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v73, v72);
                    LODWORD(v9) = (2 << v73) - 1;
                    if ( !(2 << v73) )
                    {
                      if ( v72 == -1 )
                        goto LABEL_63;
                      LODWORD(v9) = -2;
                    }
                  }
                  v74 = *(void **)(a1 + 8);
                  LODWORD(v5) = v9;
                  v75 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v76 = GetProcessHeap();
                  if ( v74 )
                    v77 = HeapReAlloc(v76, v75, v74, (unsigned int)v9);
                  else
                    v77 = HeapAlloc(v76, v75, (unsigned int)v9);
                  if ( !v77 )
                    goto LABEL_52;
                  *(_QWORD *)(a1 + 8) = v77;
                  *(_DWORD *)(a1 + 20) = v9;
                }
                *(_BYTE *)(*(unsigned int *)(a1 + 16) + *(_QWORD *)(a1 + 8)) = 116;
                goto LABEL_28;
              case 0xA:
                if ( i == v30 )
                {
                  v58 = v30 + 1;
                  if ( v58 <= 0xF )
                  {
                    LODWORD(v9) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v59, v58);
                    LODWORD(v9) = (2 << v59) - 1;
                    if ( !(2 << v59) )
                    {
                      if ( v58 == -1 )
                        goto LABEL_63;
                      LODWORD(v9) = -2;
                    }
                  }
                  v94 = *(void **)(a1 + 8);
                  LODWORD(v5) = v9;
                  v95 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v96 = GetProcessHeap();
                  if ( v94 )
                    v97 = HeapReAlloc(v96, v95, v94, (unsigned int)v9);
                  else
                    v97 = HeapAlloc(v96, v95, (unsigned int)v9);
                  if ( !v97 )
                    goto LABEL_52;
                  *(_QWORD *)(a1 + 8) = v97;
                  *(_DWORD *)(a1 + 20) = v9;
                }
                *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + *(_QWORD *)(a1 + 8)) = 92;
                v98 = *(_DWORD *)(a1 + 20);
                if ( *(_DWORD *)(a1 + 16) == v98 )
                {
                  v99 = v98 + 1;
                  if ( v99 <= 0xF )
                  {
                    LODWORD(v9) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v100, v99);
                    LODWORD(v9) = (2 << v100) - 1;
                    if ( !(2 << v100) )
                    {
                      if ( v99 == -1 )
                        goto LABEL_63;
                      LODWORD(v9) = -2;
                    }
                  }
                  v101 = *(void **)(a1 + 8);
                  LODWORD(v5) = v9;
                  v102 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v103 = GetProcessHeap();
                  if ( v101 )
                    v104 = HeapReAlloc(v103, v102, v101, (unsigned int)v9);
                  else
                    v104 = HeapAlloc(v103, v102, (unsigned int)v9);
                  if ( !v104 )
                    goto LABEL_52;
                  *(_QWORD *)(a1 + 8) = v104;
                  *(_DWORD *)(a1 + 20) = v9;
                }
                *(_BYTE *)(*(unsigned int *)(a1 + 16) + *(_QWORD *)(a1 + 8)) = 110;
                goto LABEL_28;
              case 0xC:
                if ( i == v30 )
                {
                  v65 = v30 + 1;
                  if ( v65 <= 0xF )
                  {
                    LODWORD(v9) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v66, v65);
                    LODWORD(v9) = (2 << v66) - 1;
                    if ( !(2 << v66) )
                    {
                      if ( v65 == -1 )
                        goto LABEL_63;
                      LODWORD(v9) = -2;
                    }
                  }
                  v148 = *(void **)(a1 + 8);
                  LODWORD(v5) = v9;
                  v149 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v150 = GetProcessHeap();
                  if ( v148 )
                    v151 = HeapReAlloc(v150, v149, v148, (unsigned int)v9);
                  else
                    v151 = HeapAlloc(v150, v149, (unsigned int)v9);
                  if ( !v151 )
                    goto LABEL_52;
                  *(_QWORD *)(a1 + 8) = v151;
                  *(_DWORD *)(a1 + 20) = v9;
                }
                *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + *(_QWORD *)(a1 + 8)) = 92;
                v152 = *(_DWORD *)(a1 + 20);
                if ( *(_DWORD *)(a1 + 16) == v152 )
                {
                  v153 = v152 + 1;
                  if ( v153 <= 0xF )
                  {
                    LODWORD(v9) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v154, v153);
                    LODWORD(v9) = (2 << v154) - 1;
                    if ( !(2 << v154) )
                    {
                      if ( v153 == -1 )
                        goto LABEL_63;
                      LODWORD(v9) = -2;
                    }
                  }
                  v158 = *(void **)(a1 + 8);
                  LODWORD(v5) = v9;
                  v159 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v160 = GetProcessHeap();
                  if ( v158 )
                    v161 = HeapReAlloc(v160, v159, v158, (unsigned int)v9);
                  else
                    v161 = HeapAlloc(v160, v159, (unsigned int)v9);
                  if ( !v161 )
                    goto LABEL_52;
                  *(_QWORD *)(a1 + 8) = v161;
                  *(_DWORD *)(a1 + 20) = v9;
                }
                *(_BYTE *)(*(unsigned int *)(a1 + 16) + *(_QWORD *)(a1 + 8)) = 102;
                goto LABEL_28;
              case 0xD:
                if ( i != v30 )
                  goto LABEL_192;
                v31 = v30 + 1;
                if ( v31 > 0xF )
                {
                  _BitScanReverse(&v32, v31);
                  LODWORD(v9) = (2 << v32) - 1;
                  if ( 2 << v32 )
                    goto LABEL_188;
                  if ( v31 != -1 )
                  {
                    LODWORD(v9) = -2;
                    goto LABEL_188;
                  }
LABEL_63:
                  std::_Xlength_error("JsonVector - exceeded maximum capacity");
                }
                LODWORD(v9) = 15;
LABEL_188:
                v116 = *(void **)(a1 + 8);
                LODWORD(v5) = v9;
                v117 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                v118 = GetProcessHeap();
                if ( v116 )
                  v119 = HeapReAlloc(v118, v117, v116, (unsigned int)v9);
                else
                  v119 = HeapAlloc(v118, v117, (unsigned int)v9);
                if ( !v119 )
                  goto LABEL_52;
                *(_QWORD *)(a1 + 8) = v119;
                *(_DWORD *)(a1 + 20) = v9;
LABEL_192:
                *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + *(_QWORD *)(a1 + 8)) = 92;
                v120 = *(_DWORD *)(a1 + 20);
                if ( *(_DWORD *)(a1 + 16) == v120 )
                {
                  v121 = v120 + 1;
                  if ( v121 <= 0xF )
                  {
                    LODWORD(v9) = 15;
                  }
                  else
                  {
                    _BitScanReverse(&v122, v121);
                    LODWORD(v9) = (2 << v122) - 1;
                    if ( !(2 << v122) )
                    {
                      if ( v121 == -1 )
                        goto LABEL_63;
                      LODWORD(v9) = -2;
                    }
                  }
                  v123 = *(void **)(a1 + 8);
                  LODWORD(v5) = v9;
                  v124 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
                  v125 = GetProcessHeap();
                  if ( v123 )
                    v126 = HeapReAlloc(v125, v124, v123, (unsigned int)v9);
                  else
                    v126 = HeapAlloc(v125, v124, (unsigned int)v9);
                  if ( v126 )
                  {
                    *(_QWORD *)(a1 + 8) = v126;
                    *(_DWORD *)(a1 + 20) = v9;
                    goto LABEL_202;
                  }
                  goto LABEL_52;
                }
LABEL_202:
                *(_BYTE *)(*(unsigned int *)(a1 + 16) + *(_QWORD *)(a1 + 8)) = 114;
                goto LABEL_28;
            }
            if ( v30 - i < 6 )
            {
              v62 = i + 6;
              if ( i + 6 < i )
                goto LABEL_63;
              if ( v62 <= 0xF )
              {
                v64 = 15;
              }
              else
              {
                _BitScanReverse(&v63, v62);
                v64 = (2 << v63) - 1;
                if ( !(2 << v63) )
                {
                  if ( v62 == -1 )
                    goto LABEL_63;
                  v64 = -2;
                }
              }
              v5 = *(void **)(a1 + 8);
              v162 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
              v163 = GetProcessHeap();
              if ( v5 )
                v164 = HeapReAlloc(v163, v162, v5, v64);
              else
                v164 = HeapAlloc(v163, v162, v64);
              if ( !v164 )
                goto LABEL_52;
              *(_QWORD *)(a1 + 8) = v164;
              *(_DWORD *)(a1 + 20) = v64;
            }
            v165 = *(_QWORD *)(a1 + 8) + *(unsigned int *)(a1 + 16);
            *(_WORD *)v165 = 30044;
            *(_BYTE *)(v165 + 2) = a0123456789abcd[v9 >> 12];
            *(_BYTE *)(v165 + 3) = a0123456789abcd[((unsigned int)v9 >> 8) & 0xF];
            *(_BYTE *)(v165 + 4) = a0123456789abcd[(unsigned __int8)v9 >> 4];
            v165 += 5LL;
            *(_BYTE *)v165 = a0123456789abcd[v9 & 0xF];
            i = v165 - *(_DWORD *)(a1 + 8) + 1;
          }
          if ( (unsigned int)v9 >= 0x80 )
            goto LABEL_53;
          if ( (_DWORD)v9 != 92 && (_DWORD)v9 != 34 )
          {
LABEL_17:
            v17 = *(_DWORD *)(a1 + 20);
            if ( i == v17 )
            {
              v18 = v17 + 1;
              if ( v18 > 0xF )
                goto LABEL_19;
LABEL_22:
              v20 = (unsigned int)v5;
              goto LABEL_23;
            }
            continue;
          }
          break;
        }
        v40 = *(_DWORD *)(a1 + 20);
        if ( i != v40 )
        {
LABEL_76:
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + *(_QWORD *)(a1 + 8)) = 92;
          i = *(_DWORD *)(a1 + 16);
          goto LABEL_17;
        }
        v41 = v40 + 1;
        if ( v41 <= 0xF )
        {
          v43 = 15;
        }
        else
        {
          _BitScanReverse(&v42, v41);
          v43 = (2 << v42) - 1;
          if ( !(2 << v42) )
          {
            if ( v41 == -1 )
              goto LABEL_63;
            v43 = -2;
          }
        }
        v5 = *(void **)(a1 + 8);
        v44 = *(_BYTE *)(a1 + 24) != 0 ? 8 : 0;
        v45 = GetProcessHeap();
        if ( v5 )
          v46 = HeapReAlloc(v45, v44, v5, v43);
        else
          v46 = HeapAlloc(v45, v44, v43);
        if ( v46 )
        {
          *(_QWORD *)(a1 + 8) = v46;
          LODWORD(v5) = 15;
          *(_DWORD *)(a1 + 20) = v43;
          goto LABEL_76;
        }
      }
    }
    *(_QWORD *)(a1 + 8) = v28;
    *(_DWORD *)(a1 + 20) = (_DWORD)v5;
  }
  result = *(_QWORD *)(a1 + 8);
  *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 16))++ + result) = 34;
  return result;
}
