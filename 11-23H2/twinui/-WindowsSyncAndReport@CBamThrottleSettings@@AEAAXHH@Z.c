/*
 * XREFs of ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z @ 0x18002FB90
 * Callers:
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180015C50 (-DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z @ 0x180031A80 (-OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z.c)
 *     ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180032680 (-s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z @ 0x180010DA0 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ @ 0x180010EC4 (-_InitBuckets@-$_HashTable@PEAUHWND__@@PEAU1@U-$hash@PEAUHWND__@@@utl@@U-$equal_to@PEAUHWND__@@@.c)
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ @ 0x180016BF8 (--0IShouldSwitchToDesktop@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z @ 0x18006B8A0 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ?FillStateInfo@CBamThrottleSettings@@AEAAXPEAU_BAM_PROCESS_WINDOW_STATE_INFO@@KW4_BAM_PROCESS_WINDOW_STATE@@@Z @ 0x180071554 (-FillStateInfo@CBamThrottleSettings@@AEAAXPEAU_BAM_PROCESS_WINDOW_STATE_INFO@@KW4_BAM_PROCESS_WI.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ReleaseSRWLockShared_0 @ 0x18009AEF9 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18009AF35 (AcquireSRWLockShared_0.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18009C548 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CBamThrottleSettings::WindowsSyncAndReport(LPARAM lParam, unsigned int a2, int a3)
{
  unsigned int *InputBuffer; // r12
  unsigned __int64 v7; // rdi
  int v8; // esi
  __int64 v9; // rcx
  NTSTATUS v10; // ebx
  unsigned int v11; // r8d
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rbx
  void *v16; // rsi
  __int64 v17; // rcx
  void **v18; // r8
  void **v19; // r9
  ULONG v20; // r13d
  unsigned int *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdi
  void **v24; // rsi
  __int64 *v25; // rbx
  unsigned __int64 v26; // r13
  _DWORD *v27; // r15
  int v28; // r12d
  char *v29; // rdi
  HANDLE v30; // rax
  signed int LastError; // eax
  __int64 v32; // r9
  unsigned __int64 v33; // r10
  unsigned __int64 v34; // r8
  __int64 *v35; // rax
  __int64 *v36; // r9
  unsigned __int64 v37; // r8
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // r12
  void ***v40; // rdi
  void ***v41; // rcx
  __int64 *v42; // rbx
  char *v43; // r12
  unsigned int v44; // esi
  RTL_SRWLOCK *v45; // r12
  _QWORD *v46; // r15
  LPUNKNOWN v47; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rsi
  unsigned __int64 v49; // rcx
  unsigned int v50; // edx
  unsigned __int64 v51; // rdi
  unsigned __int64 v52; // r12
  char *v53; // rsi
  unsigned __int64 v54; // r13
  __int64 *v55; // rdi
  __int64 *i; // rsi
  int v57; // r12d
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 *v60; // r8
  __int64 v61; // rcx
  void **v62; // rdi
  char v63; // bl
  _DWORD *v64; // r12
  __int64 v65; // r15
  __int64 v66; // r13
  int v67; // eax
  BOOL v68; // ecx
  _DWORD *v69; // rbx
  _DWORD *v70; // rax
  _DWORD *v71; // rsi
  __int64 v72; // rcx
  _QWORD *v73; // rcx
  void ***v74; // rcx
  __int128 v75; // xmm1
  void *v76; // rcx
  __int64 v77; // rcx
  unsigned int v78; // r15d
  NTSTATUS v79; // eax
  PVOID Pointer; // r13
  unsigned int k; // ebx
  void *v82; // rcx
  _QWORD *v83; // rdx
  __int64 v84; // rax
  void ***v85; // rax
  void **v86; // r8
  void ****v87; // rdx
  void **v88; // rax
  void **v89; // rcx
  __int64 v90; // rdx
  __int64 *v91; // rcx
  _QWORD *v92; // rax
  void **v93; // rdx
  __int64 *v94; // rax
  void *v95; // rax
  int v96; // edi
  void **v97; // rbx
  void ***v98; // r11
  void ***v99; // rax
  void **v100; // rax
  void ***v101; // rdx
  char v102; // al
  __int64 *j; // rax
  int UserDataCount; // [rsp+20h] [rbp-E0h]
  char v105; // [rsp+50h] [rbp-B0h]
  bool v106; // [rsp+51h] [rbp-AFh]
  unsigned int v107; // [rsp+54h] [rbp-ACh]
  void *v108[2]; // [rsp+58h] [rbp-A8h] BYREF
  void *v109; // [rsp+68h] [rbp-98h]
  __int64 v110; // [rsp+70h] [rbp-90h]
  __int16 v111; // [rsp+78h] [rbp-88h]
  unsigned int v112; // [rsp+80h] [rbp-80h]
  unsigned int v113; // [rsp+84h] [rbp-7Ch]
  unsigned int v114; // [rsp+88h] [rbp-78h]
  __int128 v115; // [rsp+90h] [rbp-70h]
  char v116; // [rsp+A0h] [rbp-60h]
  NTSTATUS v117; // [rsp+A8h] [rbp-58h]
  int v118; // [rsp+ACh] [rbp-54h]
  unsigned int v119; // [rsp+B0h] [rbp-50h] BYREF
  ULONG InputBufferLength; // [rsp+B4h] [rbp-4Ch]
  __int64 v121; // [rsp+B8h] [rbp-48h] BYREF
  PVOID Block; // [rsp+C0h] [rbp-40h]
  __int64 v123; // [rsp+C8h] [rbp-38h]
  HANDLE FileHandle; // [rsp+D0h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK v125; // [rsp+D8h] [rbp-28h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v127; // [rsp+F0h] [rbp-10h] BYREF
  NTSTATUS v128; // [rsp+F4h] [rbp-Ch] BYREF
  _DWORD v129[2]; // [rsp+F8h] [rbp-8h] BYREF
  signed int v130; // [rsp+100h] [rbp+0h] BYREF
  int v131; // [rsp+104h] [rbp+4h] BYREF
  unsigned int v132; // [rsp+108h] [rbp+8h]
  __int128 v133; // [rsp+110h] [rbp+10h]
  int v134; // [rsp+128h] [rbp+28h] BYREF
  LPMALLOC ppMalloc; // [rsp+130h] [rbp+30h] BYREF
  _QWORD *v136; // [rsp+138h] [rbp+38h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+140h] [rbp+40h] BYREF
  EVENT_DESCRIPTOR v138; // [rsp+150h] [rbp+50h] BYREF
  EVENT_DESCRIPTOR v139; // [rsp+160h] [rbp+60h] BYREF
  EVENT_DESCRIPTOR v140; // [rsp+170h] [rbp+70h] BYREF
  __int64 v141; // [rsp+180h] [rbp+80h]
  __int64 v142; // [rsp+188h] [rbp+88h]
  _UNICODE_STRING DestinationString; // [rsp+190h] [rbp+90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1A0h] [rbp+A0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v146; // [rsp+1E0h] [rbp+E0h]
  char v147; // [rsp+1F0h] [rbp+F0h] BYREF
  void *UserData; // [rsp+208h] [rbp+108h] BYREF
  int v149; // [rsp+210h] [rbp+110h]
  int v150; // [rsp+214h] [rbp+114h]
  void *v151; // [rsp+218h] [rbp+118h]
  int v152; // [rsp+220h] [rbp+120h]
  int v153; // [rsp+224h] [rbp+124h]
  int *v154; // [rsp+228h] [rbp+128h]
  __int64 v155; // [rsp+230h] [rbp+130h]
  void *v156; // [rsp+238h] [rbp+138h] BYREF
  int v157; // [rsp+240h] [rbp+140h]
  int v158; // [rsp+244h] [rbp+144h]
  void *v159; // [rsp+248h] [rbp+148h]
  int v160; // [rsp+250h] [rbp+150h]
  int v161; // [rsp+254h] [rbp+154h]
  _IO_STATUS_BLOCK *v162; // [rsp+258h] [rbp+158h]
  __int64 v163; // [rsp+260h] [rbp+160h]
  void *v164; // [rsp+270h] [rbp+170h] BYREF
  int v165; // [rsp+278h] [rbp+178h]
  int v166; // [rsp+27Ch] [rbp+17Ch]
  void *v167; // [rsp+280h] [rbp+180h]
  int v168; // [rsp+288h] [rbp+188h]
  int v169; // [rsp+28Ch] [rbp+18Ch]
  _DWORD *v170; // [rsp+290h] [rbp+190h]
  __int64 v171; // [rsp+298h] [rbp+198h]
  NTSTATUS *v172; // [rsp+2A0h] [rbp+1A0h]
  __int64 v173; // [rsp+2A8h] [rbp+1A8h]
  void *v174; // [rsp+2B0h] [rbp+1B0h] BYREF
  int v175; // [rsp+2B8h] [rbp+1B8h]
  int v176; // [rsp+2BCh] [rbp+1BCh]
  void *v177; // [rsp+2C0h] [rbp+1C0h]
  int v178; // [rsp+2C8h] [rbp+1C8h]
  int v179; // [rsp+2CCh] [rbp+1CCh]
  int *v180; // [rsp+2D0h] [rbp+1D0h]
  __int64 v181; // [rsp+2D8h] [rbp+1D8h]
  int *v182; // [rsp+2E0h] [rbp+1E0h]
  __int64 v183; // [rsp+2E8h] [rbp+1E8h]
  signed int *v184; // [rsp+2F0h] [rbp+1F0h]
  __int64 v185; // [rsp+2F8h] [rbp+1F8h]
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v114 = a2;
  v108[0] = v108;
  v108[1] = v108;
  v109 = 0LL;
  v110 = 0LL;
  v111 = 2048;
  InputBuffer = 0LL;
  v125.Pointer = 0LL;
  v7 = 0LL;
  v113 = 0;
  if ( (unsigned int)dword_180547CB8 > 5 )
  {
    v127 = a2;
    v154 = (int *)&v127;
    v155 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData = off_180547CC0;
    v149 = *(unsigned __int16 *)off_180547CC0;
    v150 = 2;
    v151 = &unk_1804AE0F0;
    v152 = 41;
    v153 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v8 = 1;
  v118 = 1;
  if ( !a3 )
    AcquireSRWLockExclusive((PSRWLOCK)(lParam + 176));
  v9 = *(_QWORD *)(lParam + 312);
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 32LL))(v9, &v119);
    v117 = v10;
    if ( v10 < 0 )
      goto LABEL_9;
    v10 = 0;
  }
  else
  {
    v10 = -2147467262;
  }
  v117 = v10;
LABEL_9:
  v112 = v119;
  v123 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  if ( (unsigned int)dword_180547CB8 <= 5 )
  {
    v123 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  }
  else
  {
    v128 = v10;
    v129[0] = v119;
    v172 = &v128;
    v173 = 4LL;
    v170 = v129;
    v171 = 4LL;
    *(_DWORD *)&v138.Id = 184549376;
    *(_DWORD *)&v138.Level = 5;
    v138.Keyword = 0LL;
    v164 = off_180547CC0;
    v165 = *(unsigned __int16 *)off_180547CC0;
    v166 = 2;
    v167 = &unk_1804AE152;
    v168 = 42;
    v169 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v138, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v164);
  }
  v11 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  if ( v10 < 0 )
    goto LABEL_177;
  *(_QWORD *)(lParam + 304) = GetForegroundWindow();
  *(_DWORD *)(lParam + 288) = 0;
  *(_QWORD *)(lParam + 296) = 0LL;
  *(_DWORD *)(lParam + 328) = a2;
  EnumWindows((WNDENUMPROC)CBamThrottleSettings::s_EnumWindowsProc, lParam);
  v12 = *(_QWORD *)(lParam + 208);
  v13 = ((v12 + 7) >> 3) * HIBYTE(v111);
  v11 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  if ( HIBYTE(v111) == 8LL )
    v14 = v13 >> 3;
  else
    v14 = v13 / HIBYTE(v111);
  if ( 8 * v14 < v12 )
    goto LABEL_206;
  if ( v13 > 8 )
  {
    _BitScanReverse64(&v7, v13 - 1);
    v129[1] = v96;
    LOBYTE(v7) = v96 - 2;
  }
  if ( !v109 || (unsigned __int8)v7 > (unsigned __int8)v111 )
  {
    if ( (unsigned __int8)v7 <= 0x38u )
    {
      v15 = 8LL << v7;
      if ( (unsigned __int64)(8LL << v7) <= 0xFFFFFFFFFFFFFFFLL )
      {
        v16 = operator new(16 * v15, (const struct std::nothrow_t *)&std::nothrow);
        if ( v16 )
        {
          if ( v109 )
            operator delete(v109, (const struct std::nothrow_t *)&std::nothrow);
          v109 = v16;
          LOBYTE(v111) = v7;
          if ( v15 )
          {
            v17 = 0LL;
            do
            {
              *(_QWORD *)((char *)v109 + v17) = 0LL;
              *(_QWORD *)((char *)v109 + v17 + 8) = 0LL;
              v17 += 16LL;
              --v15;
            }
            while ( v15 );
            LOBYTE(v7) = v111;
          }
          v18 = (void **)v108[0];
          while ( 1 )
          {
            v19 = v18;
            if ( v18 == v108 )
              break;
            v97 = v18;
            v18 = (void **)*v18;
            v98 = (void ***)((char *)v109 + 16 * (((8LL << v7) - 1) & (unsigned __int64)v97[2]));
            v99 = (void ***)v98[1];
            if ( v99 )
            {
              if ( *v99 != v97 )
              {
                v100 = *v99;
                v101 = (void ***)v18[1];
                *(_QWORD *)v97[1] = v18;
                v18[1] = v97[1];
                v97[1] = v100[1];
                *(_QWORD *)v100[1] = v97;
                *v101 = v100;
                v100[1] = v101;
              }
            }
            else
            {
              *v98 = v97;
            }
            v98[1] = v19;
          }
          v8 = v118;
          goto LABEL_30;
        }
        v8 = v118;
      }
    }
    v11 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(v7) = 0;
LABEL_206:
    v10 = -2147024882;
    Pointer = 0LL;
    goto LABEL_125;
  }
LABEL_30:
  v20 = 16 * (*(_DWORD *)(lParam + 208) + *(_DWORD *)(lParam + 272)) + 8;
  InputBufferLength = v20;
  v21 = (unsigned int *)malloc(v20);
  InputBuffer = v21;
  Block = v21;
  if ( !v21 )
  {
    v10 = -2147024882;
    v11 = v123;
    v7 = v113;
LABEL_177:
    Pointer = (PVOID)v7;
    goto LABEL_125;
  }
  memset_0(v21, 0, v20);
  v22 = 0LL;
  v23 = 0LL;
  v107 = 0;
  v113 = a2;
  v24 = (void **)(lParam + 184);
  v25 = *(__int64 **)(lParam + 184);
  while ( *v24 != v24 )
  {
    v26 = *((unsigned int *)v25 + 6);
    v27 = (_DWORD *)v25[4];
    if ( v27[3] )
    {
      v28 = 4;
    }
    else if ( v27[2] )
    {
      v28 = 3;
    }
    else if ( v27[1] )
    {
      v28 = 1;
    }
    else if ( v112 > 1 )
    {
      v28 = 3;
    }
    else
    {
      v28 = 2;
    }
    v29 = (char *)Block + 16 * v23;
    v30 = OpenProcess(0x2000u, 0, v26);
    if ( v30 )
    {
      *((_QWORD *)v29 + 1) = v30;
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      *((_DWORD *)v29 + 2) = v26;
      v28 = 5;
    }
    *((_DWORD *)v29 + 4) = v28;
    if ( (unsigned int)dword_180547CB8 > 5 )
    {
      v130 = LastError;
      v131 = v28;
      v134 = v26;
      v184 = &v130;
      v185 = 4LL;
      v182 = &v131;
      v183 = 4LL;
      v180 = &v134;
      v181 = 4LL;
      *(_DWORD *)&v139.Id = 184549376;
      *(_DWORD *)&v139.Level = 5;
      v139.Keyword = 0LL;
      v174 = off_180547CC0;
      v175 = *(unsigned __int16 *)off_180547CC0;
      v176 = 2;
      v177 = &unk_1804AE0B9;
      v178 = 43;
      v179 = 1;
      v132 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v139, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&v174);
    }
    v23 = ++v107;
    if ( !v114 )
      goto LABEL_152;
    v32 = *(_QWORD *)(lParam + 264);
    if ( v32
      && (v33 = v26,
          v34 = (0xC4CEB9FE1A85EC53uLL
               * ((0xFF51AFD7ED558CCDuLL * (v26 ^ (v26 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v26 ^ (v26 >> 33))) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * (v26 ^ (v26 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v26 ^ (v26 >> 33))) >> 33))) >> 33),
          (v35 = *(__int64 **)(v32 + 16 * (v34 & ((8LL << *(_BYTE *)(lParam + 280)) - 1)))) != 0LL)
      && (v36 = **(__int64 ***)(v32 + 16 * (v34 & ((8LL << *(_BYTE *)(lParam + 280)) - 1)) + 8), v35 != v36) )
    {
      while ( 1 )
      {
        if ( v35[2] >= v34 )
        {
          if ( v35[2] > v34 )
            goto LABEL_54;
          if ( (_DWORD)v26 == *((_DWORD *)v35 + 6) )
            break;
        }
        v35 = (__int64 *)*v35;
        if ( v35 == v36 )
          goto LABEL_54;
      }
      if ( v35 != (__int64 *)(lParam + 248) )
        *((_BYTE *)v35 + 28) = 1;
    }
    else
    {
LABEL_54:
      v33 = v26;
    }
    v37 = 8LL << v111;
    v38 = 0xC4CEB9FE1A85EC53uLL
        * ((0xFF51AFD7ED558CCDuLL * (v33 ^ (v33 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v33 ^ (v33 >> 33))) >> 33));
    v39 = v38 ^ (v38 >> 33);
    if ( v109 )
    {
      v40 = (void ***)*((_QWORD *)v109
                      + 2
                      * (((8LL << v111) - 1) & (v38 ^ ((0xC4CEB9FE1A85EC53uLL
                                                      * ((0xFF51AFD7ED558CCDuLL * (v33 ^ (v33 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v33 ^ (v33 >> 33))) >> 33))) >> 33))));
      if ( v40 )
      {
        v41 = (void ***)**((_QWORD **)v109
                         + 2
                         * (((8LL << v111) - 1) & (v38 ^ ((0xC4CEB9FE1A85EC53uLL
                                                         * ((0xFF51AFD7ED558CCDuLL * (v33 ^ (v33 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v33 ^ (v33 >> 33))) >> 33))) >> 33)))
                         + 1);
        if ( v40 != v41 )
        {
          while ( 1 )
          {
            if ( (unsigned __int64)v40[2] >= v39 )
            {
              if ( (unsigned __int64)v40[2] > v39 )
                goto LABEL_58;
              if ( (_DWORD)v26 == *((_DWORD *)v40 + 6) )
                break;
            }
            v40 = (void ***)*v40;
            if ( v40 == v41 )
              goto LABEL_58;
          }
          *(_QWORD *)&v115 = v40;
          *((_QWORD *)&v115 + 1) = v39;
          v116 = 2;
          v133 = v115;
          goto LABEL_150;
        }
LABEL_58:
        *(_QWORD *)&v115 = v40;
        v116 = 0;
      }
      else
      {
        *(_QWORD *)&v115 = 0LL;
      }
      *((_QWORD *)&v115 + 1) = v39;
      v133 = v115;
LABEL_144:
      v85 = (void ***)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v40 = v85;
      if ( !v85 )
        goto LABEL_191;
      *((_DWORD *)v85 + 6) = v26;
      *((_BYTE *)v85 + 28) = 0;
      v86 = (void **)*((_QWORD *)&v133 + 1);
      v87 = (void ****)((char *)v109 + 16 * (*((_QWORD *)&v133 + 1) & ((8LL << v111) - 1)));
      v88 = (void **)v133;
      if ( !(_QWORD)v133 )
      {
        *v87 = v40;
        v88 = v108;
        goto LABEL_147;
      }
      if ( *v87 == (void ***)v133 )
      {
        *v87 = v40;
      }
      else if ( *v87[1] == (void **)v133 )
      {
LABEL_147:
        v87[1] = v40;
      }
      v40[2] = v86;
      v89 = (void **)v88[1];
      v40[1] = v89;
      *v40 = v88;
      *v89 = v40;
      v88[1] = v40;
      if ( HIBYTE(v111) < (unsigned __int64)++v110 >> v111 )
        utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
          (__int64)v108,
          v111 + 1);
      goto LABEL_150;
    }
    if ( v37 > 0xFFFFFFFFFFFFFFFLL )
    {
      v109 = 0LL;
    }
    else
    {
      v109 = operator new(16 * v37, (const struct std::nothrow_t *)&std::nothrow);
      if ( v109 )
      {
        utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets((__int64)v108);
        v102 = 0;
        goto LABEL_143;
      }
    }
    v116 = 1;
    v102 = 1;
LABEL_143:
    *(_QWORD *)&v115 = 0LL;
    *((_QWORD *)&v115 + 1) = v39;
    v40 = 0LL;
    v133 = v115;
    if ( !v102 )
      goto LABEL_144;
LABEL_150:
    if ( !v40 )
    {
LABEL_191:
      v10 = -2147024882;
      v11 = v123;
      LODWORD(v7) = v113;
      v8 = v118;
      InputBuffer = (unsigned int *)Block;
      Pointer = v125.Pointer;
      goto LABEL_125;
    }
    v23 = v107;
LABEL_152:
    v90 = (8LL << *(_BYTE *)(lParam + 216)) - 1;
    v91 = (__int64 *)v25[1];
    v92 = (_QWORD *)*v25;
    *v91 = *v25;
    v92[1] = v91;
    v93 = (void **)(*(_QWORD *)(lParam + 200) + 16 * (v25[2] & v90));
    v94 = (__int64 *)v93[1];
    if ( *v93 == v25 )
    {
      if ( v94 == v25 )
      {
        v95 = 0LL;
        v93[1] = 0LL;
      }
      else
      {
        v95 = (void *)*v25;
      }
      *v93 = v95;
    }
    else if ( v94 == v25 )
    {
      v93[1] = (void *)v25[1];
    }
    --*(_QWORD *)(lParam + 208);
    operator delete(v25, (const struct std::nothrow_t *)&std::nothrow);
    v25 = (__int64 *)*v24;
    operator delete(v27);
  }
  if ( v114 )
  {
    v42 = *(__int64 **)(lParam + 248);
    v43 = (char *)Block;
    v44 = v107;
    while ( v42 != (__int64 *)(lParam + 248) )
    {
      if ( !*((_BYTE *)v42 + 28) )
        CBamThrottleSettings::FillStateInfo(v22, &v43[16 * v44++ + 8], *((unsigned int *)v42 + 6), 0LL);
      v42 = (__int64 *)*v42;
    }
    v107 = v44;
    v8 = 0;
    v121 = 0LL;
    v45 = (RTL_SRWLOCK *)(lParam + 352);
    AcquireSRWLockShared_0((PSRWLOCK)(lParam + 352));
    v121 = 0LL;
    v46 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v46 )
      goto LABEL_93;
    *v46 = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v46[3] = 0LL;
    ppunkMarshal = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppunkMarshal);
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v47 = ppunkMarshal;
      QueryInterface = ppunkMarshal->QueryInterface;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v46 + 3);
      ((void (__fastcall *)(LPUNKNOWN, GUID *, _QWORD *))QueryInterface)(
        v47,
        &GUID_00000003_0000_0000_c000_000000000046,
        v46 + 3);
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ppunkMarshal);
    IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)(v46 + 4));
    *((_DWORD *)v46 + 11) = 1;
    *v46 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v46[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v46 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v46[4] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v46[6] = 0LL;
    v46[7] = 0LL;
    v46[8] = 0LL;
    v46[9] = 0LL;
    v136 = v46;
    v49 = *(_QWORD *)(lParam + 368);
    if ( !v49 )
    {
LABEL_92:
      (*(void (__fastcall **)(_QWORD *, GUID *, __int64 *))*v46)(v46, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v121);
      v136 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v46 + 16LL))(v46);
LABEL_93:
      ReleaseSRWLockShared_0(v45);
      v62 = *(void ***)(lParam + 224);
      v63 = 0;
      v105 = 0;
      while ( *(_QWORD *)(lParam + 224) != *(_QWORD *)(lParam + 232) )
      {
        v64 = *v62;
        v65 = v121;
        if ( v121 )
        {
          v66 = *(_QWORD *)v64;
          v67 = v64[3];
          v68 = !v63 && !v67;
          v106 = !v64[2] && !v68 && !v67 && v112 <= 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v121 + 8LL))(v121);
          v114 = *(_DWORD *)(lParam + 340);
          v69 = 0LL;
          v70 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v71 = v70;
          if ( v70 )
          {
            v70[3] = 1;
            *(_QWORD *)v70 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            *((_QWORD *)v71 + 2) = 0LL;
            if ( v71 + 4 != (_DWORD *)&v147 )
            {
              *((_QWORD *)v71 + 2) = v65;
              v65 = 0LL;
            }
            *((_QWORD *)v71 + 3) = v66;
            *((_BYTE *)v71 + 32) = v106;
            *(_QWORD *)v71 = &off_18043F868;
            v69 = v71;
          }
          v8 = 0;
          SHTaskPoolQueueTask(3LL, 2LL, v114);
          if ( v69 )
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v69 + 16LL))(v69);
          if ( v65 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
          if ( *(_QWORD *)(lParam + 296) == v66 )
          {
            v63 = 1;
            v105 = 1;
          }
          else
          {
            v63 = v105;
          }
        }
        memmove_0(v62, v62 + 1, (*(_QWORD *)(lParam + 232) - (_QWORD)(v62 + 1)) & 0xFFFFFFFFFFFFFFF8uLL);
        *(_QWORD *)(lParam + 232) -= 8LL;
        v62 = *(void ***)(lParam + 224);
        if ( v64 )
          operator delete(v64);
      }
      v72 = v121;
      if ( v121 )
      {
        v121 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
      }
      goto LABEL_122;
    }
    v50 = -2147024774;
    if ( v49 <= 0xFFFFFFFE )
    {
      v141 = (0 * (unsigned __int128)2uLL) >> 64;
      if ( is_mul_ok(0LL, 2uLL) )
      {
        v51 = v49;
        v142 = (v49 * (unsigned __int128)8uLL) >> 64;
        v52 = 8 * v49;
        if ( is_mul_ok(v49, 8uLL) )
        {
          v53 = (char *)CoTaskMemRealloc(0LL, 8 * v49);
          if ( v53 )
          {
            v54 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v54 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v53);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
            }
            if ( v54 > v52 )
              memset_0(&v53[v52], 0, v54 - v52);
            v46[9] = v51;
            v46[6] = v53;
            v55 = *(__int64 **)(lParam + 360);
            for ( i = &v55[*(_QWORD *)(lParam + 368)]; v55 != i; ++v55 )
            {
              v57 = 0;
              v58 = v46[7];
              if ( v58 != v46[9]
                || (v57 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                            v46 + 6,
                            v58 + 1),
                    v57 >= 0) )
              {
                v59 = v46[7];
                v46[7] = v59 + 1;
                v60 = (__int64 *)(v46[6] + 8 * v59);
                if ( !v60 )
                  continue;
                v61 = *v55;
                *v60 = *v55;
                if ( v61 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 8LL))(v61);
              }
              if ( v57 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x63,
                  (unsigned int)"shell\\lib\\gitreglist.cpp",
                  (const char *)(unsigned int)v57,
                  UserDataCount);
                v45 = (RTL_SRWLOCK *)(lParam + 352);
                v8 = 0;
                goto LABEL_199;
              }
            }
            v8 = 0;
            v45 = (RTL_SRWLOCK *)(lParam + 352);
            goto LABEL_92;
          }
          v50 = -2147024882;
          v45 = (RTL_SRWLOCK *)(lParam + 352);
          v8 = 0;
          goto LABEL_198;
        }
        v45 = (RTL_SRWLOCK *)(lParam + 352);
      }
      v50 = -2147024362;
    }
LABEL_198:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"shell\\lib\\gitreglist.cpp",
      (const char *)v50,
      UserDataCount);
LABEL_199:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v136);
    goto LABEL_93;
  }
  v8 = 0;
LABEL_122:
  v73 = v108[1];
  *((_QWORD *)v108[0] + 1) = lParam + 248;
  *v73 = lParam + 248;
  v74 = *(void ****)(lParam + 256);
  *(_QWORD *)(*(_QWORD *)(lParam + 248) + 8LL) = v108;
  *v74 = v108;
  v146 = *(_OWORD *)(lParam + 248);
  v75 = v146;
  *(_OWORD *)(lParam + 248) = *(_OWORD *)v108;
  *(_OWORD *)v108 = v75;
  v76 = *(void **)(lParam + 264);
  *(_QWORD *)(lParam + 264) = v109;
  v109 = v76;
  v77 = *(_QWORD *)(lParam + 272);
  *(_QWORD *)(lParam + 272) = v110;
  v110 = v77;
  LOBYTE(v77) = *(_BYTE *)(lParam + 280);
  *(_BYTE *)(lParam + 280) = v111;
  LOBYTE(v111) = v77;
  LOBYTE(v77) = *(_BYTE *)(lParam + 281);
  *(_BYTE *)(lParam + 281) = HIBYTE(v111);
  HIBYTE(v111) = v77;
  ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 176));
  v7 = 0LL;
  v78 = v123;
  v11 = v123;
  InputBuffer = (unsigned int *)Block;
  if ( !v107 )
  {
    v10 = v117;
    goto LABEL_177;
  }
  *(_DWORD *)Block = v107;
  FileHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v79 = NtOpenFile(&FileHandle, 0x120089u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
  v10 = v79 | 0x10000000;
  if ( v79 >= 0 )
  {
    Pointer = FileHandle;
    FileHandle = 0LL;
    v10 = 0;
    NtDeviceIoControlFile(Pointer, 0LL, 0LL, 0LL, &v125, 0x220004u, InputBuffer, InputBufferLength, 0LL, 0);
    v11 = v78;
    goto LABEL_125;
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
    v11 = v78;
    goto LABEL_177;
  }
  v11 = v78;
  Pointer = 0LL;
LABEL_125:
  if ( (unsigned int)dword_180547CB8 > 5 )
  {
    v125.Status = v10;
    v162 = &v125;
    v163 = 4LL;
    *(_DWORD *)&v140.Id = 184549376;
    *(_DWORD *)&v140.Level = 517;
    v140.Keyword = 0LL;
    v156 = off_180547CC0;
    v157 = *(unsigned __int16 *)off_180547CC0;
    v158 = 2;
    v159 = &unk_1804AE125;
    v160 = 33;
    v161 = 1;
    v132 = v11;
    EventWriteTransfer(RegHandle, &v140, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v156);
  }
  if ( (_DWORD)v7 )
  {
    for ( j = *(__int64 **)(lParam + 248); j != (__int64 *)(lParam + 248); j = (__int64 *)*j )
      *((_BYTE *)j + 28) = 0;
  }
  if ( v8 )
    ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 176));
  if ( InputBuffer )
  {
    for ( k = 0; k < *InputBuffer; ++k )
    {
      if ( InputBuffer[4 * k + 4] != 5 )
        CloseHandle(*(HANDLE *)&InputBuffer[4 * k + 2]);
    }
    free(InputBuffer);
  }
  if ( Pointer )
    NtClose(Pointer);
  while ( 1 )
  {
    v82 = v108[0];
    if ( v108[0] == v108 )
      break;
    v83 = (_QWORD *)*((_QWORD *)v108[0] + 1);
    v84 = *(_QWORD *)v108[0];
    *v83 = *(_QWORD *)v108[0];
    *(_QWORD *)(v84 + 8) = v83;
    operator delete(v82, (const struct std::nothrow_t *)&std::nothrow);
  }
  v110 = 0LL;
  if ( v109 )
    operator delete(v109, (const struct std::nothrow_t *)&std::nothrow);
}
