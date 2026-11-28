/*
 * XREFs of ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180057C70
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180056C90 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180056FE0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180057C70 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802E2400 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180056248 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180056B90 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z @ 0x180056DC0 (--$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180057C70 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180058F10 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x180160880 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     _snprintf @ 0x180169894 (_snprintf.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonRenderer::RenderStructure(JsonRenderer *this, const struct JsonConstIterator *a2, char a3)
{
  int v3; // eax
  char *v4; // rdi
  char v5; // bl
  int v6; // r13d
  const struct JsonConstIterator *v7; // r8
  JsonRenderer *v8; // rsi
  unsigned int v9; // r15d
  __int64 v10; // r12
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 v13; // rbx
  DWORD v14; // r14d
  HANDLE ProcessHeap; // rax
  LPVOID v16; // rax
  unsigned int *v17; // r10
  __int64 v18; // rdx
  __int64 *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int *v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned int *v25; // rcx
  int v26; // eax
  __int64 v27; // r8
  unsigned int *v28; // rcx
  __int64 v29; // rdx
  int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // r14d
  void *v34; // r13
  HANDLE v35; // rax
  LPVOID v36; // rax
  int v37; // eax
  char v38; // r13
  unsigned int v39; // eax
  unsigned int v40; // ecx
  HANDLE v41; // rax
  LPVOID v42; // rax
  __int64 v43; // rcx
  int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // ecx
  void *v47; // r13
  DWORD v48; // r14d
  HANDLE v49; // rax
  LPVOID v50; // rax
  int v51; // eax
  int v52; // ecx
  unsigned int v53; // eax
  unsigned int v54; // ecx
  unsigned int v55; // r14d
  int v56; // ecx
  unsigned __int64 v57; // rbx
  int v58; // ecx
  int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // eax
  unsigned int v62; // ecx
  unsigned int v63; // r14d
  DWORD v64; // r13d
  HANDLE v65; // rax
  LPVOID v66; // rax
  char *v67; // r9
  unsigned __int64 v68; // r11
  char *v69; // r13
  char *v70; // rdx
  char *v71; // r8
  _BYTE *v72; // rcx
  char *v73; // r9
  int v74; // ecx
  unsigned __int64 v75; // rax
  int v76; // ecx
  int v77; // ecx
  void *v78; // r13
  HANDLE v79; // rax
  LPVOID v80; // rax
  size_t v81; // rbx
  const void *v82; // r14
  int v83; // edx
  size_t v84; // rbx
  __int64 v85; // r14
  unsigned __int64 v86; // rdx
  unsigned int v87; // r10d
  __int128 *v88; // rax
  __int128 v89; // xmm0
  unsigned int v90; // ecx
  unsigned int v91; // eax
  unsigned int v92; // eax
  unsigned int v93; // ecx
  unsigned int v94; // r14d
  void *v95; // r13
  HANDLE v96; // rax
  LPVOID v97; // rax
  __int64 v98; // rcx
  __int64 v99; // r11
  unsigned int v100; // eax
  __int64 v101; // r11
  _BYTE *v102; // rdx
  unsigned int v103; // ecx
  unsigned int v104; // eax
  unsigned int v105; // ecx
  unsigned int v106; // r14d
  DWORD v107; // r13d
  HANDLE v108; // rcx
  LPVOID v109; // rax
  char *v110; // r11
  char *v111; // r9
  char *v112; // rdx
  char *v113; // r8
  char *v114; // rcx
  __int64 v115; // r9
  FILETIME v116; // rcx
  int v117; // eax
  unsigned int v118; // ecx
  unsigned int v119; // eax
  unsigned int v120; // ecx
  unsigned int v121; // ebx
  void *v122; // r13
  DWORD v123; // r14d
  HANDLE v124; // rax
  LPVOID v125; // rax
  __int64 v126; // rbx
  FILETIME v127; // r14
  unsigned int v128; // ecx
  unsigned int v129; // r10d
  WORD wMonth; // kr00_2
  WORD wDay; // kr02_2
  WORD wHour; // kr04_2
  WORD wMinute; // kr06_2
  WORD wSecond; // kr08_2
  unsigned int v135; // r9d
  unsigned int v136; // r8d
  unsigned int v137; // r9d
  _BYTE *v138; // rax
  unsigned __int64 v139; // rax
  __int64 v140; // rcx
  __int64 v141; // r14
  unsigned __int64 v142; // rdx
  unsigned int v143; // r10d
  int v144; // ecx
  unsigned __int64 v145; // rax
  double v146; // xmm6_8
  char *v147; // rbx
  __int64 v148; // rax
  char v150; // [rsp+29h] [rbp-A8h]
  __int64 *v151; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v152; // [rsp+38h] [rbp-99h]
  FILETIME FileTime; // [rsp+40h] [rbp-91h] BYREF
  _QWORD v154[2]; // [rsp+48h] [rbp-89h] BYREF
  _QWORD v155[2]; // [rsp+58h] [rbp-79h] BYREF
  LPVOID lpMem[2]; // [rsp+68h] [rbp-69h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-59h] BYREF
  __int128 v158; // [rsp+88h] [rbp-49h] BYREF
  __int128 v159; // [rsp+98h] [rbp-39h] BYREF
  _QWORD v160[4]; // [rsp+E8h] [rbp+17h] BYREF

  v3 = *((_DWORD *)this + 5);
  v4 = (char *)this + 8;
  v5 = a3;
  lpMem[0] = a2;
  v6 = (unsigned __int8)(32 * a3);
  v7 = a2;
  v8 = this;
  v150 = v6;
  v9 = 15;
  LODWORD(v10) = v6 + 91;
  if ( *((_DWORD *)this + 4) == v3 )
  {
    v11 = v3 + 1;
    if ( v11 <= 0xF )
    {
      v13 = 15LL;
    }
    else
    {
      _BitScanReverse(&v12, v11);
      v13 = (unsigned int)((2 << v12) - 1);
      if ( !(2 << v12) )
      {
        if ( v11 == -1 )
          goto LABEL_159;
        v13 = 4294967294LL;
      }
    }
    FileTime = *(FILETIME *)v4;
    v14 = v4[16] != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( FileTime )
      v16 = HeapReAlloc(ProcessHeap, v14, *(LPVOID *)&FileTime, (unsigned int)v13);
    else
      v16 = HeapAlloc(ProcessHeap, v14, (unsigned int)v13);
    if ( !v16 )
      goto LABEL_119;
    v7 = (const struct JsonConstIterator *)lpMem[0];
    *((_DWORD *)v4 + 3) = v13;
    v5 = a3;
    *(_QWORD *)v4 = v16;
  }
  v17 = (unsigned int *)((char *)v7 + 8);
  LODWORD(v18) = 0;
  *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = v10;
  v19 = *(__int64 **)v7;
  if ( *(_DWORD *)(*(_QWORD *)v7 + 8LL) )
  {
    v20 = *v17;
    v21 = *v19;
    if ( *(_BYTE *)(*v19 + 4 * v20 + 7) >= 0xFEu )
    {
      v22 = (unsigned int *)(v21
                           + 4LL * ((unsigned int)v20 + ((2 * (*(_DWORD *)(v21 + 4 * v20 + 4) & 0xFFFFFFu) + 15) >> 2)));
      do
      {
        v18 = *v22;
        v22 = (unsigned int *)(v21 + 4 * v18);
      }
      while ( *((_BYTE *)v22 + 7) == 0xFD );
    }
  }
  LODWORD(v10) = 0;
  v151 = v19;
  LODWORD(v152) = v18;
  if ( *((_DWORD *)v19 + 2) )
  {
    v23 = *v17;
    v24 = *v19;
    if ( *(_BYTE *)(*v19 + 4 * v23 + 7) >= 0xFEu )
    {
      v25 = (unsigned int *)(v24 + 4LL * *(unsigned int *)(v24 + 4 * v23 + 8));
      do
      {
        v10 = *v25;
        v25 = (unsigned int *)(v24 + 4 * v10);
      }
      while ( *((_BYTE *)v25 + 7) == 0xFD );
    }
  }
  if ( (_DWORD)v18 != (_DWORD)v10 )
  {
    *((_DWORD *)v8 + 13) += *((_DWORD *)v8 + 12);
    goto LABEL_21;
  }
  while ( 1 )
  {
    v37 = *((_DWORD *)v4 + 3);
    v38 = v6 + 93;
    if ( *((_DWORD *)v4 + 2) != v37 )
      break;
    v39 = v37 + 1;
    if ( v39 > v9 )
    {
      _BitScanReverse(&v40, v39);
      v9 = (2 << v40) - 1;
      if ( !(2 << v40) )
      {
        if ( v39 == -1 )
          goto LABEL_159;
        v9 = -2;
      }
    }
    v8 = *(JsonRenderer **)v4;
    v13 = v4[16] != 0 ? 8 : 0;
    v41 = GetProcessHeap();
    if ( v8 )
      v42 = HeapReAlloc(v41, v13, v8, v9);
    else
      v42 = HeapAlloc(v41, v13, v9);
    if ( v42 )
    {
      *(_QWORD *)v4 = v42;
      *((_DWORD *)v4 + 3) = v9;
      break;
    }
LABEL_119:
    std::_Xbad_alloc();
    __debugbreak();
    do
    {
LABEL_120:
      v85 = 9LL;
      v86 = (unsigned __int64)(((unsigned __int64)v13 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
      v87 = v13 - 1000000000 * v86;
      v13 = v86;
      do
      {
        *--v67 = v87 % 0xA + 48;
        v87 /= 0xAu;
        --v85;
      }
      while ( v85 );
    }
    while ( v86 >= 0x3B9ACA00 );
    v69 = (char *)(v68 + 20);
    do
    {
LABEL_89:
      *--v67 = (unsigned int)v13 % 0xA + 48;
      LODWORD(v13) = (unsigned int)v13 / 0xA;
    }
    while ( (_DWORD)v13 );
    v70 = (char *)((char *)v160 - v67);
    v4 = (char *)v8 + 8;
    v71 = (char *)((char *)v160 - v67 + v68);
    if ( (unsigned __int64)v71 <= v68 || v71 > v69 )
    {
LABEL_204:
      LODWORD(v71) = (_DWORD)v69;
    }
    else
    {
      v72 = (_BYTE *)v68;
      v73 = &v67[-v68];
      do
      {
        *v72 = v72[(_QWORD)v73];
        ++v72;
      }
      while ( &v72[-v68] != v70 );
    }
    *((_DWORD *)v4 + 2) = (_DWORD)v71 - *(_DWORD *)v4;
    while ( 1 )
    {
      v28 = (unsigned int *)(*v151 + 4LL * (unsigned int)v152);
      do
      {
        v29 = *v28;
        v28 = (unsigned int *)(*v151 + 4 * v29);
      }
      while ( *((_BYTE *)v28 + 7) == 0xFD );
      LODWORD(v152) = v29;
      if ( (_DWORD)v29 == (_DWORD)v10 )
        break;
      v30 = *((_DWORD *)v4 + 3);
      if ( *((_DWORD *)v4 + 2) == v30 )
      {
        v31 = v30 + 1;
        if ( v31 <= v9 )
        {
          v33 = v9;
        }
        else
        {
          _BitScanReverse(&v32, v31);
          v33 = (2 << v32) - 1;
          if ( !(2 << v32) )
          {
            if ( v31 == -1 )
              goto LABEL_159;
            v33 = -2;
          }
        }
        v34 = *(void **)v4;
        v13 = v4[16] != 0 ? 8 : 0;
        v35 = GetProcessHeap();
        if ( v34 )
          v36 = HeapReAlloc(v35, v13, v34, v33);
        else
          v36 = HeapAlloc(v35, v13, v33);
        if ( !v36 )
          goto LABEL_119;
        *(_QWORD *)v4 = v36;
        *((_DWORD *)v4 + 3) = v33;
      }
      v5 = a3;
      *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = 44;
LABEL_21:
      if ( *((_BYTE *)v8 + 56) )
        JsonRenderer::RenderNewline(v8);
      if ( v5 )
      {
        v43 = *v151;
        v154[0] = *v151 + 4 * ((unsigned int)v152 + 3LL);
        v154[1] = *(_DWORD *)(v43 + 4LL * (unsigned int)v152 + 4) & 0xFFFFFF;
        JsonRenderer::RenderString(v8, v154);
        v44 = *((_DWORD *)v4 + 3);
        if ( *((_DWORD *)v4 + 2) == v44 )
        {
          v45 = v44 + 1;
          if ( v45 <= v9 )
          {
            v13 = v9;
          }
          else
          {
            _BitScanReverse(&v46, v45);
            v13 = (unsigned int)((2 << v46) - 1);
            if ( !(2 << v46) )
            {
              if ( v45 == -1 )
                goto LABEL_159;
              v13 = 4294967294LL;
            }
          }
          v47 = *(void **)v4;
          v48 = v4[16] != 0 ? 8 : 0;
          v49 = GetProcessHeap();
          if ( v47 )
            v50 = HeapReAlloc(v49, v48, v47, (unsigned int)v13);
          else
            v50 = HeapAlloc(v49, v48, (unsigned int)v13);
          if ( !v50 )
            goto LABEL_119;
          *(_QWORD *)v4 = v50;
          *((_DWORD *)v4 + 3) = v13;
        }
        *(_BYTE *)(*((unsigned int *)v4 + 2) + *(_QWORD *)v4) = 58;
        v51 = *((_DWORD *)v4 + 2) + 1;
        *((_DWORD *)v4 + 2) = v51;
        if ( *((_BYTE *)v8 + 56) )
        {
          v52 = *((_DWORD *)v4 + 3);
          if ( v51 == v52 )
          {
            v53 = v52 + 1;
            if ( v52 + 1 <= v9 )
            {
              v55 = v9;
            }
            else
            {
              _BitScanReverse(&v54, v53);
              v55 = (2 << v54) - 1;
              if ( !(2 << v54) )
              {
                if ( v53 == -1 )
                  goto LABEL_159;
                v55 = -2;
              }
            }
            v78 = *(void **)v4;
            v13 = v4[16] != 0 ? 8 : 0;
            v79 = GetProcessHeap();
            if ( v78 )
              v80 = HeapReAlloc(v79, v13, v78, v55);
            else
              v80 = HeapAlloc(v79, v13, v55);
            if ( !v80 )
              goto LABEL_119;
            *(_QWORD *)v4 = v80;
            *((_DWORD *)v4 + 3) = v55;
          }
          *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = 32;
        }
      }
      v26 = *(unsigned __int8 *)(*v151 + 4LL * (unsigned int)v152 + 7);
      v27 = *v151 + 4LL * (unsigned int)v152;
      switch ( v26 )
      {
        case 245:
          v155[0] = v27 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v27 + 4) & 0xFFFFFF) + 15) >> 2);
          v155[1] = (unsigned __int64)*(unsigned int *)(v27 + 8) >> 1;
          JsonRenderer::RenderString(v8, v155);
          break;
        case 246:
          v56 = *(_DWORD *)(v27 + 8);
          v57 = (2 * (unsigned __int64)(*(_DWORD *)(v27 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v56 == 8 )
          {
            v13 = *(_QWORD *)(v27 + 4 * v57);
          }
          else
          {
            v58 = v56 - 1;
            if ( v58 )
            {
              v59 = v58 - 1;
              if ( v59 )
              {
                if ( v59 == 2 )
                  v13 = *(unsigned int *)(v27 + 4 * v57);
                else
                  v13 = 0LL;
              }
              else
              {
                v13 = *(unsigned __int16 *)(v27 + 4 * v57);
              }
            }
            else
            {
              v13 = *(unsigned __int8 *)(v27 + 4 * v57);
            }
          }
          v60 = *((_DWORD *)v4 + 2);
          if ( *((_DWORD *)v4 + 3) - v60 < 0x14 )
          {
            v61 = v60 + 20;
            if ( v60 + 20 < v60 )
              goto LABEL_159;
            if ( v61 > v9 )
            {
              _BitScanReverse(&v62, v61);
              v63 = (2 << v62) - 1;
              if ( 2 << v62 )
                goto LABEL_84;
              if ( v61 != -1 )
              {
                v63 = -2;
                goto LABEL_84;
              }
LABEL_159:
              std::_Xlength_error("JsonVector - exceeded maximum capacity");
            }
            v63 = v9;
LABEL_84:
            lpMem[0] = *(LPVOID *)v4;
            v64 = v4[16] != 0 ? 8 : 0;
            v65 = GetProcessHeap();
            if ( lpMem[0] )
              v66 = HeapReAlloc(v65, v64, lpMem[0], v63);
            else
              v66 = HeapAlloc(v65, v64, v63);
            if ( !v66 )
              goto LABEL_119;
            *(_QWORD *)v4 = v66;
            *((_DWORD *)v4 + 3) = v63;
          }
          v67 = (char *)v160;
          v68 = *(_QWORD *)v4 + *((unsigned int *)v4 + 2);
          v69 = (char *)(v68 + 20);
          if ( (unsigned __int64)v13 >= 0x3B9ACA00 )
            goto LABEL_120;
          goto LABEL_89;
        case 255:
          JsonRenderer::RenderStructure(v8, (const struct JsonConstIterator *)&v151, 1);
          break;
        default:
          switch ( *(_BYTE *)(*v151 + 4LL * (unsigned int)v152 + 7) )
          {
            case 0xF7:
              v74 = *(_DWORD *)(v27 + 8);
              v75 = (2 * (unsigned __int64)(*(_DWORD *)(v27 + 4) & 0xFFFFFF) + 15) >> 2;
              if ( v74 == 2 )
              {
                v13 = *(__int16 *)(v27 + 4 * v75);
              }
              else
              {
                v76 = v74 - 1;
                if ( v76 )
                {
                  v77 = v76 - 3;
                  if ( v77 )
                  {
                    if ( v77 == 4 )
                      v13 = *(_QWORD *)(v27 + 4 * v75);
                    else
                      v13 = 0LL;
                  }
                  else
                  {
                    v13 = *(int *)(v27 + 4 * v75);
                  }
                }
                else
                {
                  v13 = *(char *)(v27 + 4 * v75);
                }
              }
              v103 = *((_DWORD *)v4 + 2);
              if ( *((_DWORD *)v4 + 3) - v103 >= 0x14 )
                goto LABEL_151;
              v104 = v103 + 20;
              if ( v103 + 20 < v103 )
                goto LABEL_159;
              if ( v104 <= v9 )
              {
                v106 = v9;
              }
              else
              {
                _BitScanReverse(&v105, v104);
                v106 = (2 << v105) - 1;
                if ( !(2 << v105) )
                {
                  if ( v104 == -1 )
                    goto LABEL_159;
                  v106 = -2;
                }
              }
              lpMem[0] = *(LPVOID *)v4;
              v107 = v4[16] != 0 ? 8 : 0;
              v108 = GetProcessHeap();
              if ( lpMem[0] )
                v109 = HeapReAlloc(v108, v107, lpMem[0], v106);
              else
                v109 = HeapAlloc(v108, v107, v106);
              if ( !v109 )
                goto LABEL_119;
              *(_QWORD *)v4 = v109;
              *((_DWORD *)v4 + 3) = v106;
LABEL_151:
              v110 = (char *)(*(_QWORD *)v4 + *((unsigned int *)v4 + 2));
              v69 = v110 + 20;
              lpMem[0] = v110 + 20;
              if ( v13 < 0 && v110 < v69 )
              {
                *v110++ = 45;
                v13 = -v13;
              }
              v111 = (char *)v160;
              if ( (unsigned __int64)v13 >= 0x3B9ACA00 )
              {
                do
                {
                  v141 = 9LL;
                  v142 = (unsigned __int64)(((unsigned __int64)v13 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
                  v143 = v13 - 1000000000 * v142;
                  v13 = v142;
                  do
                  {
                    *--v111 = v143 % 0xA + 48;
                    v143 /= 0xAu;
                    --v141;
                  }
                  while ( v141 );
                }
                while ( v142 >= 0x3B9ACA00 );
                v69 = (char *)lpMem[0];
              }
              do
              {
                *--v111 = (unsigned int)v13 % 0xA + 48;
                LODWORD(v13) = (unsigned int)v13 / 0xA;
              }
              while ( (_DWORD)v13 );
              v112 = (char *)((char *)v160 - v111);
              v4 = (char *)v8 + 8;
              v113 = &v110[(char *)v160 - v111];
              if ( v113 <= v110 || v113 > v69 )
                goto LABEL_204;
              v114 = v110;
              v115 = v111 - v110;
              do
              {
                *v114 = v114[v115];
                ++v114;
              }
              while ( (char *)(v114 - v110) != v112 );
              *((_DWORD *)v8 + 4) = (_DWORD)v113 - *(_DWORD *)v4;
              break;
            case 0xF8:
              v144 = *(_DWORD *)(v27 + 8);
              v145 = (2 * (unsigned __int64)(*(_DWORD *)(v27 + 4) & 0xFFFFFF) + 15) >> 2;
              if ( v144 == 8 )
              {
                v146 = *(double *)(v27 + 4 * v145);
              }
              else if ( v144 == 4 )
              {
                v146 = *(float *)(v27 + 4 * v145);
              }
              else
              {
                v146 = 0.0;
              }
              if ( (unsigned int)(*((_DWORD *)v4 + 3) - *((_DWORD *)v4 + 2)) < 0x20 )
                JsonInternal::PodVector<char>::GrowBy((__int64)v4, 32);
              v147 = (char *)(*(_QWORD *)v4 + *((unsigned int *)v4 + 2));
              if ( _finite(v146) )
              {
                LODWORD(v148) = snprintf(v147, 0x1FuLL, "%.17g", v146);
                if ( (unsigned int)v148 > 0x1F )
                  v148 = 31LL;
                v147[v148] = 0;
              }
              else
              {
                strcpy(v147, "null");
                LODWORD(v148) = 4;
              }
              *((_DWORD *)v4 + 2) = v148 + (_DWORD)v147 - *(_DWORD *)v4;
              continue;
            case 0xF9:
              v139 = (2 * (unsigned __int64)(*(_DWORD *)(v27 + 4) & 0xFFFFFF) + 15) >> 2;
              if ( *(_DWORD *)(v27 + 8) == 1 )
                goto LABEL_206;
              v140 = (__int64)v4;
              if ( *(_DWORD *)(v27 + 8) == 4 && *(_DWORD *)(v27 + 4 * v139) )
                goto LABEL_207;
              goto LABEL_183;
            case 0xFA:
              if ( *(_DWORD *)(v27 + 8) == 8 )
                v116 = *(FILETIME *)(v27 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v27 + 4) & 0xFFFFFF) + 15) >> 2));
              else
                v116 = 0LL;
              v117 = *((_DWORD *)v4 + 3);
              FileTime = v116;
              v118 = *((_DWORD *)v4 + 2);
              if ( v117 - v118 >= 0x20 )
                goto LABEL_173;
              v119 = v118 + 32;
              if ( v118 + 32 < v118 )
                goto LABEL_214;
              if ( v119 <= v9 )
              {
                v121 = v9;
              }
              else
              {
                _BitScanReverse(&v120, v119);
                v121 = (2 << v120) - 1;
                if ( !(2 << v120) )
                {
                  if ( v119 == -1 )
LABEL_214:
                    std::_Xlength_error("JsonVector - exceeded maximum capacity");
                  v121 = -2;
                }
              }
              v122 = *(void **)v4;
              v123 = v4[16] != 0 ? 8 : 0;
              v124 = GetProcessHeap();
              if ( v122 )
                v125 = HeapReAlloc(v124, v123, v122, v121);
              else
                v125 = HeapAlloc(v124, v123, v121);
              if ( v125 )
              {
                *(_QWORD *)v4 = v125;
                *((_DWORD *)v4 + 3) = v121;
LABEL_173:
                v126 = *((unsigned int *)v4 + 2);
                v127 = *(FILETIME *)v4;
                *(_BYTE *)(v126 + *(_QWORD *)v4) = 34;
                if ( FileTimeToSystemTime(&FileTime, &SystemTime) )
                {
                  v128 = *(unsigned __int64 *)&FileTime % 0x989680;
                }
                else
                {
                  v128 = 0;
                  SystemTime = 0LL;
                }
                v129 = SystemTime.wYear / 0xAu;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 4) = SystemTime.wYear % 0xAu + 48;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 3) = v129 % 0xA + 48;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 2) = v129 / 0xA % 0xA + 48;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 1) = v129 / 0xA / 0xA % 0xA + 48;
                wMonth = SystemTime.wMonth;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 5) = 45;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 7) = wMonth % 0xAu + 48;
                wDay = SystemTime.wDay;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 6) = wMonth / 0xAu % 0xA + 48;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 8) = 45;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 10) = wDay % 0xAu + 48;
                wHour = SystemTime.wHour;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 9) = wDay / 0xAu % 0xA + 48;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 11) = 84;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 13) = wHour % 0xAu + 48;
                wMinute = SystemTime.wMinute;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 12) = wHour / 0xAu % 0xA + 48;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 14) = 58;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 16) = wMinute % 0xAu + 48;
                wSecond = SystemTime.wSecond;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 15) = wMinute / 0xAu % 0xA + 48;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 17) = 58;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 19) = wSecond % 0xAu + 48;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 18) = wSecond / 0xAu % 0xA + 48;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 20) = 46;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 27) = v128 % 0xA + 48;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 26) = v128 / 0xA % 0xA + 48;
                v135 = v128 / 0xA / 0xA / 0xA;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 25) = v128 / 0xA / 0xA % 0xA + 48;
                v136 = v135 / 0xA;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 24) = v135 % 0xA + 48;
                v137 = v135 / 0xA / 0xA;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 23) = v136 - 10 * v137 + 48;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 22) = v137 % 0xA + 48;
                v138 = (_BYTE *)(v126 + *(_QWORD *)&v127 + 29LL);
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 21) = v137 / 0xA % 0xA + 48;
                *v138 = 0;
                *v138 = 34;
                *(_BYTE *)(v126 + *(_QWORD *)&v127 + 28) = 90;
                *((_DWORD *)v4 + 2) = (_DWORD)v138 - *(_DWORD *)v4 + 1;
              }
              else
              {
                std::_Xbad_alloc();
                __debugbreak();
LABEL_206:
                if ( *(_BYTE *)(v27 + 4 * v139) )
                {
LABEL_207:
                  if ( (unsigned int)(*((_DWORD *)v4 + 3) - *((_DWORD *)v4 + 2)) < 4 )
                    JsonInternal::PodVector<char>::GrowBy((__int64)v4, 4);
                  *(_DWORD *)(*((unsigned int *)v4 + 2) + *(_QWORD *)v4) = 1702195828;
                  *((_DWORD *)v4 + 2) += 4;
                }
                else
                {
                  v140 = (__int64)v4;
LABEL_183:
                  if ( (unsigned int)(*((_DWORD *)v4 + 3) - *((_DWORD *)v4 + 2)) < 5 )
                    JsonInternal::PodVector<char>::GrowBy(v140, 5);
                  qmemcpy((void *)(*((unsigned int *)v4 + 2) + *(_QWORD *)v4), "false", 5);
                  *((_DWORD *)v4 + 2) += 5;
                }
              }
              continue;
            case 0xFB:
              if ( *(_DWORD *)(v27 + 8) == 16 )
              {
                v88 = &v158;
                v158 = *(_OWORD *)(v27 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v27 + 4) & 0xFFFFFF) + 15) >> 2));
              }
              else
              {
                v88 = &v159;
                v159 = 0LL;
              }
              v89 = *v88;
              v90 = *((_DWORD *)v4 + 2);
              v91 = *((_DWORD *)v4 + 3) - v90;
              *(_OWORD *)lpMem = v89;
              if ( v91 >= 0x26 )
                goto LABEL_137;
              v92 = v90 + 38;
              if ( v90 + 38 < v90 )
                goto LABEL_159;
              if ( v92 <= v9 )
              {
                v94 = v9;
              }
              else
              {
                _BitScanReverse(&v93, v92);
                v94 = (2 << v93) - 1;
                if ( !(2 << v93) )
                {
                  if ( v92 == -1 )
                    goto LABEL_159;
                  v94 = -2;
                }
              }
              v95 = *(void **)v4;
              v13 = v4[16] != 0 ? 8 : 0;
              v96 = GetProcessHeap();
              if ( v95 )
                v97 = HeapReAlloc(v96, v13, v95, v94);
              else
                v97 = HeapAlloc(v96, v13, v94);
              if ( !v97 )
                goto LABEL_119;
              *(_QWORD *)v4 = v97;
              *((_DWORD *)v4 + 3) = v94;
LABEL_137:
              v98 = *((unsigned int *)v4 + 2);
              v99 = *(_QWORD *)v4 + 1LL;
              *(_BYTE *)(v98 + *(_QWORD *)v4) = 34;
              v100 = tlx::guid_to_string_upper<char>((_BYTE *)(v98 + v99), (unsigned __int8 *)lpMem);
              v102 = (_BYTE *)(v101 + v100);
              *v102 = 34;
              *((_DWORD *)v4 + 2) = (_DWORD)v102 - *(_DWORD *)v4 + 1;
              continue;
            case 0xFC:
              JsonInternal::PodVector<char>::append((__int64)v4, "null", 4u);
              continue;
            case 0xFE:
              JsonRenderer::RenderStructure(v8, (const struct JsonConstIterator *)&v151, 0);
              continue;
            default:
              (**(void (__fastcall ***)(JsonRenderer *, char *, __int64 **))v8)(v8, v4, &v151);
              continue;
          }
          break;
      }
    }
    *((_DWORD *)v8 + 13) -= *((_DWORD *)v8 + 12);
    if ( *((_BYTE *)v8 + 56) )
    {
      v81 = *((unsigned int *)v8 + 10);
      v82 = (const void *)*((_QWORD *)v8 + 4);
      if ( (unsigned int)v81 > *((_DWORD *)v4 + 3) - *((_DWORD *)v4 + 2) )
        JsonInternal::PodVector<char>::GrowBy((__int64)v4, v81);
      memcpy_0((void *)(*(_QWORD *)v4 + *((unsigned int *)v4 + 2)), v82, v81);
      *((_DWORD *)v4 + 2) += v81;
      v84 = *((unsigned int *)v8 + 13);
      if ( (unsigned int)v84 > *((_DWORD *)v4 + 3) - *((_DWORD *)v4 + 2) )
        JsonInternal::PodVector<char>::GrowBy((__int64)v4, v84);
      if ( (_DWORD)v84 )
      {
        LOBYTE(v83) = 32;
        memset_0((void *)(*(_QWORD *)v4 + *((unsigned int *)v4 + 2)), v83, v84);
      }
      *((_DWORD *)v4 + 2) += v84;
    }
    LOBYTE(v6) = v150;
  }
  *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = v38;
}
