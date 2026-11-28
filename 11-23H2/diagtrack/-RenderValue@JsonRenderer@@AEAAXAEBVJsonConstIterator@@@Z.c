/*
 * XREFs of ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180056FE0
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802E2400 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180056248 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180056B90 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z @ 0x180056DC0 (--$guid_to_string_upper@D@tlx@@YAIPEADAEBU_GUID@@_N@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180057C70 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180058F10 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _snprintf @ 0x180169894 (_snprintf.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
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
  char *v13; // r9
  unsigned __int64 v14; // r10
  char *v15; // rdi
  unsigned __int64 v16; // rsi
  char *v17; // rdx
  char *v18; // r8
  _BYTE *v19; // rcx
  char *v20; // r9
  int v21; // ecx
  unsigned __int64 v22; // rsi
  int v23; // ecx
  int v24; // ecx
  unsigned int v25; // ecx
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
  __int64 v44; // rcx
  __int64 v45; // rax
  unsigned int v46; // eax
  __int64 v47; // r11
  _BYTE *v48; // rdx
  unsigned int v49; // ecx
  unsigned int v50; // eax
  unsigned int v51; // ecx
  unsigned int v52; // ebx
  void *v53; // r14
  DWORD v54; // edi
  HANDLE v55; // rax
  LPVOID v56; // rax
  char *v57; // r10
  char *v58; // r9
  char *v59; // rdx
  char *v60; // rcx
  __int64 v61; // r9
  FILETIME v62; // rcx
  int v63; // eax
  int v64; // edi
  unsigned int v65; // ecx
  unsigned int v66; // eax
  unsigned int v67; // ecx
  __int64 v68; // rbx
  void *v69; // r15
  DWORD v70; // r14d
  HANDLE v71; // rax
  LPVOID v72; // rax
  __int64 v73; // r14
  __int64 v74; // r15
  unsigned int v75; // ecx
  unsigned int v76; // r10d
  unsigned int v77; // r11d
  unsigned int v78; // r9d
  int v79; // r10d
  __int64 v80; // r11
  unsigned int wMonth; // r9d
  unsigned int wDay; // r9d
  int v83; // r10d
  __int64 v84; // r11
  unsigned int wHour; // r9d
  int v86; // r10d
  __int64 v87; // r11
  unsigned int wMinute; // r9d
  int v89; // r10d
  __int64 v90; // r11
  unsigned int wSecond; // r9d
  __int64 v92; // r10
  int v93; // r9d
  __int64 v94; // r10
  _BYTE *v95; // rax
  unsigned __int64 v96; // rax
  char *v97; // rdi
  __int64 v98; // r14
  unsigned __int64 v99; // rdx
  unsigned int v100; // r11d
  int v101; // ecx
  unsigned __int64 v102; // rax
  double v103; // xmm6_8
  char *v104; // rdi
  __int64 v105; // rax
  FILETIME FileTime; // [rsp+20h] [rbp-59h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-51h] BYREF
  _QWORD v108[2]; // [rsp+80h] [rbp+7h] BYREF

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
      v21 = *(_DWORD *)(v7 + 8);
      v22 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v21 == 8 )
      {
        v16 = *(_QWORD *)(v7 + 4 * v22);
      }
      else
      {
        v23 = v21 - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            if ( v24 == 2 )
              v16 = *(unsigned int *)(v7 + 4 * v22);
            else
              v16 = 0LL;
          }
          else
          {
            v16 = *(unsigned __int16 *)(v7 + 4 * v22);
          }
        }
        else
        {
          v16 = *(unsigned __int8 *)(v7 + 4 * v22);
        }
      }
      v25 = *((_DWORD *)this + 4);
      if ( *((_DWORD *)this + 5) - v25 >= 0x14 )
        goto LABEL_11;
      v26 = v25 + 20;
      if ( v25 + 20 < v25 )
        goto LABEL_116;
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
          if ( v26 != -1 )
          {
            v8 = -2;
            goto LABEL_7;
          }
LABEL_116:
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        }
      }
LABEL_7:
      v9 = (void *)*((_QWORD *)this + 1);
      v10 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( v9 )
        v12 = HeapReAlloc(ProcessHeap, v10, v9, v8);
      else
        v12 = HeapAlloc(ProcessHeap, v10, v8);
      if ( !v12 )
      {
LABEL_106:
        while ( 1 )
        {
          std::_Xbad_alloc();
          __debugbreak();
LABEL_107:
          v32 = v31 == 4 ? *(_QWORD *)(v7 + 4 * v29) : 0LL;
LABEL_58:
          v49 = *((_DWORD *)this + 4);
          if ( *((_DWORD *)this + 5) - v49 >= 0x14 )
            break;
          v50 = v49 + 20;
          if ( v49 + 20 < v49 )
            goto LABEL_116;
          if ( v50 <= 0xF )
          {
            v52 = 15;
          }
          else
          {
            _BitScanReverse(&v51, v50);
            v52 = (2 << v51) - 1;
            if ( !(2 << v51) )
            {
              if ( v50 == -1 )
                goto LABEL_116;
              v52 = -2;
            }
          }
          v53 = (void *)*((_QWORD *)this + 1);
          v54 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
          v55 = GetProcessHeap();
          if ( v53 )
            v56 = HeapReAlloc(v55, v54, v53, v52);
          else
            v56 = HeapAlloc(v55, v54, v52);
          if ( v56 )
          {
            *((_QWORD *)this + 1) = v56;
            *((_DWORD *)this + 5) = v52;
            break;
          }
        }
        v57 = (char *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 4));
        v15 = v57 + 20;
        if ( v32 < 0 && v57 < v15 )
        {
          *v57++ = 45;
          v32 = -v32;
        }
        v58 = (char *)v108;
        if ( (unsigned __int64)v32 >= 0x3B9ACA00 )
        {
          do
          {
            v98 = 9LL;
            v99 = (unsigned __int64)(((unsigned __int64)v32 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
            v100 = v32 - 1000000000 * v99;
            v32 = v99;
            do
            {
              *--v58 = v100 % 0xA + 48;
              v100 /= 0xAu;
              --v98;
            }
            while ( v98 );
          }
          while ( v99 >= 0x3B9ACA00 );
        }
        do
        {
          *--v58 = (unsigned int)v32 % 0xA + 48;
          LODWORD(v32) = (unsigned int)v32 / 0xA;
        }
        while ( (_DWORD)v32 );
        v59 = (char *)((char *)v108 - v58);
        v18 = &v57[(char *)v108 - v58];
        if ( v18 > v57 && v18 <= v15 )
        {
          v60 = v57;
          v61 = v58 - v57;
          do
          {
            *v60 = v60[v61];
            ++v60;
          }
          while ( (char *)(v60 - v57) != v59 );
          goto LABEL_17;
        }
LABEL_134:
        LODWORD(v18) = (_DWORD)v15;
LABEL_17:
        *((_DWORD *)this + 4) = (_DWORD)v18 - *((_DWORD *)this + 2);
        return;
      }
      *((_QWORD *)this + 1) = v12;
      *((_DWORD *)this + 5) = v8;
LABEL_11:
      v13 = (char *)v108;
      v14 = *((_QWORD *)this + 1) + *((unsigned int *)this + 4);
      v15 = (char *)(v14 + 20);
      if ( v16 >= 0x3B9ACA00 )
      {
        do
        {
          v33 = 9LL;
          v34 = (unsigned __int64)((v16 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
          v35 = v16 - 1000000000 * v34;
          v16 = v34;
          do
          {
            *--v13 = v35 % 0xA + 48;
            v35 /= 0xAu;
            --v33;
          }
          while ( v33 );
        }
        while ( v34 >= 0x3B9ACA00 );
      }
      do
      {
        *--v13 = (unsigned int)v16 % 0xA + 48;
        LODWORD(v16) = (unsigned int)v16 / 0xA;
      }
      while ( (_DWORD)v16 );
      v17 = (char *)((char *)v108 - v13);
      v18 = (char *)((char *)v108 - v13 + v14);
      if ( (unsigned __int64)v18 > v14 && v18 <= v15 )
      {
        v19 = (_BYTE *)v14;
        v20 = &v13[-v14];
        do
        {
          *v19 = v19[(_QWORD)v20];
          ++v19;
        }
        while ( &v19[-v14] != v17 );
        goto LABEL_17;
      }
      goto LABEL_134;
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
            goto LABEL_107;
          v32 = *(int *)(v7 + 4 * v29);
        }
        else
        {
          v32 = *(char *)(v7 + 4 * v29);
        }
      }
      goto LABEL_58;
    case 0xF8:
      v101 = *(_DWORD *)(v7 + 8);
      v102 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v101 == 8 )
      {
        v103 = *(double *)(v7 + 4 * v102);
      }
      else if ( v101 == 4 )
      {
        v103 = *(float *)(v7 + 4 * v102);
      }
      else
      {
        v103 = 0.0;
      }
      if ( (unsigned int)(*((_DWORD *)this + 5) - *((_DWORD *)this + 4)) < 0x20 )
        JsonInternal::PodVector<char>::GrowBy((__int64)this + 8, 32);
      v104 = (char *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 4));
      if ( _finite(v103) )
      {
        LODWORD(v105) = snprintf(v104, 0x1FuLL, "%.17g", v103);
        if ( (unsigned int)v105 > 0x1F )
          v105 = 31LL;
        v104[v105] = 0;
      }
      else
      {
        strcpy(v104, "null");
        LODWORD(v105) = 4;
      }
      *((_DWORD *)this + 4) = (_DWORD)v104 + v105 - *((_DWORD *)this + 2);
      return;
    case 0xF9:
      v68 = (__int64)this + 8;
      v96 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( *(_DWORD *)(v7 + 8) == 1 )
        goto LABEL_136;
      v97 = (char *)this + 8;
      if ( *(_DWORD *)(v7 + 8) == 4 && *(_DWORD *)(v7 + 4 * v96) )
        goto LABEL_137;
      goto LABEL_112;
    case 0xFA:
      if ( *(_DWORD *)(v7 + 8) == 8 )
        v62 = *(FILETIME *)(v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2));
      else
        v62 = 0LL;
      v63 = *((_DWORD *)this + 5);
      v64 = 2;
      FileTime = v62;
      v65 = *((_DWORD *)this + 4);
      if ( v63 - v65 >= 0x20 )
        goto LABEL_90;
      v66 = v65 + 32;
      if ( v65 + 32 < v65 )
        goto LABEL_144;
      if ( v66 <= 0xF )
      {
        v68 = 15LL;
      }
      else
      {
        _BitScanReverse(&v67, v66);
        v68 = (unsigned int)((2 << v67) - 1);
        if ( !(2 << v67) )
        {
          if ( v66 == -1 )
LABEL_144:
            std::_Xlength_error("JsonVector - exceeded maximum capacity");
          v68 = 4294967294LL;
        }
      }
      v69 = (void *)*((_QWORD *)this + 1);
      v70 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
      v71 = GetProcessHeap();
      if ( v69 )
        v72 = HeapReAlloc(v71, v70, v69, (unsigned int)v68);
      else
        v72 = HeapAlloc(v71, v70, (unsigned int)v68);
      if ( v72 )
      {
        *((_QWORD *)this + 1) = v72;
        *((_DWORD *)this + 5) = v68;
LABEL_90:
        v73 = *((unsigned int *)this + 4);
        v74 = *((_QWORD *)this + 1);
        *(_BYTE *)(v73 + v74) = 34;
        if ( FileTimeToSystemTime(&FileTime, &SystemTime) )
        {
          v75 = *(unsigned __int64 *)&FileTime % 0x989680;
        }
        else
        {
          v75 = 0;
          SystemTime = 0LL;
        }
        v76 = SystemTime.wYear / 0xAu;
        v77 = v76 / 0xA;
        *(_BYTE *)(v73 + v74 + 4) = SystemTime.wYear % 0xAu + 48;
        v78 = v76 / 0xA / 0xA;
        *(_BYTE *)(v73 + v74 + 3) = v76 % 0xA + 48;
        v79 = 2;
        *(_BYTE *)(v73 + v74 + 2) = v77 - 10 * v78 + 48;
        v80 = v73 + v74 + 8;
        *(_BYTE *)(v73 + v74 + 1) = v78 % 0xA + 48;
        wMonth = SystemTime.wMonth;
        *(_BYTE *)(v73 + v74 + 5) = 45;
        do
        {
          *(_BYTE *)--v80 = wMonth % 0xA + 48;
          wMonth /= 0xAu;
          --v79;
        }
        while ( v79 );
        wDay = SystemTime.wDay;
        v83 = 2;
        *(_BYTE *)(v73 + v74 + 8) = 45;
        v84 = v73 + v74 + 11;
        do
        {
          *(_BYTE *)--v84 = wDay % 0xA + 48;
          wDay /= 0xAu;
          --v83;
        }
        while ( v83 );
        wHour = SystemTime.wHour;
        v86 = 2;
        *(_BYTE *)(v73 + v74 + 11) = 84;
        v87 = v73 + v74 + 14;
        do
        {
          *(_BYTE *)--v87 = wHour % 0xA + 48;
          wHour /= 0xAu;
          --v86;
        }
        while ( v86 );
        wMinute = SystemTime.wMinute;
        v89 = 2;
        *(_BYTE *)(v73 + v74 + 14) = 58;
        v90 = v73 + v74 + 17;
        do
        {
          *(_BYTE *)--v90 = wMinute % 0xA + 48;
          wMinute /= 0xAu;
          --v89;
        }
        while ( v89 );
        wSecond = SystemTime.wSecond;
        v92 = v73 + v74 + 20;
        *(_BYTE *)(v73 + v74 + 17) = 58;
        do
        {
          *(_BYTE *)--v92 = wSecond % 0xA + 48;
          wSecond /= 0xAu;
          --v64;
        }
        while ( v64 );
        *(_BYTE *)(v73 + v74 + 20) = 46;
        v93 = 7;
        v94 = v73 + v74 + 28;
        do
        {
          *(_BYTE *)--v94 = v75 % 0xA + 48;
          v75 /= 0xAu;
          --v93;
        }
        while ( v93 );
        *(_BYTE *)(v73 + v74 + 28) = 90;
        v95 = (_BYTE *)(v73 + v74 + 29);
        *v95 = 0;
        *v95 = 34;
        *((_DWORD *)this + 4) = (_DWORD)v95 - *((_DWORD *)this + 2) + 1;
      }
      else
      {
        std::_Xbad_alloc();
        __debugbreak();
LABEL_136:
        if ( *(_BYTE *)(v7 + 4 * v96) )
        {
LABEL_137:
          if ( (unsigned int)(*(_DWORD *)(v68 + 12) - *(_DWORD *)(v68 + 8)) < 4 )
            JsonInternal::PodVector<char>::GrowBy(v68, 4);
          *(_DWORD *)(*(unsigned int *)(v68 + 8) + *(_QWORD *)v68) = 1702195828;
          *(_DWORD *)(v68 + 8) += 4;
        }
        else
        {
          v97 = (char *)v68;
LABEL_112:
          if ( (unsigned int)(*((_DWORD *)v97 + 3) - *((_DWORD *)v97 + 2)) < 5 )
            JsonInternal::PodVector<char>::GrowBy((__int64)v97, 5);
          qmemcpy((void *)(*((unsigned int *)v97 + 2) + *(_QWORD *)v68), "false", 5);
          *((_DWORD *)v97 + 2) += 5;
        }
      }
      return;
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
        goto LABEL_116;
      if ( v37 <= 0xF )
      {
        v39 = 15;
        goto LABEL_51;
      }
      _BitScanReverse(&v38, v37);
      v39 = (2 << v38) - 1;
      if ( 2 << v38 )
        goto LABEL_51;
      if ( v37 == -1 )
        goto LABEL_116;
      v39 = -2;
LABEL_51:
      v40 = (void *)*((_QWORD *)this + 1);
      v41 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
      v42 = GetProcessHeap();
      if ( v40 )
        v43 = HeapReAlloc(v42, v41, v40, v39);
      else
        v43 = HeapAlloc(v42, v41, v39);
      if ( !v43 )
        goto LABEL_106;
      *((_QWORD *)this + 1) = v43;
      *((_DWORD *)this + 5) = v39;
LABEL_55:
      v44 = *((unsigned int *)this + 4);
      v45 = *((_QWORD *)this + 1);
      *(_BYTE *)(v44 + v45) = 34;
      v46 = tlx::guid_to_string_upper<char>((_BYTE *)(v44 + v45 + 1), (unsigned __int8 *)&SystemTime);
      v48 = (_BYTE *)(v47 + v46);
      *v48 = 34;
      *((_DWORD *)this + 4) = (_DWORD)v48 - *((_DWORD *)this + 2) + 1;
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
