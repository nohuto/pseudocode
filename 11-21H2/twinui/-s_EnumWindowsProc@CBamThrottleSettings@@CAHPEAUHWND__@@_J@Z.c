/*
 * XREFs of ?s_EnumWindowsProc@CBamThrottleSettings@@CAHPEAUHWND__@@_J@Z @ 0x180052AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z @ 0x180053730 (-AddWindow@CBamThrottleSettings@@AEAAJPEAUHWND__@@HH@Z.c)
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x1800640CC (-_InitBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180077AC0 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18007FED0 (-AddProcess@CBamThrottleSettings@@AEAAJKHH@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180092EF0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBamThrottleSettings::s_EnumWindowsProc(HWND a1, CBamThrottleSettings *a2)
{
  unsigned int v4; // r14d
  BOOL v5; // r15d
  int v6; // r13d
  HMONITOR v7; // rax
  HWND ModernAppWindow; // rax
  DWORD v10; // r10d
  __int64 v11; // r9
  unsigned __int64 v12; // r8
  _QWORD *v13; // rax
  _QWORD *v14; // r9
  _DWORD *v15; // rax
  int v16; // ecx
  int v17; // ecx
  int v18; // eax
  _DWORD *v19; // r9
  BOOL v20; // eax
  unsigned __int64 v21; // r10
  HWND v22; // rdx
  __int64 v23; // r11
  __int64 v24; // rcx
  HWND *v25; // rax
  HWND *v26; // r8
  unsigned __int64 v27; // r10
  __int64 v28; // r10
  HWND v29; // rcx
  HWND **v30; // rax
  int v31; // ecx
  HWND v32; // r11
  void *v33; // rax
  signed int LastError; // eax
  int v35; // r9d
  DWORD v36; // [rsp+30h] [rbp-D0h]
  DWORD dwProcessId; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v38; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v39; // [rsp+40h] [rbp-C0h]
  _DWORD *v40; // [rsp+48h] [rbp-B8h]
  HWND v41; // [rsp+50h] [rbp-B0h]
  DWORD v42; // [rsp+58h] [rbp-A8h] BYREF
  HWND v43; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v44; // [rsp+68h] [rbp-98h] BYREF
  CBamThrottleSettings *v45; // [rsp+70h] [rbp-90h] BYREF
  LONG right; // [rsp+78h] [rbp-88h] BYREF
  LONG top; // [rsp+7Ch] [rbp-84h] BYREF
  LONG left; // [rsp+80h] [rbp-80h] BYREF
  LONG v49; // [rsp+84h] [rbp-7Ch] BYREF
  LONG v50; // [rsp+88h] [rbp-78h] BYREF
  LONG v51; // [rsp+8Ch] [rbp-74h] BYREF
  LONG v52; // [rsp+90h] [rbp-70h] BYREF
  BOOL v53; // [rsp+94h] [rbp-6Ch] BYREF
  DWORD v54; // [rsp+98h] [rbp-68h] BYREF
  DWORD v55; // [rsp+9Ch] [rbp-64h] BYREF
  DWORD v56; // [rsp+A0h] [rbp-60h] BYREF
  int v57; // [rsp+A4h] [rbp-5Ch] BYREF
  int v58; // [rsp+A8h] [rbp-58h] BYREF
  int v59; // [rsp+ACh] [rbp-54h] BYREF
  DWORD dwWindowStatus; // [rsp+B0h] [rbp-50h] BYREF
  DWORD dwExStyle; // [rsp+B4h] [rbp-4Ch] BYREF
  int v62; // [rsp+B8h] [rbp-48h] BYREF
  DWORD dwStyle; // [rsp+BCh] [rbp-44h] BYREF
  LONG bottom; // [rsp+C0h] [rbp-40h] BYREF
  EVENT_DESCRIPTOR v65; // [rsp+C8h] [rbp-38h] BYREF
  int v66; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v67; // [rsp+E0h] [rbp-20h]
  HWND *v68; // [rsp+E8h] [rbp-18h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+F0h] [rbp-10h] BYREF
  HWND v70; // [rsp+100h] [rbp+0h] BYREF
  EVENT_DESCRIPTOR v71; // [rsp+108h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR v72; // [rsp+118h] [rbp+18h] BYREF
  tagWINDOWINFO pwi; // [rsp+138h] [rbp+38h] BYREF
  tagMONITORINFO mi; // [rsp+178h] [rbp+78h] BYREF
  void *v75; // [rsp+1A0h] [rbp+A0h] BYREF
  int v76; // [rsp+1A8h] [rbp+A8h]
  int v77; // [rsp+1ACh] [rbp+ACh]
  void *v78; // [rsp+1B0h] [rbp+B0h]
  int v79; // [rsp+1B8h] [rbp+B8h]
  int v80; // [rsp+1BCh] [rbp+BCh]
  DWORD *v81; // [rsp+1C0h] [rbp+C0h]
  __int64 v82; // [rsp+1C8h] [rbp+C8h]
  HWND *v83; // [rsp+1D0h] [rbp+D0h]
  __int64 v84; // [rsp+1D8h] [rbp+D8h]
  void *v85; // [rsp+1E0h] [rbp+E0h] BYREF
  int v86; // [rsp+1E8h] [rbp+E8h]
  int v87; // [rsp+1ECh] [rbp+ECh]
  void *v88; // [rsp+1F0h] [rbp+F0h]
  int v89; // [rsp+1F8h] [rbp+F8h]
  int v90; // [rsp+1FCh] [rbp+FCh]
  DWORD *v91; // [rsp+200h] [rbp+100h]
  __int64 v92; // [rsp+208h] [rbp+108h]
  DWORD *v93; // [rsp+210h] [rbp+110h]
  __int64 v94; // [rsp+218h] [rbp+118h]
  void *v95; // [rsp+220h] [rbp+120h] BYREF
  int v96; // [rsp+228h] [rbp+128h]
  int v97; // [rsp+22Ch] [rbp+12Ch]
  void *v98; // [rsp+230h] [rbp+130h]
  int v99; // [rsp+238h] [rbp+138h]
  int v100; // [rsp+23Ch] [rbp+13Ch]
  DWORD *v101; // [rsp+240h] [rbp+140h]
  __int64 v102; // [rsp+248h] [rbp+148h]
  unsigned int *v103; // [rsp+250h] [rbp+150h]
  __int64 v104; // [rsp+258h] [rbp+158h]
  int *v105; // [rsp+260h] [rbp+160h]
  __int64 v106; // [rsp+268h] [rbp+168h]
  int *v107; // [rsp+270h] [rbp+170h]
  __int64 v108; // [rsp+278h] [rbp+178h]
  int *v109; // [rsp+280h] [rbp+180h]
  __int64 v110; // [rsp+288h] [rbp+188h]
  void *UserData; // [rsp+290h] [rbp+190h] BYREF
  int v112; // [rsp+298h] [rbp+198h]
  int v113; // [rsp+29Ch] [rbp+19Ch]
  void *v114; // [rsp+2A0h] [rbp+1A0h]
  int v115; // [rsp+2A8h] [rbp+1A8h]
  int v116; // [rsp+2ACh] [rbp+1ACh]
  DWORD *v117; // [rsp+2B0h] [rbp+1B0h]
  __int64 v118; // [rsp+2B8h] [rbp+1B8h]
  HWND *v119; // [rsp+2C0h] [rbp+1C0h]
  __int64 v120; // [rsp+2C8h] [rbp+1C8h]
  BOOL *v121; // [rsp+2D0h] [rbp+1D0h]
  __int64 v122; // [rsp+2D8h] [rbp+1D8h]
  int *v123; // [rsp+2E0h] [rbp+1E0h]
  __int64 v124; // [rsp+2E8h] [rbp+1E8h]
  LONG *v125; // [rsp+2F0h] [rbp+1F0h]
  __int64 v126; // [rsp+2F8h] [rbp+1F8h]
  LONG *v127; // [rsp+300h] [rbp+200h]
  __int64 v128; // [rsp+308h] [rbp+208h]
  LONG *v129; // [rsp+310h] [rbp+210h]
  __int64 v130; // [rsp+318h] [rbp+218h]
  LONG *v131; // [rsp+320h] [rbp+220h]
  __int64 v132; // [rsp+328h] [rbp+228h]
  LONG *p_left; // [rsp+330h] [rbp+230h]
  __int64 v134; // [rsp+338h] [rbp+238h]
  LONG *p_top; // [rsp+340h] [rbp+240h]
  __int64 v136; // [rsp+348h] [rbp+248h]
  LONG *p_right; // [rsp+350h] [rbp+250h]
  __int64 v138; // [rsp+358h] [rbp+258h]
  LONG *p_bottom; // [rsp+360h] [rbp+260h]
  __int64 v140; // [rsp+368h] [rbp+268h]
  DWORD *p_dwStyle; // [rsp+370h] [rbp+270h]
  __int64 v142; // [rsp+378h] [rbp+278h]
  DWORD *p_dwExStyle; // [rsp+380h] [rbp+280h]
  __int64 v144; // [rsp+388h] [rbp+288h]
  DWORD *p_dwWindowStatus; // [rsp+390h] [rbp+290h]
  __int64 v146; // [rsp+398h] [rbp+298h]

  GetWindowThreadProcessId(a1, &dwProcessId);
  v45 = a2;
  if ( a2 )
    (*(void (__fastcall **)(CBamThrottleSettings *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 1;
  v41 = (HWND)*((_QWORD *)a2 + 38);
  v5 = v41 == a1;
  v6 = 1;
  if ( !IsIconic(a1) )
  {
    *(_DWORD *)&v65.Id = 18;
    v65.Keyword = (ULONGLONG)&v43;
    v66 = 4;
    if ( !(unsigned int)GetWindowCompositionAttribute(a1, &v65) || !(_DWORD)v43 )
      v6 = 0;
  }
  memset(&mi, 0, sizeof(mi));
  memset(&pwi.rcWindow, 0, 56);
  pwi.cbSize = 60;
  if ( GetWindowInfo(a1, &pwi) )
  {
    if ( (unsigned int)dword_18054CCE8 > 5 )
    {
      dwWindowStatus = pwi.dwWindowStatus;
      dwExStyle = pwi.dwExStyle;
      dwStyle = pwi.dwStyle;
      bottom = pwi.rcClient.bottom;
      right = pwi.rcClient.right;
      top = pwi.rcClient.top;
      left = pwi.rcClient.left;
      v49 = pwi.rcWindow.bottom;
      v50 = pwi.rcWindow.right;
      v51 = pwi.rcWindow.top;
      v52 = pwi.rcWindow.left;
      v57 = v6;
      v53 = v5;
      v70 = a1;
      v54 = dwProcessId;
      p_dwWindowStatus = &dwWindowStatus;
      v146 = 4LL;
      p_dwExStyle = &dwExStyle;
      v144 = 4LL;
      p_dwStyle = &dwStyle;
      v142 = 4LL;
      p_bottom = &bottom;
      v140 = 4LL;
      p_right = &right;
      v138 = 4LL;
      p_top = &top;
      v136 = 4LL;
      p_left = &left;
      v134 = 4LL;
      v131 = &v49;
      v132 = 4LL;
      v129 = &v50;
      v130 = 4LL;
      v127 = &v51;
      v128 = 4LL;
      v125 = &v52;
      v126 = 4LL;
      v123 = &v57;
      v124 = 4LL;
      v121 = &v53;
      v122 = 4LL;
      v119 = &v70;
      v120 = 8LL;
      v117 = &v54;
      v118 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0LL;
      UserData = off_18054CCF0;
      v112 = *(unsigned __int16 *)off_18054CCF0;
      v113 = 2;
      v114 = &unk_1804A729F;
      v115 = 182;
      v116 = 1;
      EventWriteTransfer(qword_18054CD08, &EventDescriptor, 0LL, 0LL, 0x11u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    mi.cbSize = 40;
    v7 = MonitorFromWindow(a1, 2u);
    GetMonitorInfoW(v7, &mi);
    if ( !v6
      && (pwi.rcWindow.left == pwi.rcWindow.right && pwi.rcWindow.top == pwi.rcWindow.bottom
       || pwi.rcWindow.right < 0
       || pwi.rcWindow.bottom < 0
       || pwi.rcWindow.top > mi.rcWork.bottom
       || pwi.rcWindow.left > mi.rcWork.right
       || !IsWindowVisible(a1)) )
    {
      if ( (unsigned int)dword_18054CCE8 > 5 )
      {
        v43 = a1;
        LODWORD(v45) = dwProcessId;
        v83 = &v43;
        v84 = 8LL;
        v81 = (DWORD *)&v45;
        v82 = 4LL;
        *(_DWORD *)&v65.Id = 184549376;
        *(_DWORD *)&v65.Level = 5;
        v65.Keyword = 0LL;
        v75 = off_18054CCF0;
        v76 = *(unsigned __int16 *)off_18054CCF0;
        v77 = 2;
        v78 = &unk_1804A7213;
        v79 = 28;
        v80 = 1;
        v38 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(qword_18054CD08, &v65, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v75);
      }
      goto LABEL_15;
    }
    ModernAppWindow = (HWND)GetModernAppWindow(a1);
    if ( ModernAppWindow )
    {
      GetWindowThreadProcessId(ModernAppWindow, &v42);
      CBamThrottleSettings::AddProcess(a2, v42, v5, v6);
      if ( (unsigned int)dword_18054CCE8 > 5 )
      {
        v55 = v42;
        v56 = dwProcessId;
        v93 = &v55;
        v94 = 4LL;
        v91 = &v56;
        v92 = 4LL;
        *(_DWORD *)&v71.Id = 184549376;
        *(_DWORD *)&v71.Level = 5;
        v71.Keyword = 0LL;
        v85 = off_18054CCF0;
        v86 = *(unsigned __int16 *)off_18054CCF0;
        v87 = 2;
        v88 = &unk_1804A723B;
        v89 = 37;
        v90 = 1;
        EventWriteTransfer(qword_18054CD08, &v71, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v85);
      }
    }
    v10 = dwProcessId;
    v36 = dwProcessId;
    v11 = *((_QWORD *)a2 + 25);
    if ( v11
      && (v12 = (0xC4CEB9FE1A85EC53uLL
               * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * dwProcessId) ^ ((0xFF51AFD7ED558CCDuLL * dwProcessId) >> 33))) >> 33),
          (v13 = *(_QWORD **)(v11 + 16 * (v12 & ((8LL << *((_BYTE *)a2 + 216)) - 1)))) != 0LL)
      && (v14 = **(_QWORD ***)(v11 + 16 * (v12 & ((8LL << *((_BYTE *)a2 + 216)) - 1)) + 8), v13 != v14) )
    {
      while ( 1 )
      {
        if ( v13[2] >= v12 )
        {
          if ( v13[2] > v12 )
            goto LABEL_60;
          if ( dwProcessId == *((_DWORD *)v13 + 6) )
            break;
        }
        v13 = (_QWORD *)*v13;
        if ( v13 == v14 )
          goto LABEL_60;
      }
    }
    else
    {
LABEL_60:
      v13 = (_QWORD *)((char *)a2 + 184);
    }
    if ( v13 != (_QWORD *)((char *)a2 + 184) )
    {
      v15 = (_DWORD *)v13[4];
      if ( *((_DWORD *)a2 + 72) )
      {
        if ( v6 )
          goto LABEL_31;
      }
      else
      {
        if ( v6 )
        {
LABEL_31:
          v15[1] = 1;
          goto LABEL_32;
        }
        v15[2] = 1;
      }
LABEL_32:
      if ( v41 == a1 )
        v15[3] = 1;
      goto LABEL_34;
    }
    v19 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    v40 = v19;
    if ( !v19 )
    {
      v4 = 0;
      v15 = 0LL;
      goto LABEL_102;
    }
    v20 = !*((_DWORD *)a2 + 72) && !v6;
    v19[1] = v6;
    v19[2] = v20;
    v19[3] = v5;
    v21 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v36) ^ ((0xFF51AFD7ED558CCDuLL * v36) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * v36) ^ ((0xFF51AFD7ED558CCDuLL * v36) >> 33))) >> 33);
    v67 = v21;
    v22 = 0LL;
    v41 = 0LL;
    v39 = 8LL << *((_BYTE *)a2 + 216);
    v23 = *((_QWORD *)a2 + 25);
    if ( v23 )
    {
      v24 = 2 * (v21 & (v39 - 1));
      v22 = *(HWND *)(v23 + 16 * (v21 & (v39 - 1)));
      v40 = v19;
      v39 = (unsigned __int64)v19;
      if ( v22 )
      {
        v41 = v22;
        v32 = **(HWND **)(v23 + 8 * v24 + 8);
        v40 = v19;
        v39 = (unsigned __int64)v19;
        if ( v22 != v32 )
        {
          v40 = v19;
          v15 = v19;
          v39 = (unsigned __int64)v19;
          while ( 1 )
          {
            if ( *((_QWORD *)v22 + 2) >= v21 )
            {
              if ( *((_QWORD *)v22 + 2) > v21 )
                goto LABEL_50;
              if ( v36 == *((_DWORD *)v22 + 6) )
                break;
            }
            v22 = *(HWND *)v22;
            v41 = v22;
            if ( v22 == v32 )
              goto LABEL_50;
          }
LABEL_57:
          if ( v22 )
          {
            v10 = v36;
LABEL_34:
            v4 = 0;
            v16 = 0;
            goto LABEL_35;
          }
          goto LABEL_100;
        }
      }
LABEL_50:
      v25 = (HWND *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v26 = v25;
      v68 = v25;
      if ( !v25 )
      {
LABEL_100:
        v15 = (_DWORD *)v39;
        v4 = 0;
LABEL_102:
        v10 = v36;
        v16 = -2147024882;
LABEL_35:
        if ( (unsigned int)dword_18054CCE8 > 5 )
        {
          v62 = v16;
          if ( v15 )
            v17 = v15[2];
          else
            v17 = 0;
          v58 = v17;
          v59 = v6;
          v44 = v5;
          v38 = v10;
          v109 = &v62;
          v110 = 4LL;
          v107 = &v58;
          v108 = 4LL;
          v105 = &v59;
          v106 = 4LL;
          v103 = &v44;
          v104 = 4LL;
          v101 = &v38;
          v102 = 4LL;
          *(_DWORD *)&v72.Id = 184549376;
          *(_DWORD *)&v72.Level = 5;
          v72.Keyword = 0LL;
          v95 = off_18054CCF0;
          v96 = *(unsigned __int16 *)off_18054CCF0;
          v97 = 2;
          v98 = &unk_1804A71CD;
          v99 = 58;
          v100 = 1;
          EventWriteTransfer(qword_18054CD08, &v72, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&v95);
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
          if ( (unsigned int)dword_18054CCE8 > 5 )
          {
            v38 = dwProcessId;
            v81 = &v38;
            v82 = 4LL;
            *(_DWORD *)&v65.Id = 184549376;
            *(_DWORD *)&v65.Level = 5;
            v65.Keyword = 0LL;
            v75 = off_18054CCF0;
            v76 = *(unsigned __int16 *)off_18054CCF0;
            v77 = 2;
            v78 = &unk_1804A71AB;
            v79 = 22;
            v80 = 1;
            v44 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
            EventWriteTransfer(qword_18054CD08, &v65, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v75);
          }
          v18 = *((_DWORD *)a2 + 82);
          if ( !v18 )
            goto LABEL_15;
        }
        else
        {
          v18 = *((_DWORD *)a2 + 82);
        }
        v4 = 1;
        if ( v18 )
          CBamThrottleSettings::AddWindow(a2, a1, v6, v5);
        goto LABEL_15;
      }
      *((_DWORD *)v25 + 6) = v36;
      v25[4] = (HWND)v40;
      v27 = v67;
      v25[2] = (HWND)v67;
      v28 = *((_QWORD *)a2 + 25) + 16 * (((8LL << *((_BYTE *)a2 + 216)) - 1) & v27);
      v29 = v41;
      if ( v41 )
      {
        if ( *(HWND *)v28 == v41 )
        {
          *(_QWORD *)v28 = v25;
          goto LABEL_54;
        }
        if ( **(HWND **)(v28 + 8) != v41 )
          goto LABEL_54;
      }
      else
      {
        *(_QWORD *)v28 = v25;
        v29 = (HWND)((char *)a2 + 184);
      }
      *(_QWORD *)(v28 + 8) = v25;
LABEL_54:
      v30 = (HWND **)*((_QWORD *)v29 + 1);
      v26[1] = (HWND)v30;
      *v26 = v29;
      *v30 = v26;
      *((_QWORD *)v29 + 1) = v26;
      ++*((_QWORD *)a2 + 26);
      v31 = *((unsigned __int8 *)a2 + 216);
      if ( (unsigned __int64)*((unsigned __int8 *)a2 + 217) < *((_QWORD *)a2 + 26) >> v31 )
        utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
          (char *)a2 + 184,
          (unsigned int)(v31 + 1));
      v22 = (HWND)v68;
      v15 = (_DWORD *)v39;
      goto LABEL_57;
    }
    if ( v39 > 0xFFFFFFFFFFFFFFFLL )
    {
      *((_QWORD *)a2 + 25) = 0LL;
    }
    else
    {
      v33 = operator new(16 * v39, (const struct std::nothrow_t *)&std::nothrow);
      *((_QWORD *)a2 + 25) = v33;
      if ( v33 )
      {
        utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets();
        v39 = (unsigned __int64)v40;
        goto LABEL_50;
      }
      v22 = v41;
      v19 = v40;
    }
    v15 = v19;
    v39 = (unsigned __int64)v19;
    goto LABEL_57;
  }
  if ( (unsigned int)dword_18054CCE8 > 5 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    LODWORD(v43) = LastError;
    LODWORD(v45) = dwProcessId;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (unsigned int)&dword_18054CCE8,
      (unsigned int)&unk_1804A7261,
      0,
      v35,
      (__int64)&v45,
      (__int64)&v43);
  }
LABEL_15:
  (*(void (__fastcall **)(CBamThrottleSettings *))(*(_QWORD *)a2 + 16LL))(a2);
  return v4;
}
