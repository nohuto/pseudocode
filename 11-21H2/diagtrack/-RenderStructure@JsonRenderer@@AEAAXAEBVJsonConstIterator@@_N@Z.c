/*
 * XREFs of ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180014BC0
 * Callers:
 *     ?WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013418 (-WriteInFlightScenarioToFile@ScenarioInst@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@_WU-$.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180013CA0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180013F50 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180014BC0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18001D3A0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800332A4 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800622F0 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802A6BE0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180012ED0 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x180013AB0 (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180013BC0 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z @ 0x180013D30 (--$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180014BC0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180015DA0 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?RenderNewline@JsonRenderer@@AEAAXXZ @ 0x1800170A0 (-RenderNewline@JsonRenderer@@AEAAXXZ.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180108F00 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _snprintf @ 0x18017A6E8 (_snprintf.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonRenderer::RenderStructure(JsonRenderer *this, __int64 **a2, char a3)
{
  unsigned int v3; // eax
  char *v4; // rdi
  JsonRenderer *v5; // rsi
  int v6; // ecx
  char v7; // bl
  int v8; // r13d
  char *v10; // r12
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  unsigned int *v19; // rcx
  int v20; // eax
  __int64 v21; // r8
  unsigned int *v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rcx
  int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // eax
  int v31; // edx
  int v32; // ecx
  unsigned __int64 v33; // rbx
  int v34; // ecx
  int v35; // ecx
  unsigned __int64 v36; // rbx
  unsigned int v37; // eax
  unsigned int v38; // ecx
  unsigned int v39; // ebx
  DWORD v40; // r15d
  HANDLE v41; // rax
  LPVOID v42; // rax
  unsigned int v43; // ecx
  unsigned int v44; // eax
  unsigned int v45; // ecx
  unsigned int v46; // r15d
  HANDLE v47; // rax
  LPVOID v48; // rax
  char *v49; // r9
  unsigned __int64 v50; // r11
  char *v51; // rdx
  char *v52; // r8
  _BYTE *v53; // rcx
  char *v54; // r9
  int v55; // ecx
  unsigned __int64 v56; // rax
  int v57; // ecx
  int v58; // ecx
  __int64 v59; // rbx
  unsigned int v60; // eax
  unsigned int v61; // ecx
  unsigned int v62; // ebx
  DWORD v63; // r15d
  HANDLE v64; // rax
  LPVOID v65; // rax
  unsigned int v66; // eax
  unsigned int v67; // ecx
  unsigned int v68; // ebx
  unsigned int v69; // eax
  unsigned int v70; // ecx
  unsigned int v71; // r15d
  HANDLE ProcessHeap; // rax
  LPVOID v73; // rax
  DWORD v74; // ebx
  HANDLE v75; // rax
  LPVOID v76; // rax
  __int64 v77; // r15
  unsigned __int64 v78; // rdx
  unsigned int v79; // r10d
  __int128 *v80; // rax
  __int128 v81; // xmm0
  unsigned int v82; // ecx
  unsigned int v83; // eax
  unsigned int v84; // eax
  unsigned int v85; // ecx
  void *v86; // r15
  DWORD v87; // ebx
  HANDLE v88; // rax
  LPVOID v89; // rax
  _BYTE *v90; // r11
  unsigned int v91; // eax
  __int64 v92; // r11
  _BYTE *v93; // rax
  unsigned int v94; // ecx
  unsigned int v95; // eax
  unsigned int v96; // ecx
  DWORD v97; // r15d
  HANDLE v98; // rcx
  LPVOID v99; // rax
  char *v100; // r11
  char *v101; // r9
  char *v102; // rdx
  char *v103; // r8
  char *v104; // rcx
  __int64 v105; // r9
  FILETIME v106; // rcx
  int v107; // eax
  unsigned int v108; // ecx
  unsigned int v109; // eax
  unsigned int v110; // ecx
  void *v111; // r15
  DWORD v112; // ebx
  HANDLE v113; // rax
  LPVOID v114; // rax
  FILETIME v115; // r15
  __int64 v116; // rbx
  unsigned int v117; // ecx
  unsigned int v118; // r10d
  WORD wMonth; // kr00_2
  WORD wDay; // kr02_2
  WORD wHour; // kr04_2
  WORD wMinute; // kr06_2
  WORD wSecond; // kr08_2
  unsigned int v124; // r9d
  unsigned int v125; // r8d
  unsigned int v126; // r9d
  _BYTE *v127; // rax
  _QWORD *v128; // rbx
  unsigned __int64 v129; // rax
  unsigned int v130; // ecx
  __int64 v131; // r15
  unsigned __int64 v132; // rdx
  unsigned int v133; // r10d
  int v134; // ecx
  unsigned __int64 v135; // rax
  double v136; // xmm6_8
  char *AppendPointer; // rbx
  __int64 v138; // rax
  __int64 v139; // rcx
  __int64 *v141; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v142; // [rsp+38h] [rbp-99h]
  FILETIME FileTime; // [rsp+40h] [rbp-91h] BYREF
  _QWORD v144[2]; // [rsp+48h] [rbp-89h] BYREF
  _QWORD v145[2]; // [rsp+58h] [rbp-79h] BYREF
  LPVOID lpMem[2]; // [rsp+68h] [rbp-69h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-59h] BYREF
  __int128 v148; // [rsp+88h] [rbp-49h] BYREF
  __int128 v149; // [rsp+98h] [rbp-39h] BYREF
  _QWORD v150[4]; // [rsp+E8h] [rbp+17h] BYREF

  v3 = *((_DWORD *)this + 4);
  v4 = (char *)this + 8;
  v5 = this;
  v6 = *((_DWORD *)this + 5);
  v7 = a3;
  v8 = (unsigned __int8)(32 * a3);
  LODWORD(v10) = 15;
  LODWORD(v11) = v8 + 91;
  if ( v3 == v6 )
  {
    v66 = v6 + 1;
    if ( (unsigned int)(v6 + 1) <= 0xF )
    {
      v68 = 15;
    }
    else
    {
      _BitScanReverse(&v67, v66);
      v68 = (2 << v67) - 1;
      if ( !(2 << v67) )
      {
        if ( v66 == -1 )
LABEL_180:
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v68 = -2;
      }
    }
    FileTime = *(FILETIME *)v4;
    LODWORD(v10) = v4[16] != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( FileTime )
      v73 = HeapReAlloc(ProcessHeap, (DWORD)v10, *(LPVOID *)&FileTime, v68);
    else
      v73 = HeapAlloc(ProcessHeap, (DWORD)v10, v68);
    if ( !v73 )
      goto LABEL_164;
    *(_QWORD *)v4 = v73;
    LODWORD(v10) = 15;
    v3 = *((_DWORD *)v4 + 2);
    *((_DWORD *)v4 + 3) = v68;
    v7 = a3;
  }
  LODWORD(v12) = 0;
  *(_BYTE *)(v3 + *(_QWORD *)v4) = v11;
  ++*((_DWORD *)v4 + 2);
  v13 = *a2;
  if ( *((_DWORD *)*a2 + 2) )
  {
    v14 = *((unsigned int *)a2 + 2);
    v15 = *v13;
    if ( *(_BYTE *)(*v13 + 4 * v14 + 7) >= 0xFEu )
    {
      v16 = (unsigned int *)(v15
                           + 4LL * ((unsigned int)v14 + ((2 * (*(_DWORD *)(v15 + 4 * v14 + 4) & 0xFFFFFFu) + 15) >> 2)));
      do
      {
        v12 = *v16;
        v16 = (unsigned int *)(v15 + 4 * v12);
      }
      while ( *((_BYTE *)v16 + 7) == 0xFD );
    }
  }
  LODWORD(v11) = 0;
  v141 = *a2;
  LODWORD(v142) = v12;
  if ( *((_DWORD *)v13 + 2) )
  {
    v17 = *((unsigned int *)a2 + 2);
    v18 = *v13;
    if ( *(_BYTE *)(*v13 + 4 * v17 + 7) >= 0xFEu )
    {
      v19 = (unsigned int *)(v18 + 4LL * *(unsigned int *)(v18 + 4 * v17 + 8));
      do
      {
        v11 = *v19;
        v19 = (unsigned int *)(v18 + 4 * v11);
      }
      while ( *((_BYTE *)v19 + 7) == 0xFD );
    }
  }
  if ( (_DWORD)v12 != (_DWORD)v11 )
  {
    *((_DWORD *)v5 + 13) += *((_DWORD *)v5 + 12);
    goto LABEL_12;
  }
  while ( 1 )
  {
    v25 = *((_DWORD *)v4 + 3);
    LOBYTE(v8) = v8 + 93;
    v26 = *((_DWORD *)v4 + 2);
    if ( v26 != v25 )
      break;
    v69 = v25 + 1;
    if ( (unsigned int)(v25 + 1) <= 0xF )
    {
      v71 = 15;
    }
    else
    {
      _BitScanReverse(&v70, v69);
      v71 = (2 << v70) - 1;
      if ( !(2 << v70) )
      {
        if ( v69 == -1 )
          goto LABEL_180;
        v71 = -2;
      }
    }
    v5 = *(JsonRenderer **)v4;
    LODWORD(v11) = v71;
    v74 = v4[16] != 0 ? 8 : 0;
    v75 = GetProcessHeap();
    if ( v5 )
      v76 = HeapReAlloc(v75, v74, v5, v71);
    else
      v76 = HeapAlloc(v75, v74, v71);
    if ( v76 )
    {
      *(_QWORD *)v4 = v76;
      v26 = *((_DWORD *)v4 + 2);
      *((_DWORD *)v4 + 3) = v71;
      break;
    }
LABEL_164:
    std::_Xbad_alloc();
    __debugbreak();
LABEL_165:
    JsonInternal::PodVector<char>::GrowTo((__int64)v4, v31 + 1);
    v30 = *((_DWORD *)v4 + 2);
LABEL_32:
    *(_BYTE *)(v30 + *(_QWORD *)v4) = 32;
    ++*((_DWORD *)v4 + 2);
    while ( 1 )
    {
      v20 = *(unsigned __int8 *)(*v141 + 4LL * (unsigned int)v142 + 7);
      v21 = *v141 + 4LL * (unsigned int)v142;
      switch ( v20 )
      {
        case 245:
          v145[0] = v21 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2);
          v145[1] = (unsigned __int64)*(unsigned int *)(v21 + 8) >> 1;
          JsonRenderer::RenderString(v5, v145);
          break;
        case 246:
          v32 = *(_DWORD *)(v21 + 8);
          v33 = (2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v32 == 8 )
          {
            v36 = *(_QWORD *)(v21 + 4 * v33);
          }
          else
          {
            v34 = v32 - 1;
            if ( v34 )
            {
              v35 = v34 - 1;
              if ( v35 )
              {
                if ( v35 == 2 )
                  v36 = *(unsigned int *)(v21 + 4 * v33);
                else
                  v36 = 0LL;
              }
              else
              {
                v36 = *(unsigned __int16 *)(v21 + 4 * v33);
              }
            }
            else
            {
              v36 = *(unsigned __int8 *)(v21 + 4 * v33);
            }
          }
          v43 = *((_DWORD *)v4 + 2);
          if ( *((_DWORD *)v4 + 3) - v43 < 0x14 )
          {
            v44 = v43 + 20;
            if ( v43 + 20 < v43 )
              goto LABEL_180;
            if ( v44 <= 0xF )
            {
              v46 = (unsigned int)v10;
            }
            else
            {
              _BitScanReverse(&v45, v44);
              v46 = (2 << v45) - 1;
              if ( !(2 << v45) )
              {
                if ( v44 == -1 )
                  goto LABEL_180;
                v46 = -2;
              }
            }
            lpMem[0] = *(LPVOID *)v4;
            LODWORD(v10) = v4[16] != 0 ? 8 : 0;
            v47 = GetProcessHeap();
            if ( lpMem[0] )
              v48 = HeapReAlloc(v47, (DWORD)v10, lpMem[0], v46);
            else
              v48 = HeapAlloc(v47, (DWORD)v10, v46);
            if ( !v48 )
              goto LABEL_164;
            v43 = *((_DWORD *)v4 + 2);
            *(_QWORD *)v4 = v48;
            *((_DWORD *)v4 + 3) = v46;
          }
          v49 = (char *)v150;
          v50 = *(_QWORD *)v4 + v43;
          v10 = (char *)(v50 + 20);
          if ( v36 >= 0x3B9ACA00 )
          {
            do
            {
              v77 = 9LL;
              v78 = (unsigned __int64)((v36 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
              v79 = v36 - 1000000000 * v78;
              v36 = v78;
              do
              {
                *--v49 = v79 % 0xA + 48;
                v79 /= 0xAu;
                --v77;
              }
              while ( v77 );
            }
            while ( v78 >= 0x3B9ACA00 );
            v10 = (char *)(v50 + 20);
          }
          do
          {
            *--v49 = (unsigned int)v36 % 0xA + 48;
            LODWORD(v36) = (unsigned int)v36 / 0xA;
          }
          while ( (_DWORD)v36 );
          v51 = (char *)((char *)v150 - v49);
          v4 = (char *)v5 + 8;
          v52 = (char *)((char *)v150 - v49 + v50);
          if ( (unsigned __int64)v52 <= v50 || v52 > v10 )
          {
LABEL_188:
            LODWORD(v52) = (_DWORD)v10;
          }
          else
          {
            v53 = (_BYTE *)v50;
            v54 = &v49[-v50];
            do
            {
              *v53 = v53[(_QWORD)v54];
              ++v53;
            }
            while ( &v53[-v50] != v51 );
          }
          *((_DWORD *)v4 + 2) = (_DWORD)v52 - *(_DWORD *)v4;
          break;
        case 255:
          JsonRenderer::RenderStructure(v5, (const struct JsonConstIterator *)&v141, 1);
          break;
        default:
          switch ( *(_BYTE *)(*v141 + 4LL * (unsigned int)v142 + 7) )
          {
            case 0xF7:
              v55 = *(_DWORD *)(v21 + 8);
              v56 = (2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2;
              if ( v55 == 2 )
              {
                v59 = *(__int16 *)(v21 + 4 * v56);
              }
              else
              {
                v57 = v55 - 1;
                if ( v57 )
                {
                  v58 = v57 - 3;
                  if ( v58 )
                  {
                    if ( v58 == 4 )
                      v59 = *(_QWORD *)(v21 + 4 * v56);
                    else
                      v59 = 0LL;
                  }
                  else
                  {
                    v59 = *(int *)(v21 + 4 * v56);
                  }
                }
                else
                {
                  v59 = *(char *)(v21 + 4 * v56);
                }
              }
              v94 = *((_DWORD *)v4 + 2);
              if ( *((_DWORD *)v4 + 3) - v94 >= 0x14 )
                goto LABEL_130;
              v95 = v94 + 20;
              if ( v94 + 20 < v94 )
                goto LABEL_180;
              if ( v95 <= 0xF )
                goto LABEL_126;
              _BitScanReverse(&v96, v95);
              LODWORD(v10) = (2 << v96) - 1;
              if ( 2 << v96 )
                goto LABEL_126;
              if ( v95 == -1 )
                goto LABEL_180;
              LODWORD(v10) = -2;
LABEL_126:
              lpMem[0] = *(LPVOID *)v4;
              v97 = v4[16] != 0 ? 8 : 0;
              v98 = GetProcessHeap();
              if ( lpMem[0] )
                v99 = HeapReAlloc(v98, v97, lpMem[0], (unsigned int)v10);
              else
                v99 = HeapAlloc(v98, v97, (unsigned int)v10);
              if ( !v99 )
                goto LABEL_164;
              v94 = *((_DWORD *)v4 + 2);
              *(_QWORD *)v4 = v99;
              *((_DWORD *)v4 + 3) = (_DWORD)v10;
LABEL_130:
              v100 = (char *)(*(_QWORD *)v4 + v94);
              v10 = v100 + 20;
              lpMem[0] = v100 + 20;
              if ( v59 < 0 && v100 < v10 )
              {
                *v100++ = 45;
                v59 = -v59;
              }
              v101 = (char *)v150;
              if ( (unsigned __int64)v59 >= 0x3B9ACA00 )
              {
                do
                {
                  v131 = 9LL;
                  v132 = (unsigned __int64)(((unsigned __int64)v59 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
                  v133 = v59 - 1000000000 * v132;
                  v59 = v132;
                  do
                  {
                    *--v101 = v133 % 0xA + 48;
                    v133 /= 0xAu;
                    --v131;
                  }
                  while ( v131 );
                }
                while ( v132 >= 0x3B9ACA00 );
                v10 = (char *)lpMem[0];
              }
              do
              {
                *--v101 = (unsigned int)v59 % 0xA + 48;
                LODWORD(v59) = (unsigned int)v59 / 0xA;
              }
              while ( (_DWORD)v59 );
              v102 = (char *)((char *)v150 - v101);
              v4 = (char *)v5 + 8;
              v103 = &v100[(char *)v150 - v101];
              if ( v103 <= v100 || v103 > v10 )
                goto LABEL_188;
              v104 = v100;
              v105 = v101 - v100;
              do
              {
                *v104 = v104[v105];
                ++v104;
              }
              while ( (char *)(v104 - v100) != v102 );
              *((_DWORD *)v5 + 4) = (_DWORD)v103 - *(_DWORD *)v4;
              goto LABEL_20;
            case 0xF8:
              v134 = *(_DWORD *)(v21 + 8);
              v135 = (2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2;
              if ( v134 == 8 )
              {
                v136 = *(double *)(v21 + 4 * v135);
              }
              else if ( v134 == 4 )
              {
                v136 = *(float *)(v21 + 4 * v135);
              }
              else
              {
                v136 = 0.0;
              }
              AppendPointer = (char *)JsonInternal::PodVector<char>::GetAppendPointer((__int64)v4, 0x20u);
              if ( _finite(v136) )
              {
                LODWORD(v138) = snprintf(AppendPointer, 0x1FuLL, "%.17g", v136);
                if ( (unsigned int)v138 > 0x1F )
                  v138 = 31LL;
                AppendPointer[v138] = 0;
              }
              else
              {
                strcpy(AppendPointer, "null");
                LODWORD(v138) = 4;
              }
              *((_DWORD *)v4 + 2) = v138 + (_DWORD)AppendPointer - *(_DWORD *)v4;
              goto LABEL_20;
            case 0xF9:
              v128 = (_QWORD *)((char *)v5 + 8);
              v129 = (2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2;
              if ( *(_DWORD *)(v21 + 8) == 1 )
              {
                if ( *(_BYTE *)(v21 + 4 * v129) )
                  goto LABEL_185;
              }
              else if ( *(_DWORD *)(v21 + 8) == 4 && *(_DWORD *)(v21 + 4 * v129) )
              {
LABEL_185:
                v139 = *((unsigned int *)v5 + 4);
                if ( (unsigned int)(*((_DWORD *)v5 + 5) - v139) < 4 )
                {
                  JsonInternal::PodVector<char>::GrowBy((char *)v5 + 8, 4LL);
                  v139 = *((unsigned int *)v5 + 4);
                }
                *(_DWORD *)(v139 + *v128) = 1702195828;
                *((_DWORD *)v5 + 4) += 4;
                goto LABEL_20;
              }
              v130 = *((_DWORD *)v5 + 4);
              if ( *((_DWORD *)v5 + 5) - v130 < 5 )
              {
                JsonInternal::PodVector<char>::GrowBy((char *)v5 + 8, 5LL);
                v130 = *((_DWORD *)v5 + 4);
              }
              qmemcpy((void *)(v130 + *v128), "false", 5);
              *((_DWORD *)v5 + 4) += 5;
              break;
            case 0xFA:
              if ( *(_DWORD *)(v21 + 8) == 8 )
                v106 = *(FILETIME *)(v21 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2));
              else
                v106 = 0LL;
              v107 = *((_DWORD *)v4 + 3);
              FileTime = v106;
              v108 = *((_DWORD *)v4 + 2);
              if ( v107 - v108 >= 0x20 )
                goto LABEL_150;
              v109 = v108 + 32;
              if ( v108 + 32 < v108 )
                goto LABEL_197;
              if ( v109 <= 0xF )
                goto LABEL_146;
              _BitScanReverse(&v110, v109);
              LODWORD(v10) = (2 << v110) - 1;
              if ( 2 << v110 )
                goto LABEL_146;
              if ( v109 == -1 )
                goto LABEL_197;
              LODWORD(v10) = -2;
LABEL_146:
              v111 = *(void **)v4;
              v112 = v4[16] != 0 ? 8 : 0;
              v113 = GetProcessHeap();
              if ( v111 )
                v114 = HeapReAlloc(v113, v112, v111, (unsigned int)v10);
              else
                v114 = HeapAlloc(v113, v112, (unsigned int)v10);
              if ( !v114 )
              {
                std::_Xbad_alloc();
                __debugbreak();
LABEL_197:
                std::_Xlength_error("JsonVector - exceeded maximum capacity");
              }
              v108 = *((_DWORD *)v4 + 2);
              *(_QWORD *)v4 = v114;
              *((_DWORD *)v4 + 3) = (_DWORD)v10;
LABEL_150:
              v115 = *(FILETIME *)v4;
              v116 = v108;
              *(_BYTE *)(v108 + *(_QWORD *)v4) = 34;
              if ( FileTimeToSystemTime(&FileTime, &SystemTime) )
              {
                v117 = *(unsigned __int64 *)&FileTime % 0x989680;
              }
              else
              {
                v117 = 0;
                SystemTime = 0LL;
              }
              LODWORD(v10) = -858993459;
              v118 = SystemTime.wYear / 0xAu;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 4) = SystemTime.wYear % 0xAu + 48;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 3) = v118 % 0xA + 48;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 2) = v118 / 0xA % 0xA + 48;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 1) = v118 / 0xA / 0xA % 0xA + 48;
              wMonth = SystemTime.wMonth;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 5) = 45;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 7) = wMonth % 0xAu + 48;
              wDay = SystemTime.wDay;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 6) = wMonth / 0xAu % 0xA + 48;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 8) = 45;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 10) = wDay % 0xAu + 48;
              wHour = SystemTime.wHour;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 9) = wDay / 0xAu % 0xA + 48;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 11) = 84;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 13) = wHour % 0xAu + 48;
              wMinute = SystemTime.wMinute;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 12) = wHour / 0xAu % 0xA + 48;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 14) = 58;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 16) = wMinute % 0xAu + 48;
              wSecond = SystemTime.wSecond;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 15) = wMinute / 0xAu % 0xA + 48;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 17) = 58;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 19) = wSecond % 0xAu + 48;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 18) = wSecond / 0xAu % 0xA + 48;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 20) = 46;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 27) = v117 % 0xA + 48;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 26) = v117 / 0xA % 0xA + 48;
              v124 = v117 / 0xA / 0xA / 0xA;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 25) = v117 / 0xA / 0xA % 0xA + 48;
              v125 = v124 / 0xA;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 24) = v124 % 0xA + 48;
              v126 = v124 / 0xA / 0xA;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 23) = v125 - 10 * v126 + 48;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 22) = v126 % 0xA + 48;
              v127 = (_BYTE *)(v116 + *(_QWORD *)&v115 + 29LL);
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 21) = v126 / 0xA % 0xA + 48;
              *(_BYTE *)(v116 + *(_QWORD *)&v115 + 28) = 90;
              *v127 = 34;
              *((_DWORD *)v4 + 2) = (_DWORD)v127 - *(_DWORD *)v4 + 1;
              goto LABEL_20;
            case 0xFB:
              if ( *(_DWORD *)(v21 + 8) == 16 )
              {
                v80 = &v148;
                v148 = *(_OWORD *)(v21 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v21 + 4) & 0xFFFFFF) + 15) >> 2));
              }
              else
              {
                v80 = &v149;
                v149 = 0LL;
              }
              v81 = *v80;
              v82 = *((_DWORD *)v4 + 2);
              v83 = *((_DWORD *)v4 + 3) - v82;
              *(_OWORD *)lpMem = v81;
              if ( v83 >= 0x26 )
                goto LABEL_117;
              v84 = v82 + 38;
              if ( v82 + 38 < v82 )
                goto LABEL_180;
              if ( v84 <= 0xF )
                goto LABEL_113;
              _BitScanReverse(&v85, v84);
              LODWORD(v10) = (2 << v85) - 1;
              if ( 2 << v85 )
                goto LABEL_113;
              if ( v84 == -1 )
                goto LABEL_180;
              LODWORD(v10) = -2;
LABEL_113:
              v86 = *(void **)v4;
              v87 = v4[16] != 0 ? 8 : 0;
              v88 = GetProcessHeap();
              if ( v86 )
                v89 = HeapReAlloc(v88, v87, v86, (unsigned int)v10);
              else
                v89 = HeapAlloc(v88, v87, (unsigned int)v10);
              if ( !v89 )
                goto LABEL_164;
              v82 = *((_DWORD *)v4 + 2);
              *(_QWORD *)v4 = v89;
              *((_DWORD *)v4 + 3) = (_DWORD)v10;
LABEL_117:
              v90 = (_BYTE *)(*(_QWORD *)v4 + v82);
              *v90 = 34;
              v91 = tlx::guid_to_string_upper<char>(v90 + 1, (unsigned __int8 *)lpMem);
              v93 = (_BYTE *)(v92 + v91);
              *v93 = 34;
              *((_DWORD *)v4 + 2) = (_DWORD)v93 - *(_DWORD *)v4 + 1;
              goto LABEL_20;
            case 0xFC:
              JsonInternal::PodVector<char>::append((__int64)v4, "null", 4u);
              goto LABEL_20;
            case 0xFE:
              JsonRenderer::RenderStructure(v5, (const struct JsonConstIterator *)&v141, 0);
              goto LABEL_20;
            default:
              (**(void (__fastcall ***)(JsonRenderer *, char *, __int64 **))v5)(v5, v4, &v141);
              goto LABEL_20;
          }
          break;
      }
LABEL_20:
      v22 = (unsigned int *)(*v141 + 4LL * (unsigned int)v142);
      do
      {
        v23 = *v22;
        v22 = (unsigned int *)(*v141 + 4 * v23);
      }
      while ( *((_BYTE *)v22 + 7) == 0xFD );
      LODWORD(v142) = v23;
      if ( (_DWORD)v23 == (_DWORD)v11 )
        break;
      v24 = *((_DWORD *)v4 + 3);
      if ( *((_DWORD *)v4 + 2) == v24 )
      {
        v37 = v24 + 1;
        if ( v37 <= 0xF )
        {
          v39 = 15;
        }
        else
        {
          _BitScanReverse(&v38, v37);
          v39 = (2 << v38) - 1;
          if ( !(2 << v38) )
          {
            if ( v37 == -1 )
              goto LABEL_180;
            v39 = -2;
          }
        }
        v10 = *(char **)v4;
        v40 = v4[16] != 0 ? 8 : 0;
        v41 = GetProcessHeap();
        if ( v10 )
          v42 = HeapReAlloc(v41, v40, v10, v39);
        else
          v42 = HeapAlloc(v41, v40, v39);
        if ( !v42 )
          goto LABEL_164;
        *(_QWORD *)v4 = v42;
        *((_DWORD *)v4 + 3) = v39;
      }
      LODWORD(v10) = 15;
      v7 = a3;
      *(_BYTE *)((unsigned int)(*((_DWORD *)v4 + 2))++ + *(_QWORD *)v4) = 44;
LABEL_12:
      if ( *((_BYTE *)v5 + 56) )
        JsonRenderer::RenderNewline(v5);
      if ( v7 )
      {
        v27 = *v141;
        v144[0] = *v141 + 4 * ((unsigned int)v142 + 3LL);
        v144[1] = *(_DWORD *)(v27 + 4LL * (unsigned int)v142 + 4) & 0xFFFFFF;
        JsonRenderer::RenderString(v5, v144);
        v28 = *((_DWORD *)v4 + 3);
        v29 = *((_DWORD *)v4 + 2);
        if ( v29 == v28 )
        {
          v60 = v28 + 1;
          if ( (unsigned int)(v28 + 1) <= 0xF )
          {
            v62 = 15;
          }
          else
          {
            _BitScanReverse(&v61, v60);
            v62 = (2 << v61) - 1;
            if ( !(2 << v61) )
            {
              if ( v60 == -1 )
                goto LABEL_180;
              v62 = -2;
            }
          }
          lpMem[0] = *(LPVOID *)v4;
          v63 = v4[16] != 0 ? 8 : 0;
          v64 = GetProcessHeap();
          if ( lpMem[0] )
            v65 = HeapReAlloc(v64, v63, lpMem[0], v62);
          else
            v65 = HeapAlloc(v64, v63, v62);
          if ( !v65 )
            goto LABEL_164;
          *(_QWORD *)v4 = v65;
          v29 = *((_DWORD *)v4 + 2);
          *((_DWORD *)v4 + 3) = v62;
        }
        *(_BYTE *)(v29 + *(_QWORD *)v4) = 58;
        v30 = *((_DWORD *)v4 + 2) + 1;
        *((_DWORD *)v4 + 2) = v30;
        if ( *((_BYTE *)v5 + 56) )
        {
          v31 = *((_DWORD *)v4 + 3);
          if ( v30 == v31 )
            goto LABEL_165;
          goto LABEL_32;
        }
      }
    }
    *((_DWORD *)v5 + 13) -= *((_DWORD *)v5 + 12);
    if ( *((_BYTE *)v5 + 56) )
      JsonRenderer::RenderNewline(v5);
  }
  *(_BYTE *)(v26 + *(_QWORD *)v4) = v8;
  ++*((_DWORD *)v4 + 2);
}
