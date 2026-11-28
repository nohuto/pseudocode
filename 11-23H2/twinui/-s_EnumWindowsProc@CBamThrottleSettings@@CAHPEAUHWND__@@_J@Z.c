/*
 * XREFs of ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x18002BBF0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18000BBF0 (-AddProcess@CBamThrottleSettings@@AEAAJKHH@Z.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180010DA0 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x180010EC4 (-_InitBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ?AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z @ 0x18002C810 (-AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CDC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180091E2C (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBamThrottleSettings::s_EnumWindowsProc(HWND a1, CBamThrottleSettings *a2)
{
  unsigned int v4; // r15d
  HWND v5; // r13
  BOOL v6; // r12d
  HMONITOR v7; // rax
  HWND ModernAppWindow; // rax
  int v10; // ebx
  DWORD v11; // r10d
  __int64 v12; // r9
  unsigned __int64 v13; // r8
  __int64 *v14; // rax
  __int64 *v15; // r9
  _DWORD *v16; // r8
  int v17; // eax
  DWORD v18; // eax
  BOOL v19; // eax
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  _DWORD *v23; // rbx
  _DWORD *v24; // rdx
  void *v25; // rax
  char v26; // al
  _DWORD *v27; // rax
  __int64 v28; // r11
  __int64 v29; // r8
  _QWORD *v30; // rax
  _QWORD *v31; // rcx
  unsigned __int64 v32; // r8
  char v33; // cl
  signed int LastError; // eax
  int v35; // r8d
  int v36; // r9d
  int v37; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v38; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v39; // [rsp+38h] [rbp-C8h] BYREF
  DWORD dwProcessId; // [rsp+3Ch] [rbp-C4h] BYREF
  _DWORD *v41; // [rsp+40h] [rbp-C0h]
  _DWORD *v42; // [rsp+48h] [rbp-B8h]
  __int128 v43; // [rsp+50h] [rbp-B0h]
  char v44; // [rsp+60h] [rbp-A0h]
  DWORD v45; // [rsp+68h] [rbp-98h] BYREF
  HWND v46; // [rsp+70h] [rbp-90h] BYREF
  LONG right; // [rsp+78h] [rbp-88h] BYREF
  LONG top; // [rsp+7Ch] [rbp-84h] BYREF
  LONG left; // [rsp+80h] [rbp-80h] BYREF
  LONG v50; // [rsp+84h] [rbp-7Ch] BYREF
  LONG v51; // [rsp+88h] [rbp-78h] BYREF
  LONG v52; // [rsp+8Ch] [rbp-74h] BYREF
  LONG v53; // [rsp+90h] [rbp-70h] BYREF
  int v54; // [rsp+94h] [rbp-6Ch] BYREF
  BOOL v55; // [rsp+98h] [rbp-68h] BYREF
  DWORD v56; // [rsp+9Ch] [rbp-64h] BYREF
  DWORD v57; // [rsp+A0h] [rbp-60h] BYREF
  DWORD v58; // [rsp+A4h] [rbp-5Ch] BYREF
  BOOL v59; // [rsp+A8h] [rbp-58h] BYREF
  DWORD dwWindowStatus; // [rsp+ACh] [rbp-54h] BYREF
  DWORD dwExStyle; // [rsp+B0h] [rbp-50h] BYREF
  DWORD dwStyle; // [rsp+B4h] [rbp-4Ch] BYREF
  LONG bottom; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v64; // [rsp+C0h] [rbp-40h]
  EVENT_DESCRIPTOR v65; // [rsp+D8h] [rbp-28h] BYREF
  int v66; // [rsp+E8h] [rbp-18h]
  EVENT_DESCRIPTOR v67; // [rsp+F0h] [rbp-10h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+100h] [rbp+0h] BYREF
  EVENT_DESCRIPTOR v69; // [rsp+110h] [rbp+10h] BYREF
  HWND v70; // [rsp+120h] [rbp+20h] BYREF
  tagWINDOWINFO pwi; // [rsp+130h] [rbp+30h] BYREF
  tagMONITORINFO mi; // [rsp+170h] [rbp+70h] BYREF
  void *v73; // [rsp+1A0h] [rbp+A0h] BYREF
  int v74; // [rsp+1A8h] [rbp+A8h]
  int v75; // [rsp+1ACh] [rbp+ACh]
  void *v76; // [rsp+1B0h] [rbp+B0h]
  int v77; // [rsp+1B8h] [rbp+B8h]
  int v78; // [rsp+1BCh] [rbp+BCh]
  HWND *v79; // [rsp+1C0h] [rbp+C0h]
  __int64 v80; // [rsp+1C8h] [rbp+C8h]
  HWND *v81; // [rsp+1D0h] [rbp+D0h]
  __int64 v82; // [rsp+1D8h] [rbp+D8h]
  void *v83; // [rsp+1E0h] [rbp+E0h] BYREF
  int v84; // [rsp+1E8h] [rbp+E8h]
  int v85; // [rsp+1ECh] [rbp+ECh]
  void *v86; // [rsp+1F0h] [rbp+F0h]
  int v87; // [rsp+1F8h] [rbp+F8h]
  int v88; // [rsp+1FCh] [rbp+FCh]
  DWORD *v89; // [rsp+200h] [rbp+100h]
  __int64 v90; // [rsp+208h] [rbp+108h]
  DWORD *v91; // [rsp+210h] [rbp+110h]
  __int64 v92; // [rsp+218h] [rbp+118h]
  void *v93; // [rsp+220h] [rbp+120h] BYREF
  int v94; // [rsp+228h] [rbp+128h]
  int v95; // [rsp+22Ch] [rbp+12Ch]
  void *v96; // [rsp+230h] [rbp+130h]
  int v97; // [rsp+238h] [rbp+138h]
  int v98; // [rsp+23Ch] [rbp+13Ch]
  HWND *v99; // [rsp+240h] [rbp+140h]
  __int64 v100; // [rsp+248h] [rbp+148h]
  BOOL *v101; // [rsp+250h] [rbp+150h]
  __int64 v102; // [rsp+258h] [rbp+158h]
  int *v103; // [rsp+260h] [rbp+160h]
  __int64 v104; // [rsp+268h] [rbp+168h]
  DWORD *v105; // [rsp+270h] [rbp+170h]
  __int64 v106; // [rsp+278h] [rbp+178h]
  DWORD *v107; // [rsp+280h] [rbp+180h]
  __int64 v108; // [rsp+288h] [rbp+188h]
  void *UserData; // [rsp+290h] [rbp+190h] BYREF
  int v110; // [rsp+298h] [rbp+198h]
  int v111; // [rsp+29Ch] [rbp+19Ch]
  void *v112; // [rsp+2A0h] [rbp+1A0h]
  int v113; // [rsp+2A8h] [rbp+1A8h]
  int v114; // [rsp+2ACh] [rbp+1ACh]
  DWORD *v115; // [rsp+2B0h] [rbp+1B0h]
  __int64 v116; // [rsp+2B8h] [rbp+1B8h]
  HWND *v117; // [rsp+2C0h] [rbp+1C0h]
  __int64 v118; // [rsp+2C8h] [rbp+1C8h]
  BOOL *v119; // [rsp+2D0h] [rbp+1D0h]
  __int64 v120; // [rsp+2D8h] [rbp+1D8h]
  int *v121; // [rsp+2E0h] [rbp+1E0h]
  __int64 v122; // [rsp+2E8h] [rbp+1E8h]
  LONG *v123; // [rsp+2F0h] [rbp+1F0h]
  __int64 v124; // [rsp+2F8h] [rbp+1F8h]
  LONG *v125; // [rsp+300h] [rbp+200h]
  __int64 v126; // [rsp+308h] [rbp+208h]
  LONG *v127; // [rsp+310h] [rbp+210h]
  __int64 v128; // [rsp+318h] [rbp+218h]
  LONG *v129; // [rsp+320h] [rbp+220h]
  __int64 v130; // [rsp+328h] [rbp+228h]
  LONG *p_left; // [rsp+330h] [rbp+230h]
  __int64 v132; // [rsp+338h] [rbp+238h]
  LONG *p_top; // [rsp+340h] [rbp+240h]
  __int64 v134; // [rsp+348h] [rbp+248h]
  LONG *p_right; // [rsp+350h] [rbp+250h]
  __int64 v136; // [rsp+358h] [rbp+258h]
  LONG *p_bottom; // [rsp+360h] [rbp+260h]
  __int64 v138; // [rsp+368h] [rbp+268h]
  DWORD *p_dwStyle; // [rsp+370h] [rbp+270h]
  __int64 v140; // [rsp+378h] [rbp+278h]
  DWORD *p_dwExStyle; // [rsp+380h] [rbp+280h]
  __int64 v142; // [rsp+388h] [rbp+288h]
  DWORD *p_dwWindowStatus; // [rsp+390h] [rbp+290h]
  __int64 v144; // [rsp+398h] [rbp+298h]

  GetWindowThreadProcessId(a1, &dwProcessId);
  *(_QWORD *)&v67.Id = a2;
  if ( a2 )
    (*(void (__fastcall **)(CBamThrottleSettings *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 1;
  v5 = (HWND)*((_QWORD *)a2 + 38);
  v6 = v5 == a1;
  v37 = IsIconic(a1)
     || (*(_DWORD *)&v65.Id = 18,
         v65.Keyword = (ULONGLONG)&v39,
         v66 = 4,
         (unsigned int)GetWindowCompositionAttribute(a1, &v65))
     && v39;
  memset(&mi, 0, sizeof(mi));
  memset(&pwi.rcWindow, 0, 56);
  pwi.cbSize = 60;
  if ( !GetWindowInfo(a1, &pwi) )
  {
    if ( (unsigned int)dword_180547CB8 > 5 )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v39 = LastError;
      v37 = dwProcessId;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (unsigned int)&dword_180547CB8,
        (unsigned int)&unk_1804ADFB9,
        v35,
        v36,
        (__int64)&v37,
        (__int64)&v39);
    }
    goto LABEL_15;
  }
  if ( (unsigned int)dword_180547CB8 > 5 )
  {
    dwWindowStatus = pwi.dwWindowStatus;
    dwExStyle = pwi.dwExStyle;
    dwStyle = pwi.dwStyle;
    bottom = pwi.rcClient.bottom;
    right = pwi.rcClient.right;
    top = pwi.rcClient.top;
    left = pwi.rcClient.left;
    v50 = pwi.rcWindow.bottom;
    v51 = pwi.rcWindow.right;
    v52 = pwi.rcWindow.top;
    v53 = pwi.rcWindow.left;
    v54 = v37;
    v55 = v5 == a1;
    v70 = a1;
    v56 = dwProcessId;
    p_dwWindowStatus = &dwWindowStatus;
    v144 = 4LL;
    p_dwExStyle = &dwExStyle;
    v142 = 4LL;
    p_dwStyle = &dwStyle;
    v140 = 4LL;
    p_bottom = &bottom;
    v138 = 4LL;
    p_right = &right;
    v136 = 4LL;
    p_top = &top;
    v134 = 4LL;
    p_left = &left;
    v132 = 4LL;
    v129 = &v50;
    v130 = 4LL;
    v127 = &v51;
    v128 = 4LL;
    v125 = &v52;
    v126 = 4LL;
    v123 = &v53;
    v124 = 4LL;
    v121 = &v54;
    v122 = 4LL;
    v119 = &v55;
    v120 = 4LL;
    v117 = &v70;
    v118 = 8LL;
    v115 = &v56;
    v116 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData = off_180547CC0;
    v110 = *(unsigned __int16 *)off_180547CC0;
    v111 = 2;
    v112 = &unk_1804ADFF7;
    v113 = 182;
    v114 = 1;
    LODWORD(v41) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0x11u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  mi.cbSize = 40;
  v7 = MonitorFromWindow(a1, 2u);
  GetMonitorInfoW(v7, &mi);
  if ( !v37
    && (pwi.rcWindow.left == pwi.rcWindow.right && pwi.rcWindow.top == pwi.rcWindow.bottom
     || pwi.rcWindow.right < 0
     || pwi.rcWindow.bottom < 0
     || pwi.rcWindow.top > mi.rcWork.bottom
     || pwi.rcWindow.left > mi.rcWork.right
     || !IsWindowVisible(a1)) )
  {
    if ( (unsigned int)dword_180547CB8 > 5 )
    {
      v46 = a1;
      v39 = dwProcessId;
      v81 = &v46;
      v82 = 8LL;
      v79 = (HWND *)&v39;
      v80 = 4LL;
      *(_DWORD *)&v67.Id = 184549376;
      *(_DWORD *)&v67.Level = 5;
      v67.Keyword = 0LL;
      v73 = off_180547CC0;
      v74 = *(unsigned __int16 *)off_180547CC0;
      v75 = 2;
      v76 = &unk_1804ADF6B;
      v77 = 28;
      v78 = 1;
      LODWORD(v41) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v67, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v73);
    }
    goto LABEL_15;
  }
  ModernAppWindow = (HWND)GetModernAppWindow(a1);
  if ( ModernAppWindow )
  {
    GetWindowThreadProcessId(ModernAppWindow, &v45);
    v10 = v37;
    CBamThrottleSettings::AddProcess(a2, v45, v5 == a1, v37);
    if ( (unsigned int)dword_180547CB8 > 5 )
    {
      v57 = v45;
      v58 = dwProcessId;
      v91 = &v57;
      v92 = 4LL;
      v89 = &v58;
      v90 = 4LL;
      *(_DWORD *)&v69.Id = 184549376;
      *(_DWORD *)&v69.Level = 5;
      v69.Keyword = 0LL;
      v83 = off_180547CC0;
      v84 = *(unsigned __int16 *)off_180547CC0;
      v85 = 2;
      v86 = &unk_1804ADF93;
      v87 = 37;
      v88 = 1;
      LODWORD(v41) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v69, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v83);
    }
  }
  else
  {
    v10 = v37;
  }
  v11 = dwProcessId;
  v38 = dwProcessId;
  v12 = *((_QWORD *)a2 + 25);
  if ( v12 )
  {
    v13 = (0xC4CEB9FE1A85EC53uLL
         * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) >> 33);
    v14 = *(__int64 **)(v12 + 16 * (v13 & ((8LL << *((_BYTE *)a2 + 216)) - 1)));
    if ( v14 )
    {
      v15 = **(__int64 ***)(v12 + 16 * (v13 & ((8LL << *((_BYTE *)a2 + 216)) - 1)) + 8);
      if ( v14 != v15 )
      {
        while ( 1 )
        {
          if ( v14[2] >= v13 )
          {
            if ( v14[2] > v13 )
              goto LABEL_44;
            if ( dwProcessId == *((_DWORD *)v14 + 6) )
              break;
          }
          v14 = (__int64 *)*v14;
          if ( v14 == v15 )
            goto LABEL_44;
        }
        if ( v14 != (__int64 *)((char *)a2 + 184) )
        {
          v16 = (_DWORD *)v14[4];
          if ( *((_DWORD *)a2 + 72) )
          {
            if ( v10 )
              goto LABEL_32;
          }
          else
          {
            if ( v10 )
            {
LABEL_32:
              v16[1] = 1;
              goto LABEL_33;
            }
            v16[2] = 1;
          }
LABEL_33:
          if ( v5 == a1 )
            v16[3] = 1;
          goto LABEL_35;
        }
      }
    }
  }
LABEL_44:
  v16 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v41 = v16;
  if ( !v16 )
  {
    v16 = 0LL;
    v11 = v38;
    goto LABEL_107;
  }
  v19 = !*((_DWORD *)a2 + 72) && !v10;
  v16[1] = v10;
  v16[2] = v19;
  v16[3] = v6;
  v20 = 8LL << *((_BYTE *)a2 + 216);
  v11 = v38;
  v21 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v38) ^ ((0xFF51AFD7ED558CCDuLL * v38) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v38) ^ ((0xFF51AFD7ED558CCDuLL * v38) >> 33))) >> 33);
  v42 = (_DWORD *)v21;
  v22 = *((_QWORD *)a2 + 25);
  if ( !v22 )
  {
    if ( v20 > 0xFFFFFFFFFFFFFFFLL )
    {
      *((_QWORD *)a2 + 25) = 0LL;
    }
    else
    {
      v25 = operator new(16 * v20, (const struct std::nothrow_t *)&std::nothrow);
      *((_QWORD *)a2 + 25) = v25;
      if ( v25 )
      {
        utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets((__int64)a2 + 184);
        *((_QWORD *)&v43 + 1) = v42;
        v44 = 0;
        v26 = 0;
        v16 = v41;
        goto LABEL_70;
      }
      v16 = v41;
      v21 = (unsigned __int64)v42;
    }
    *((_QWORD *)&v43 + 1) = v21;
    v26 = 1;
LABEL_70:
    *(_QWORD *)&v43 = 0LL;
    v23 = 0LL;
    v64 = v43;
    v42 = v16;
    if ( v26 )
    {
      v11 = v38;
      goto LABEL_78;
    }
LABEL_71:
    v41 = v16;
    v27 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    v23 = v27;
    v11 = v38;
    if ( !v27 )
    {
      v16 = v41;
      goto LABEL_105;
    }
    v27[6] = v38;
    *((_QWORD *)v27 + 4) = v42;
    v28 = *((_QWORD *)&v64 + 1);
    v29 = 16 * (*((_QWORD *)&v64 + 1) & ((8LL << *((_BYTE *)a2 + 216)) - 1)) + *((_QWORD *)a2 + 25);
    v30 = (_QWORD *)v64;
    if ( (_QWORD)v64 )
    {
      if ( *(_QWORD *)v29 == (_QWORD)v64 )
      {
        *(_QWORD *)v29 = v23;
        goto LABEL_75;
      }
      if ( **(_QWORD **)(v29 + 8) != (_QWORD)v64 )
        goto LABEL_75;
    }
    else
    {
      *(_QWORD *)v29 = v23;
      v30 = (_QWORD *)((char *)a2 + 184);
    }
    *(_QWORD *)(v29 + 8) = v23;
LABEL_75:
    *((_QWORD *)v23 + 2) = v28;
    v31 = (_QWORD *)v30[1];
    *((_QWORD *)v23 + 1) = v31;
    *(_QWORD *)v23 = v30;
    *v31 = v23;
    v30[1] = v23;
    v32 = *((_QWORD *)a2 + 26) + 1LL;
    *((_QWORD *)a2 + 26) = v32;
    v33 = *((_BYTE *)a2 + 216);
    if ( *((unsigned __int8 *)a2 + 217) < v32 >> v33 )
    {
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
        (__int64)a2 + 184,
        v33 + 1);
      v11 = v38;
    }
    v16 = v41;
    goto LABEL_78;
  }
  v23 = *(_DWORD **)(v22
                   + 16
                   * ((v20 - 1) & ((0xC4CEB9FE1A85EC53uLL
                                  * ((0xFF51AFD7ED558CCDuLL * v38) ^ ((0xFF51AFD7ED558CCDuLL * v38) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v38) ^ ((0xFF51AFD7ED558CCDuLL * v38) >> 33))) >> 33))));
  v42 = v16;
  if ( !v23 )
  {
    *(_QWORD *)&v43 = 0LL;
LABEL_51:
    *((_QWORD *)&v43 + 1) = (0xC4CEB9FE1A85EC53uLL
                           * ((0xFF51AFD7ED558CCDuLL * v38) ^ ((0xFF51AFD7ED558CCDuLL * v38) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v38) ^ ((0xFF51AFD7ED558CCDuLL * v38) >> 33))) >> 33);
    v64 = v43;
    v44 = 0;
    goto LABEL_71;
  }
  v24 = **(_DWORD ***)(v22
                     + 16
                     * ((v20 - 1) & ((0xC4CEB9FE1A85EC53uLL
                                    * ((0xFF51AFD7ED558CCDuLL * v38) ^ ((0xFF51AFD7ED558CCDuLL * v38) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v38) ^ ((0xFF51AFD7ED558CCDuLL * v38) >> 33))) >> 33)))
                     + 8);
  if ( v23 == v24 )
  {
LABEL_59:
    *(_QWORD *)&v43 = v23;
    goto LABEL_51;
  }
  v42 = v16;
  while ( 1 )
  {
    if ( *((_QWORD *)v23 + 2) >= v21 )
    {
      if ( *((_QWORD *)v23 + 2) > v21 )
        goto LABEL_59;
      if ( v38 == v23[6] )
        break;
    }
    v23 = *(_DWORD **)v23;
    if ( v23 == v24 )
      goto LABEL_59;
  }
LABEL_78:
  if ( !v23 )
  {
LABEL_105:
    v10 = v37;
LABEL_107:
    v17 = -2147024882;
    goto LABEL_36;
  }
  v10 = v37;
LABEL_35:
  v17 = 0;
LABEL_36:
  if ( (unsigned int)dword_180547CB8 > 5 )
  {
    v38 = v17;
    if ( v16 )
      v18 = v16[2];
    else
      v18 = 0;
    v39 = v18;
    v37 = v10;
    v59 = v5 == a1;
    LODWORD(v46) = v11;
    v107 = &v38;
    v108 = 4LL;
    v105 = &v39;
    v106 = 4LL;
    v103 = &v37;
    v104 = 4LL;
    v101 = &v59;
    v102 = 4LL;
    v99 = &v46;
    v100 = 4LL;
    *(_DWORD *)&v65.Id = 184549376;
    *(_DWORD *)&v65.Level = 5;
    v65.Keyword = 0LL;
    v93 = off_180547CC0;
    v94 = *(unsigned __int16 *)off_180547CC0;
    v95 = 2;
    v96 = &unk_1804ADF03;
    v97 = 58;
    v98 = 1;
    LODWORD(v41) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v65, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&v93);
  }
  if ( (pwi.dwStyle & 0x1000000) != 0
    && pwi.rcWindow.left <= mi.rcWork.left
    && pwi.rcWindow.top <= mi.rcWork.top
    && pwi.rcWindow.right >= mi.rcWork.right
    && pwi.rcWindow.bottom >= mi.rcWork.bottom )
  {
    *((_DWORD *)a2 + 72) = 1;
    if ( !*((_QWORD *)a2 + 37) )
      *((_QWORD *)a2 + 37) = a1;
    if ( (unsigned int)dword_180547CB8 > 5 )
    {
      LODWORD(v46) = dwProcessId;
      v79 = &v46;
      v80 = 4LL;
      tlgWriteTransfer_EventWriteTransfer(
        (int)&dword_180547CB8,
        (int)&dword_1804ADF3E,
        0,
        0,
        3u,
        (PEVENT_DATA_DESCRIPTOR)&v73);
    }
    if ( !*((_DWORD *)a2 + 82) )
    {
      v4 = 0;
      goto LABEL_15;
    }
    goto LABEL_42;
  }
  if ( *((_DWORD *)a2 + 82) )
LABEL_42:
    CBamThrottleSettings::AddWindow(a2, a1, v10, v6);
LABEL_15:
  (*(void (__fastcall **)(CBamThrottleSettings *))(*(_QWORD *)a2 + 16LL))(a2);
  return v4;
}
