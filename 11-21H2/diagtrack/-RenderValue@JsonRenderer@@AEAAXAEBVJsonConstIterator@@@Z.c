/*
 * XREFs of ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180013F50
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802A6BE0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180012ED0 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x180013AB0 (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z @ 0x180013D30 (--$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180014BC0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180015DA0 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180108F00 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _snprintf @ 0x18017A6E8 (_snprintf.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonRenderer::RenderValue(JsonRenderer *this, const struct JsonConstIterator *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // r9
  unsigned int v8; // ebx
  void *v9; // r14
  DWORD v10; // edi
  HANDLE ProcessHeap; // rax
  LPVOID v12; // rax
  unsigned int v13; // ecx
  char *v14; // r9
  unsigned __int64 v15; // r10
  char *v16; // rdi
  unsigned __int64 v17; // rsi
  char *v18; // rdx
  char *v19; // r8
  _BYTE *v20; // rcx
  char *v21; // r9
  int v22; // ecx
  unsigned __int64 v23; // rsi
  int v24; // ecx
  int v25; // ecx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  int v28; // ecx
  unsigned __int64 v29; // rax
  int v30; // ecx
  int v31; // ecx
  __int64 v32; // rsi
  __int64 v33; // r14
  unsigned __int64 v34; // rdx
  unsigned int v35; // r11d
  unsigned int v36; // ecx
  unsigned int v37; // eax
  unsigned int v38; // ecx
  unsigned int v39; // ebx
  void *v40; // rsi
  DWORD v41; // edi
  HANDLE v42; // rax
  LPVOID v43; // rax
  _BYTE *v44; // r11
  unsigned int v45; // eax
  __int64 v46; // r11
  _BYTE *v47; // rax
  unsigned int v48; // ecx
  unsigned int v49; // eax
  unsigned int v50; // ecx
  unsigned int v51; // ebx
  void *v52; // r14
  DWORD v53; // edi
  HANDLE v54; // rax
  LPVOID v55; // rax
  char *v56; // r10
  char *v57; // r9
  char *v58; // rdx
  char *v59; // rcx
  __int64 v60; // r9
  FILETIME v61; // rcx
  int v62; // eax
  int v63; // edi
  unsigned int v64; // ecx
  unsigned int v65; // eax
  unsigned int v66; // ecx
  unsigned int v67; // ebx
  void *v68; // r15
  DWORD v69; // r14d
  HANDLE v70; // rax
  LPVOID v71; // rax
  _BYTE *v72; // r14
  unsigned int v73; // ecx
  unsigned int v74; // r10d
  unsigned int v75; // r11d
  unsigned int v76; // r9d
  int v77; // r10d
  _BYTE *v78; // r11
  unsigned int wMonth; // r9d
  unsigned int wDay; // r9d
  _BYTE *v81; // r11
  int v82; // r10d
  unsigned int wHour; // r9d
  _BYTE *v84; // r11
  int v85; // r10d
  unsigned int wMinute; // r9d
  _BYTE *v87; // r11
  int v88; // r10d
  unsigned int wSecond; // r9d
  _BYTE *v90; // r10
  int v91; // r9d
  _BYTE *v92; // r10
  _QWORD *v93; // rbx
  unsigned __int64 v94; // rax
  unsigned int v95; // ecx
  __int64 v96; // r14
  unsigned __int64 v97; // rdx
  unsigned int v98; // r11d
  int v99; // ecx
  unsigned __int64 v100; // rax
  double v101; // xmm6_8
  char *AppendPointer; // rbx
  __int64 v103; // rax
  __int64 v104; // rcx
  FILETIME FileTime; // [rsp+20h] [rbp-59h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-51h] BYREF
  _QWORD v107[2]; // [rsp+80h] [rbp+7h] BYREF

  v4 = *((unsigned int *)a2 + 2);
  v5 = **(_QWORD **)a2;
  v6 = *(unsigned __int8 *)(v5 + 4 * v4 + 7);
  v7 = v5 + 4 * v4;
  switch ( v6 )
  {
    case 245:
      *(_QWORD *)&SystemTime.wYear = v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2);
      *(_QWORD *)&SystemTime.wHour = (unsigned __int64)*(unsigned int *)(v7 + 8) >> 1;
      JsonRenderer::RenderString(this, &SystemTime);
      return;
    case 246:
      v22 = *(_DWORD *)(v7 + 8);
      v23 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v22 == 8 )
      {
        v17 = *(_QWORD *)(v7 + 4 * v23);
      }
      else
      {
        v24 = v22 - 1;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( v25 )
          {
            if ( v25 == 2 )
              v17 = *(unsigned int *)(v7 + 4 * v23);
            else
              v17 = 0LL;
          }
          else
          {
            v17 = *(unsigned __int16 *)(v7 + 4 * v23);
          }
        }
        else
        {
          v17 = *(unsigned __int8 *)(v7 + 4 * v23);
        }
      }
      v13 = *((_DWORD *)this + 4);
      if ( *((_DWORD *)this + 5) - v13 < 0x14 )
      {
        v26 = v13 + 20;
        if ( v13 + 20 < v13 )
          goto LABEL_135;
        if ( v26 <= 0xF )
        {
          v8 = 15;
        }
        else
        {
          _BitScanReverse(&v27, v26);
          v8 = (2 << v27) - 1;
          if ( !(2 << v27) )
          {
            if ( v26 == -1 )
              goto LABEL_135;
            v8 = -2;
          }
        }
        v9 = (void *)*((_QWORD *)this + 1);
        v10 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( v9 )
          v12 = HeapReAlloc(ProcessHeap, v10, v9, v8);
        else
          v12 = HeapAlloc(ProcessHeap, v10, v8);
        if ( !v12 )
          goto LABEL_128;
        v13 = *((_DWORD *)this + 4);
        *((_QWORD *)this + 1) = v12;
        *((_DWORD *)this + 5) = v8;
      }
      v14 = (char *)v107;
      v15 = *((_QWORD *)this + 1) + v13;
      v16 = (char *)(v15 + 20);
      if ( v17 >= 0x3B9ACA00 )
      {
        do
        {
          v33 = 9LL;
          v34 = (unsigned __int64)((v17 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
          v35 = v17 - 1000000000 * v34;
          v17 = v34;
          do
          {
            *--v14 = v35 % 0xA + 48;
            v35 /= 0xAu;
            --v33;
          }
          while ( v33 );
        }
        while ( v34 >= 0x3B9ACA00 );
      }
      do
      {
        *--v14 = (unsigned int)v17 % 0xA + 48;
        LODWORD(v17) = (unsigned int)v17 / 0xA;
      }
      while ( (_DWORD)v17 );
      v18 = (char *)((char *)v107 - v14);
      v19 = (char *)((char *)v107 - v14 + v15);
      if ( (unsigned __int64)v19 > v15 && v19 <= v16 )
      {
        v20 = (_BYTE *)v15;
        v21 = &v14[-v15];
        do
        {
          *v20 = v20[(_QWORD)v21];
          ++v20;
        }
        while ( &v20[-v15] != v18 );
        goto LABEL_17;
      }
      goto LABEL_136;
    case 255:
      JsonRenderer::RenderStructure(this, a2, 1);
      return;
  }
  switch ( *(_BYTE *)(v5 + 4 * v4 + 7) )
  {
    case 0xF7:
      v28 = *(_DWORD *)(v7 + 8);
      v29 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v28 == 2 )
      {
        v32 = *(__int16 *)(v7 + 4 * v29);
      }
      else
      {
        v30 = v28 - 1;
        if ( v30 )
        {
          v31 = v30 - 3;
          if ( v31 )
          {
            if ( v31 == 4 )
              v32 = *(_QWORD *)(v7 + 4 * v29);
            else
              v32 = 0LL;
          }
          else
          {
            v32 = *(int *)(v7 + 4 * v29);
          }
        }
        else
        {
          v32 = *(char *)(v7 + 4 * v29);
        }
      }
      v48 = *((_DWORD *)this + 4);
      if ( *((_DWORD *)this + 5) - v48 >= 0x14 )
        goto LABEL_69;
      v49 = v48 + 20;
      if ( v48 + 20 < v48 )
        goto LABEL_135;
      if ( v49 <= 0xF )
      {
        v51 = 15;
LABEL_65:
        v52 = (void *)*((_QWORD *)this + 1);
        v53 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
        v54 = GetProcessHeap();
        if ( v52 )
          v55 = HeapReAlloc(v54, v53, v52, v51);
        else
          v55 = HeapAlloc(v54, v53, v51);
        if ( v55 )
        {
          v48 = *((_DWORD *)this + 4);
          *((_QWORD *)this + 1) = v55;
          *((_DWORD *)this + 5) = v51;
LABEL_69:
          v56 = (char *)(*((_QWORD *)this + 1) + v48);
          v16 = v56 + 20;
          if ( v32 < 0 && v56 < v16 )
          {
            *v56++ = 45;
            v32 = -v32;
          }
          v57 = (char *)v107;
          if ( (unsigned __int64)v32 >= 0x3B9ACA00 )
          {
            do
            {
              v96 = 9LL;
              v97 = (unsigned __int64)(((unsigned __int64)v32 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
              v98 = v32 - 1000000000 * v97;
              v32 = v97;
              do
              {
                *--v57 = v98 % 0xA + 48;
                v98 /= 0xAu;
                --v96;
              }
              while ( v96 );
            }
            while ( v97 >= 0x3B9ACA00 );
          }
          do
          {
            *--v57 = (unsigned int)v32 % 0xA + 48;
            LODWORD(v32) = (unsigned int)v32 / 0xA;
          }
          while ( (_DWORD)v32 );
          v58 = (char *)((char *)v107 - v57);
          v19 = &v56[(char *)v107 - v57];
          if ( v19 > v56 && v19 <= v16 )
          {
            v59 = v56;
            v60 = v57 - v56;
            do
            {
              *v59 = v59[v60];
              ++v59;
            }
            while ( (char *)(v59 - v56) != v58 );
            goto LABEL_17;
          }
LABEL_136:
          LODWORD(v19) = (_DWORD)v16;
LABEL_17:
          *((_DWORD *)this + 4) = (_DWORD)v19 - *((_DWORD *)this + 2);
          return;
        }
        goto LABEL_128;
      }
      _BitScanReverse(&v50, v49);
      v51 = (2 << v50) - 1;
      if ( 2 << v50 )
        goto LABEL_65;
      if ( v49 != -1 )
      {
        v51 = -2;
        goto LABEL_65;
      }
      goto LABEL_135;
    case 0xF8:
      v99 = *(_DWORD *)(v7 + 8);
      v100 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v99 != 8 )
        goto LABEL_129;
      v101 = *(double *)(v7 + 4 * v100);
      goto LABEL_121;
    case 0xF9:
      v93 = (_QWORD *)((char *)this + 8);
      v94 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( *(_DWORD *)(v7 + 8) == 1 )
      {
        if ( *(_BYTE *)(v7 + 4 * v94) )
        {
LABEL_132:
          v104 = *((unsigned int *)this + 4);
          if ( (unsigned int)(*((_DWORD *)this + 5) - v104) < 4 )
          {
            JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 4LL);
            v104 = *((unsigned int *)this + 4);
          }
          *(_DWORD *)(v104 + *v93) = 1702195828;
          *((_DWORD *)this + 4) += 4;
          return;
        }
      }
      else if ( *(_DWORD *)(v7 + 8) == 4 && *(_DWORD *)(v7 + 4 * v94) )
      {
        goto LABEL_132;
      }
      v95 = *((_DWORD *)this + 4);
      if ( *((_DWORD *)this + 5) - v95 < 5 )
      {
        JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 5LL);
        v95 = *((_DWORD *)this + 4);
      }
      qmemcpy((void *)(v95 + *v93), "false", 5);
      *((_DWORD *)this + 4) += 5;
      return;
    case 0xFA:
      if ( *(_DWORD *)(v7 + 8) == 8 )
        v61 = *(FILETIME *)(v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2));
      else
        v61 = 0LL;
      v62 = *((_DWORD *)this + 5);
      v63 = 2;
      FileTime = v61;
      v64 = *((_DWORD *)this + 4);
      if ( v62 - v64 >= 0x20 )
        goto LABEL_90;
      v65 = v64 + 32;
      if ( v64 + 32 < v64 )
        goto LABEL_145;
      if ( v65 <= 0xF )
      {
        v67 = 15;
      }
      else
      {
        _BitScanReverse(&v66, v65);
        v67 = (2 << v66) - 1;
        if ( !(2 << v66) )
        {
          if ( v65 == -1 )
            goto LABEL_145;
          v67 = -2;
        }
      }
      v68 = (void *)*((_QWORD *)this + 1);
      v69 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
      v70 = GetProcessHeap();
      if ( v68 )
        v71 = HeapReAlloc(v70, v69, v68, v67);
      else
        v71 = HeapAlloc(v70, v69, v67);
      if ( v71 )
      {
        v64 = *((_DWORD *)this + 4);
        *((_QWORD *)this + 1) = v71;
        *((_DWORD *)this + 5) = v67;
LABEL_90:
        v72 = (_BYTE *)(*((_QWORD *)this + 1) + v64);
        *v72 = 34;
        if ( FileTimeToSystemTime(&FileTime, &SystemTime) )
        {
          v73 = *(unsigned __int64 *)&FileTime % 0x989680;
        }
        else
        {
          v73 = 0;
          SystemTime = 0LL;
        }
        v74 = SystemTime.wYear / 0xAu;
        v75 = v74 / 0xA;
        v72[4] = SystemTime.wYear % 0xAu + 48;
        v76 = v74 / 0xA / 0xA;
        v72[3] = v74 % 0xA + 48;
        v77 = 2;
        v72[2] = v75 - 10 * v76 + 48;
        v78 = v72 + 8;
        v72[1] = v76 % 0xA + 48;
        wMonth = SystemTime.wMonth;
        v72[5] = 45;
        do
        {
          *--v78 = wMonth % 0xA + 48;
          wMonth /= 0xAu;
          --v77;
        }
        while ( v77 );
        wDay = SystemTime.wDay;
        v81 = v72 + 11;
        v72[8] = 45;
        v82 = 2;
        do
        {
          *--v81 = wDay % 0xA + 48;
          wDay /= 0xAu;
          --v82;
        }
        while ( v82 );
        wHour = SystemTime.wHour;
        v84 = v72 + 14;
        v72[11] = 84;
        v85 = 2;
        do
        {
          *--v84 = wHour % 0xA + 48;
          wHour /= 0xAu;
          --v85;
        }
        while ( v85 );
        wMinute = SystemTime.wMinute;
        v87 = v72 + 17;
        v72[14] = 58;
        v88 = 2;
        do
        {
          *--v87 = wMinute % 0xA + 48;
          wMinute /= 0xAu;
          --v88;
        }
        while ( v88 );
        wSecond = SystemTime.wSecond;
        v90 = v72 + 20;
        v72[17] = 58;
        do
        {
          *--v90 = wSecond % 0xA + 48;
          wSecond /= 0xAu;
          --v63;
        }
        while ( v63 );
        v72[20] = 46;
        v91 = 7;
        v92 = v72 + 28;
        do
        {
          *--v92 = v73 % 0xA + 48;
          v73 /= 0xAu;
          --v91;
        }
        while ( v91 );
        v72[29] = 34;
        v72[28] = 90;
        *((_DWORD *)this + 4) = (_DWORD)v72 + 29 - *((_DWORD *)this + 2) + 1;
        return;
      }
      std::_Xbad_alloc();
      __debugbreak();
LABEL_145:
      std::_Xlength_error("JsonVector - exceeded maximum capacity");
    case 0xFB:
      if ( *(_DWORD *)(v7 + 8) == 16 )
        SystemTime = *(_SYSTEMTIME *)(v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2));
      else
        SystemTime = 0LL;
      v36 = *((_DWORD *)this + 4);
      if ( *((_DWORD *)this + 5) - v36 >= 0x26 )
        goto LABEL_55;
      v37 = v36 + 38;
      if ( v36 + 38 < v36 )
        goto LABEL_135;
      if ( v37 > 0xF )
      {
        _BitScanReverse(&v38, v37);
        v39 = (2 << v38) - 1;
        if ( 2 << v38 )
          goto LABEL_51;
        if ( v37 != -1 )
        {
          v39 = -2;
          goto LABEL_51;
        }
LABEL_135:
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      }
      v39 = 15;
LABEL_51:
      v40 = (void *)*((_QWORD *)this + 1);
      v41 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
      v42 = GetProcessHeap();
      if ( v40 )
        v43 = HeapReAlloc(v42, v41, v40, v39);
      else
        v43 = HeapAlloc(v42, v41, v39);
      if ( v43 )
      {
        v36 = *((_DWORD *)this + 4);
        *((_QWORD *)this + 1) = v43;
        *((_DWORD *)this + 5) = v39;
LABEL_55:
        v44 = (_BYTE *)(*((_QWORD *)this + 1) + v36);
        *v44 = 34;
        v45 = tlx::guid_to_string_upper<char>(v44 + 1, (unsigned __int8 *)&SystemTime);
        v47 = (_BYTE *)(v46 + v45);
        *v47 = 34;
        *((_DWORD *)this + 4) = (_DWORD)v47 - *((_DWORD *)this + 2) + 1;
        return;
      }
LABEL_128:
      std::_Xbad_alloc();
      __debugbreak();
LABEL_129:
      if ( v99 == 4 )
        v101 = *(float *)(v7 + 4 * v100);
      else
        v101 = 0.0;
LABEL_121:
      AppendPointer = (char *)JsonInternal::PodVector<char>::GetAppendPointer((__int64)this + 8, 0x20u);
      if ( _finite(v101) )
      {
        LODWORD(v103) = snprintf(AppendPointer, 0x1FuLL, "%.17g", v101);
        if ( (unsigned int)v103 > 0x1F )
          v103 = 31LL;
        AppendPointer[v103] = 0;
      }
      else
      {
        strcpy(AppendPointer, "null");
        LODWORD(v103) = 4;
      }
      *((_DWORD *)this + 4) = v103 + (_DWORD)AppendPointer - *((_DWORD *)this + 2);
      return;
    case 0xFC:
      JsonInternal::PodVector<char>::append((__int64)this + 8, "null", 4u);
      return;
    case 0xFE:
      JsonRenderer::RenderStructure(this, a2, 0);
      return;
    default:
      (**(void (__fastcall ***)(JsonRenderer *, char *, const struct JsonConstIterator *, __int64))this)(
        this,
        (char *)this + 8,
        a2,
        v7);
      return;
  }
}
