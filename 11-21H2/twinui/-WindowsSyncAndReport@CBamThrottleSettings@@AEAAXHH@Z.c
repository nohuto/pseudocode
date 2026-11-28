/*
 * XREFs of ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x180057730
 * Callers:
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180016370 (-DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x180050190 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180059640 (-s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001D108 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x1800640CC (-_InitBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180077AC0 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18007CF10 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     ?FillStateInfo@CBamThrottleSettings@@AEAAXPEAU_BAM_PROCESS_WINDOW_STATE_INFO@@KW4_BAM_PROCESS_WINDOW_STATE@@@Z @ 0x1800811EC (-FillStateInfo@CBamThrottleSettings@@AEAAXPEAU_BAM_PROCESS_WINDOW_STATE_INFO@@KW4_BAM_PROCESS_WI.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x1800A9545 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x1800A9581 (AcquireSRWLockShared_0.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800AAB94 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ @ 0x1801229DC (--1-$ComPtr@VCGITCallbackArray@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CBamThrottleSettings::WindowsSyncAndReport(LPARAM lParam, int a2, int a3)
{
  int v4; // esi
  unsigned int *InputBuffer; // r12
  unsigned __int64 v7; // rdi
  int v8; // r14d
  __int64 v9; // rcx
  int v10; // ebx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rbx
  void *v15; // rsi
  __int64 v16; // rcx
  void **v17; // r8
  void **v18; // r9
  ULONG v19; // ebx
  unsigned int *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // r14
  __int64 *v24; // rbx
  unsigned __int64 v25; // r12
  _DWORD *v26; // r13
  int v27; // esi
  char *v28; // rdi
  HANDLE v29; // rax
  signed int LastError; // eax
  __int64 v31; // r8
  unsigned __int64 v32; // r9
  __int64 *v33; // rdx
  __int64 *v34; // r8
  unsigned __int64 v35; // r14
  void **v36; // rsi
  unsigned __int64 v37; // r8
  char *v38; // rcx
  void ***v39; // rax
  void ***v40; // rdi
  void ***v41; // rcx
  void **v42; // rax
  __int64 *v43; // rdi
  __int64 v44; // rsi
  __int64 *v45; // rcx
  _QWORD *v46; // rax
  __int64 **v47; // r8
  __int64 *v48; // rax
  __int64 *v49; // rax
  void **v50; // rcx
  __int64 *v51; // rbx
  char *v52; // r12
  HANDLE v53; // rsi
  RTL_SRWLOCK *v54; // r12
  _QWORD *v55; // r14
  LPUNKNOWN v56; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rsi
  unsigned __int64 v58; // rcx
  unsigned int v59; // edi
  unsigned __int64 v60; // rdi
  unsigned __int64 v61; // r12
  char *v62; // rsi
  unsigned __int64 v63; // r13
  __int64 *v64; // rdi
  __int64 *v65; // rsi
  __int64 v66; // rdx
  __int64 *v67; // rdx
  __int64 v68; // rcx
  void **v69; // rdi
  char v70; // bl
  void **v71; // rax
  _DWORD *v72; // r12
  __int64 v73; // r14
  __int64 v74; // r13
  int v75; // eax
  BOOL v76; // ecx
  _DWORD *v77; // rbx
  _DWORD *v78; // rax
  _DWORD *v79; // rsi
  __int64 v80; // rcx
  _QWORD *v81; // rcx
  void ***v82; // rcx
  __int128 v83; // xmm1
  void *v84; // rcx
  __int64 v85; // rcx
  NTSTATUS v86; // eax
  unsigned int j; // ebx
  void *v88; // rcx
  _QWORD *v89; // rdx
  __int64 v90; // rax
  int v91; // edi
  void **v92; // rbx
  void ***v93; // r11
  void **v94; // rax
  void **v95; // rax
  void ***v96; // rdx
  int v97; // eax
  __int64 *i; // rax
  bool v99; // [rsp+50h] [rbp-B0h]
  char v100; // [rsp+51h] [rbp-AFh]
  unsigned int v101; // [rsp+54h] [rbp-ACh]
  int v102; // [rsp+58h] [rbp-A8h] BYREF
  void *v103[2]; // [rsp+60h] [rbp-A0h] BYREF
  void *v104; // [rsp+70h] [rbp-90h]
  __int64 v105; // [rsp+78h] [rbp-88h]
  __int16 v106; // [rsp+80h] [rbp-80h]
  unsigned int v107; // [rsp+88h] [rbp-78h]
  unsigned int v108; // [rsp+8Ch] [rbp-74h]
  int v109; // [rsp+90h] [rbp-70h]
  unsigned int v110; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned int v111; // [rsp+98h] [rbp-68h]
  ULONG InputBufferLength; // [rsp+9Ch] [rbp-64h]
  PVOID Block; // [rsp+A0h] [rbp-60h]
  __int64 v114; // [rsp+A8h] [rbp-58h] BYREF
  EVENT_DESCRIPTOR v115; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE FileHandle; // [rsp+C0h] [rbp-40h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+C8h] [rbp-38h] BYREF
  int v118; // [rsp+D0h] [rbp-30h] BYREF
  int v119; // [rsp+D4h] [rbp-2Ch] BYREF
  _DWORD v120[2]; // [rsp+D8h] [rbp-28h] BYREF
  signed int v121; // [rsp+E0h] [rbp-20h] BYREF
  int v122; // [rsp+E4h] [rbp-1Ch] BYREF
  int v123; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v124; // [rsp+ECh] [rbp-14h]
  LPMALLOC ppMalloc; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v126; // [rsp+F8h] [rbp-8h] BYREF
  char v127; // [rsp+104h] [rbp+4h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+108h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR v129; // [rsp+118h] [rbp+18h] BYREF
  EVENT_DESCRIPTOR v130; // [rsp+128h] [rbp+28h] BYREF
  char v131; // [rsp+138h] [rbp+38h] BYREF
  __int64 v132; // [rsp+150h] [rbp+50h]
  __int64 v133; // [rsp+158h] [rbp+58h]
  _UNICODE_STRING DestinationString; // [rsp+160h] [rbp+60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+170h] [rbp+70h] BYREF
  __int128 v136; // [rsp+1A0h] [rbp+A0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1B0h] [rbp+B0h] BYREF
  _IO_STATUS_BLOCK v138; // [rsp+1C0h] [rbp+C0h] BYREF
  void *UserData; // [rsp+1D0h] [rbp+D0h] BYREF
  int v140; // [rsp+1D8h] [rbp+D8h]
  int v141; // [rsp+1DCh] [rbp+DCh]
  void *v142; // [rsp+1E0h] [rbp+E0h]
  int v143; // [rsp+1E8h] [rbp+E8h]
  int v144; // [rsp+1ECh] [rbp+ECh]
  int *v145; // [rsp+1F0h] [rbp+F0h]
  __int64 v146; // [rsp+1F8h] [rbp+F8h]
  void *v147; // [rsp+200h] [rbp+100h] BYREF
  int v148; // [rsp+208h] [rbp+108h]
  int v149; // [rsp+20Ch] [rbp+10Ch]
  void *v150; // [rsp+210h] [rbp+110h]
  int v151; // [rsp+218h] [rbp+118h]
  int v152; // [rsp+21Ch] [rbp+11Ch]
  int *v153; // [rsp+220h] [rbp+120h]
  __int64 v154; // [rsp+228h] [rbp+128h]
  void *v155; // [rsp+230h] [rbp+130h] BYREF
  int v156; // [rsp+238h] [rbp+138h]
  int v157; // [rsp+23Ch] [rbp+13Ch]
  void *v158; // [rsp+240h] [rbp+140h]
  int v159; // [rsp+248h] [rbp+148h]
  int v160; // [rsp+24Ch] [rbp+14Ch]
  _DWORD *v161; // [rsp+250h] [rbp+150h]
  __int64 v162; // [rsp+258h] [rbp+158h]
  int *v163; // [rsp+260h] [rbp+160h]
  __int64 v164; // [rsp+268h] [rbp+168h]
  void *v165; // [rsp+270h] [rbp+170h] BYREF
  int v166; // [rsp+278h] [rbp+178h]
  int v167; // [rsp+27Ch] [rbp+17Ch]
  void *v168; // [rsp+280h] [rbp+180h]
  int v169; // [rsp+288h] [rbp+188h]
  int v170; // [rsp+28Ch] [rbp+18Ch]
  int *v171; // [rsp+290h] [rbp+190h]
  __int64 v172; // [rsp+298h] [rbp+198h]
  int *v173; // [rsp+2A0h] [rbp+1A0h]
  __int64 v174; // [rsp+2A8h] [rbp+1A8h]
  signed int *v175; // [rsp+2B0h] [rbp+1B0h]
  __int64 v176; // [rsp+2B8h] [rbp+1B8h]
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v4 = a2;
  v102 = a2;
  v103[0] = v103;
  v103[1] = v103;
  v104 = 0LL;
  v105 = 0LL;
  v106 = 2048;
  InputBuffer = 0LL;
  *(_QWORD *)&v115.Id = 0LL;
  v7 = 0LL;
  v108 = 0;
  if ( (unsigned int)dword_18054CCE8 > 5 )
  {
    v118 = a2;
    v145 = &v118;
    v146 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = off_18054CCF0;
    v140 = *(unsigned __int16 *)off_18054CCF0;
    v141 = 2;
    v142 = &unk_1804A7398;
    v143 = 41;
    v144 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_18054CD08, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v8 = 1;
  v111 = 1;
  if ( !a3 )
    AcquireSRWLockExclusive((PSRWLOCK)(lParam + 176));
  v9 = *(_QWORD *)(lParam + 312);
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 32LL))(v9, &v110);
    v109 = v10;
    if ( v10 >= 0 )
    {
      v10 = 0;
      v109 = 0;
    }
  }
  else
  {
    v10 = -2147467262;
    v109 = -2147467262;
  }
  v107 = v110;
  if ( (unsigned int)dword_18054CCE8 > 5 )
  {
    v119 = v10;
    v120[0] = v110;
    v163 = &v119;
    v164 = 4LL;
    v161 = v120;
    v162 = 4LL;
    *(_DWORD *)&v129.Id = 184549376;
    *(_DWORD *)&v129.Level = 5;
    v129.Keyword = 0LL;
    v155 = off_18054CCF0;
    v156 = *(unsigned __int16 *)off_18054CCF0;
    v157 = 2;
    v158 = &unk_1804A73FA;
    v159 = 42;
    v160 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_18054CD08, &v129, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v155);
  }
  if ( v10 < 0 )
    goto LABEL_201;
  *(_QWORD *)(lParam + 304) = GetForegroundWindow();
  *(_DWORD *)(lParam + 288) = 0;
  *(_QWORD *)(lParam + 296) = 0LL;
  *(_DWORD *)(lParam + 328) = v4;
  EnumWindows((WNDENUMPROC)CBamThrottleSettings::s_EnumWindowsProc, lParam);
  v11 = *(_QWORD *)(lParam + 208);
  v12 = ((v11 + 7) >> 3) * HIBYTE(v106);
  if ( HIBYTE(v106) == 8LL )
    v13 = v12 >> 3;
  else
    v13 = v12 / HIBYTE(v106);
  if ( 8 * v13 < v11 )
    goto LABEL_199;
  if ( v12 > 8 )
  {
    _BitScanReverse64(&v7, v12 - 1);
    v120[1] = v91;
    LOBYTE(v7) = v91 - 2;
  }
  if ( !v104 || (unsigned __int8)v7 > (unsigned __int8)v106 )
  {
    if ( (unsigned __int8)v7 <= 0x38u )
    {
      v14 = 8LL << v7;
      if ( (unsigned __int64)(8LL << v7) <= 0xFFFFFFFFFFFFFFFLL )
      {
        v15 = operator new(16 * v14, (const struct std::nothrow_t *)&std::nothrow);
        if ( v15 )
        {
          if ( v104 )
            operator delete(v104, (const struct std::nothrow_t *)&std::nothrow);
          v104 = v15;
          LOBYTE(v106) = v7;
          if ( v14 )
          {
            v16 = 0LL;
            do
            {
              *(_QWORD *)((char *)v104 + v16) = 0LL;
              *(_QWORD *)((char *)v104 + v16 + 8) = 0LL;
              v16 += 16LL;
              --v14;
            }
            while ( v14 );
            LOBYTE(v7) = v106;
          }
          v17 = (void **)v103[0];
          while ( 1 )
          {
            v18 = v17;
            if ( v17 == v103 )
              break;
            v92 = v17;
            v17 = (void **)*v17;
            v93 = (void ***)((char *)v104 + 16 * (((8LL << v7) - 1) & (unsigned __int64)v92[2]));
            v94 = v93[1];
            if ( v94 )
            {
              v95 = (void **)*v94;
              if ( v95 != v92 )
              {
                v96 = (void ***)v17[1];
                *(_QWORD *)v92[1] = v17;
                v17[1] = v92[1];
                v92[1] = v95[1];
                *(_QWORD *)v95[1] = v92;
                *v96 = v95;
                v95[1] = v96;
              }
            }
            else
            {
              *v93 = v92;
            }
            v93[1] = v18;
          }
          LODWORD(v11) = *(_DWORD *)(lParam + 208);
          v4 = v102;
          goto LABEL_29;
        }
      }
    }
LABEL_199:
    v7 = 0LL;
    goto LABEL_200;
  }
LABEL_29:
  InputBufferLength = 16 * (v11 + *(_DWORD *)(lParam + 272)) + 8;
  v19 = InputBufferLength;
  v20 = (unsigned int *)malloc(InputBufferLength);
  InputBuffer = v20;
  Block = v20;
  if ( !v20 )
  {
    v7 = v108;
LABEL_200:
    v10 = -2147024882;
LABEL_201:
    v53 = (HANDLE)v7;
    goto LABEL_141;
  }
  memset_0(v20, 0, v19);
  v22 = 0LL;
  v101 = 0;
  v108 = v4;
  v23 = (_QWORD *)(lParam + 184);
  v24 = *(__int64 **)(lParam + 184);
  while ( (_QWORD *)*v23 != v23 )
  {
    v25 = *((unsigned int *)v24 + 6);
    v26 = (_DWORD *)v24[4];
    if ( v26[3] )
    {
      v27 = 4;
    }
    else if ( v26[2] )
    {
      v27 = 3;
    }
    else if ( v26[1] )
    {
      v27 = 1;
    }
    else if ( v107 > 1 )
    {
      v27 = 3;
    }
    else
    {
      v27 = 2;
    }
    v28 = (char *)Block + 16 * (unsigned int)v22;
    v29 = OpenProcess(0x2000u, 0, v25);
    if ( v29 )
    {
      *((_QWORD *)v28 + 1) = v29;
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      *((_DWORD *)v28 + 2) = v25;
      v27 = 5;
    }
    *((_DWORD *)v28 + 4) = v27;
    if ( (unsigned int)dword_18054CCE8 > 5 )
    {
      v121 = LastError;
      v122 = v27;
      v123 = v25;
      v175 = &v121;
      v176 = 4LL;
      v173 = &v122;
      v174 = 4LL;
      v171 = &v123;
      v172 = 4LL;
      *(_DWORD *)&v130.Id = 184549376;
      *(_DWORD *)&v130.Level = 5;
      v130.Keyword = 0LL;
      v165 = off_18054CCF0;
      v166 = *(unsigned __int16 *)off_18054CCF0;
      v167 = 2;
      v168 = &unk_1804A7361;
      v169 = 43;
      v170 = 1;
      v124 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(qword_18054CD08, &v130, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v165);
    }
    ++v101;
    if ( !v102 )
      goto LABEL_59;
    v31 = *(_QWORD *)(lParam + 264);
    if ( v31 )
    {
      v32 = (0xC4CEB9FE1A85EC53uLL
           * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) >> 33);
      v33 = *(__int64 **)(v31 + 16 * (v32 & ((8LL << *(_BYTE *)(lParam + 280)) - 1)));
      if ( v33 )
      {
        v34 = **(__int64 ***)(v31 + 16 * (v32 & ((8LL << *(_BYTE *)(lParam + 280)) - 1)) + 8);
        if ( v33 != v34 )
        {
          while ( 1 )
          {
            if ( v33[2] >= v32 )
            {
              if ( v33[2] > v32 )
                goto LABEL_49;
              if ( (_DWORD)v25 == *((_DWORD *)v33 + 6) )
                break;
            }
            v33 = (__int64 *)*v33;
            if ( v33 == v34 )
              goto LABEL_49;
          }
          if ( v33 != (__int64 *)(lParam + 248) )
            *((_BYTE *)v33 + 28) = 1;
        }
      }
    }
LABEL_49:
    v127 = 0;
    v35 = (0xC4CEB9FE1A85EC53uLL
         * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v25 ^ (v25 >> 33))) >> 33))) >> 33);
    v36 = 0LL;
    v37 = 8LL << v106;
    if ( !v104 )
    {
      if ( v37 > 0xFFFFFFFFFFFFFFFLL )
      {
        v104 = 0LL;
        goto LABEL_58;
      }
      v104 = operator new(16 * v37, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v104 )
        goto LABEL_58;
      utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets(v103);
LABEL_51:
      v39 = (void ***)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v40 = v39;
      if ( !v39 )
        goto LABEL_187;
      *((_DWORD *)v39 + 6) = v25;
      *((_BYTE *)v39 + 28) = 0;
      v39[2] = (void **)v35;
      v41 = (void ***)((char *)v104 + 16 * (v35 & ((8LL << v106) - 1)));
      if ( !v36 )
      {
        *v41 = (void **)v39;
        v36 = v103;
        goto LABEL_54;
      }
      if ( *v41 == v36 )
      {
        *v41 = (void **)v39;
      }
      else if ( *v41[1] == v36 )
      {
LABEL_54:
        v41[1] = (void **)v39;
      }
      v42 = (void **)v36[1];
      v40[1] = v42;
      *v40 = v36;
      *v42 = v40;
      v36[1] = v40;
      if ( HIBYTE(v106) < (unsigned __int64)++v105 >> v106 )
        utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
          v103,
          (unsigned int)(unsigned __int8)v106 + 1);
      v36 = (void **)v40;
      goto LABEL_58;
    }
    v38 = (char *)v104 + 16 * (v35 & ((8LL << v106) - 1));
    if ( !*(_QWORD *)v38 )
      goto LABEL_51;
    v36 = *(void ***)v38;
    v50 = (void **)**((_QWORD **)v38 + 1);
    if ( v36 == v50 )
      goto LABEL_51;
    while ( 1 )
    {
      if ( (unsigned __int64)v36[2] >= v35 )
      {
        if ( (unsigned __int64)v36[2] > v35 )
          goto LABEL_51;
        if ( (_DWORD)v25 == *((_DWORD *)v36 + 6) )
          break;
      }
      v36 = (void **)*v36;
      if ( v36 == v50 )
        goto LABEL_51;
    }
LABEL_58:
    if ( !v36 )
    {
LABEL_187:
      v10 = -2147024882;
      LODWORD(v7) = v108;
      v8 = v111;
      InputBuffer = (unsigned int *)Block;
      v53 = *(HANDLE *)&v115.Id;
      goto LABEL_141;
    }
LABEL_59:
    v43 = (__int64 *)*v24;
    v44 = (8LL << *(_BYTE *)(lParam + 216)) - 1;
    while ( v24 != v43 )
    {
      v45 = v24;
      v24 = (__int64 *)*v24;
      v46 = (_QWORD *)v45[1];
      *v46 = v24;
      v24[1] = (__int64)v46;
      v47 = (__int64 **)(*(_QWORD *)(lParam + 200) + 16 * (v44 & v45[2]));
      v48 = v47[1];
      if ( *v47 == v45 )
      {
        if ( v48 == v45 )
        {
          v47[1] = 0LL;
          v49 = 0LL;
        }
        else
        {
          v49 = (__int64 *)*v45;
        }
        *v47 = v49;
      }
      else if ( v48 == v45 )
      {
        v47[1] = (__int64 *)v45[1];
      }
      operator delete(v45, (const struct std::nothrow_t *)&std::nothrow);
      --*(_QWORD *)(lParam + 208);
    }
    v23 = (_QWORD *)(lParam + 184);
    v24 = *(__int64 **)(lParam + 184);
    operator delete(v26);
    v22 = v101;
  }
  if ( !v102 )
  {
    v53 = 0LL;
    goto LABEL_138;
  }
  v51 = *(__int64 **)(lParam + 248);
  v52 = (char *)Block;
  while ( v51 != (__int64 *)(lParam + 248) )
  {
    if ( !*((_BYTE *)v51 + 28) )
    {
      CBamThrottleSettings::FillStateInfo(v21, &v52[16 * v22 + 8], *((unsigned int *)v51 + 6), 0LL);
      v22 = ++v101;
    }
    v51 = (__int64 *)*v51;
  }
  v53 = 0LL;
  v114 = 0LL;
  v54 = (RTL_SRWLOCK *)(lParam + 352);
  AcquireSRWLockShared_0((PSRWLOCK)(lParam + 352));
  v114 = 0LL;
  v55 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v55 )
    goto LABEL_109;
  *v55 = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v55[3] = 0LL;
  ppunkMarshal = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunkMarshal);
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    v56 = ppunkMarshal;
    QueryInterface = ppunkMarshal->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v55 + 3);
    ((void (__fastcall *)(LPUNKNOWN, GUID *, _QWORD *))QueryInterface)(
      v56,
      &GUID_00000003_0000_0000_c000_000000000046,
      v55 + 3);
    v53 = 0LL;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunkMarshal);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((ILockScreenAppRunningCallback *)(v55 + 4));
  *((_DWORD *)v55 + 11) = 1;
  *v55 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v55[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *v55 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v55[4] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v55[6] = 0LL;
  v55[7] = 0LL;
  v55[8] = 0LL;
  v55[9] = 0LL;
  v126 = v55;
  v58 = *(_QWORD *)(lParam + 368);
  if ( !v58 )
  {
LABEL_108:
    (*(void (__fastcall **)(_QWORD *, GUID *, __int64 *))*v55)(v55, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v114);
    v126 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v55 + 16LL))(v55);
    goto LABEL_109;
  }
  v59 = -2147024774;
  if ( v58 > 0xFFFFFFFE )
  {
LABEL_193:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x5F, (int)"shell\\lib\\gitreglist.cpp", (const char *)v59);
    goto LABEL_194;
  }
  v132 = (0 * (unsigned __int128)2uLL) >> 64;
  if ( !is_mul_ok(0LL, 2uLL) )
  {
LABEL_192:
    v59 = -2147024362;
    goto LABEL_193;
  }
  v60 = v58;
  v133 = (v58 * (unsigned __int128)8uLL) >> 64;
  v61 = 8 * v58;
  if ( !is_mul_ok(v58, 8uLL) )
  {
    v54 = (RTL_SRWLOCK *)(lParam + 352);
    goto LABEL_192;
  }
  v62 = (char *)CoTaskMemRealloc(0LL, 8 * v58);
  if ( !v62 )
  {
    v59 = -2147024882;
    v54 = (RTL_SRWLOCK *)(lParam + 352);
    v53 = 0LL;
    goto LABEL_193;
  }
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v63 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v62);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    if ( v63 > v61 )
      memset_0(&v62[v61], 0, v63 - v61);
  }
  v55[9] = v60;
  v55[6] = v62;
  v64 = *(__int64 **)(lParam + 360);
  v65 = &v64[*(_QWORD *)(lParam + 368)];
  if ( v64 == v65 )
  {
LABEL_107:
    v53 = 0LL;
    v54 = (RTL_SRWLOCK *)(lParam + 352);
    goto LABEL_108;
  }
  while ( 1 )
  {
    v66 = v55[7];
    if ( v66 == v55[9] )
    {
      v97 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
              v55 + 6,
              v66 + 1);
      if ( v97 < 0 )
        break;
    }
    v67 = (__int64 *)(v55[6] + 8 * v55[7]++);
    if ( v67 )
    {
      v68 = *v64;
      *v67 = *v64;
      if ( v68 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 8LL))(v68);
    }
    if ( ++v64 == v65 )
      goto LABEL_107;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x63,
    (int)"shell\\lib\\gitreglist.cpp",
    (const char *)(unsigned int)v97);
  v54 = (RTL_SRWLOCK *)(lParam + 352);
  v53 = 0LL;
LABEL_194:
  Microsoft::WRL::ComPtr<CGITCallbackArray>::~ComPtr<CGITCallbackArray>(&v126);
LABEL_109:
  ReleaseSRWLockShared_0(v54);
  v69 = *(void ***)(lParam + 224);
  v70 = 0;
  v100 = 0;
  v71 = v69;
  while ( v71 != *(void ***)(lParam + 232) )
  {
    v72 = *v69;
    v73 = v114;
    if ( v114 )
    {
      v74 = *(_QWORD *)v72;
      v75 = v72[3];
      v76 = !v70 && !v75;
      v99 = !v72[2] && !v76 && !v75 && v107 <= 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v114 + 8LL))(v114);
      v111 = *(_DWORD *)(lParam + 340);
      v77 = 0LL;
      v78 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v79 = v78;
      if ( v78 )
      {
        v78[3] = 1;
        *(_QWORD *)v78 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
        *((_QWORD *)v79 + 2) = 0LL;
        if ( v79 + 4 != (_DWORD *)&v131 )
        {
          *((_QWORD *)v79 + 2) = v73;
          v73 = 0LL;
        }
        *((_QWORD *)v79 + 3) = v74;
        *((_BYTE *)v79 + 32) = v99;
        *(_QWORD *)v79 = &off_180445EE0;
        v77 = v79;
      }
      v53 = 0LL;
      SHTaskPoolQueueTask(3LL, 2LL, v111);
      if ( v77 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v77 + 16LL))(v77);
      if ( v73 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
      if ( *(_QWORD *)(lParam + 296) == v74 )
      {
        v70 = 1;
        v100 = 1;
      }
      else
      {
        v70 = v100;
      }
    }
    memmove_0(v69, v69 + 1, (*(_QWORD *)(lParam + 232) - (_QWORD)(v69 + 1)) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)(lParam + 232) -= 8LL;
    v69 = *(void ***)(lParam + 224);
    v71 = v69;
    if ( v72 )
    {
      operator delete(v72);
      v71 = *(void ***)(lParam + 224);
    }
  }
  v80 = v114;
  if ( v114 )
  {
    v114 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
  }
LABEL_138:
  v81 = v103[1];
  *((_QWORD *)v103[0] + 1) = lParam + 248;
  *v81 = lParam + 248;
  v82 = *(void ****)(lParam + 256);
  *(_QWORD *)(*(_QWORD *)(lParam + 248) + 8LL) = v103;
  *v82 = v103;
  v136 = *(_OWORD *)(lParam + 248);
  v83 = v136;
  *(_OWORD *)(lParam + 248) = *(_OWORD *)v103;
  *(_OWORD *)v103 = v83;
  v84 = *(void **)(lParam + 264);
  *(_QWORD *)(lParam + 264) = v104;
  v104 = v84;
  v85 = *(_QWORD *)(lParam + 272);
  *(_QWORD *)(lParam + 272) = v105;
  v105 = v85;
  LOBYTE(v85) = *(_BYTE *)(lParam + 280);
  *(_BYTE *)(lParam + 280) = v106;
  LOBYTE(v106) = v85;
  LOBYTE(v85) = *(_BYTE *)(lParam + 281);
  *(_BYTE *)(lParam + 281) = HIBYTE(v106);
  HIBYTE(v106) = v85;
  ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 176));
  v8 = 0;
  LODWORD(v7) = 0;
  InputBuffer = (unsigned int *)Block;
  if ( v101 )
  {
    *(_DWORD *)Block = v101;
    FileHandle = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v86 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    v10 = v86 | 0x10000000;
    if ( v86 < 0 )
    {
      if ( FileHandle )
      {
        NtClose(FileHandle);
        v53 = *(HANDLE *)&v115.Id;
      }
    }
    else
    {
      v53 = FileHandle;
      FileHandle = 0LL;
      NtDeviceIoControlFile(v53, 0LL, 0LL, 0LL, &v138, 0x220004u, InputBuffer, InputBufferLength, 0LL, 0);
      v10 = 0;
    }
  }
  else
  {
    v10 = v109;
    v53 = *(HANDLE *)&v115.Id;
  }
LABEL_141:
  if ( (unsigned int)dword_18054CCE8 > 5 )
  {
    v102 = v10;
    v153 = &v102;
    v154 = 4LL;
    *(_DWORD *)&v115.Id = 184549376;
    *(_DWORD *)&v115.Level = 517;
    v115.Keyword = 0LL;
    v147 = off_18054CCF0;
    v148 = *(unsigned __int16 *)off_18054CCF0;
    v149 = 2;
    v150 = &unk_1804A73CD;
    v151 = 33;
    v152 = 1;
    v124 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_18054CD08, &v115, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v147);
  }
  if ( (_DWORD)v7 )
  {
    for ( i = *(__int64 **)(lParam + 248); i != (__int64 *)(lParam + 248); i = (__int64 *)*i )
      *((_BYTE *)i + 28) = 0;
  }
  if ( v8 )
    ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 176));
  if ( InputBuffer )
  {
    for ( j = 0; j < *InputBuffer; ++j )
    {
      if ( InputBuffer[4 * j + 4] != 5 )
        CloseHandle(*(HANDLE *)&InputBuffer[4 * j + 2]);
    }
    free(InputBuffer);
  }
  if ( v53 )
    NtClose(v53);
  while ( 1 )
  {
    v88 = v103[0];
    if ( v103[0] == v103 )
      break;
    v89 = (_QWORD *)*((_QWORD *)v103[0] + 1);
    v90 = *(_QWORD *)v103[0];
    *v89 = *(_QWORD *)v103[0];
    *(_QWORD *)(v90 + 8) = v89;
    operator delete(v88, (const struct std::nothrow_t *)&std::nothrow);
  }
  v105 = 0LL;
  if ( v104 )
    operator delete(v104, (const struct std::nothrow_t *)&std::nothrow);
}
