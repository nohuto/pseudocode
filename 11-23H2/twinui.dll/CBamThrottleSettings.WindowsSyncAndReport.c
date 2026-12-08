/*
 * XREFs of ?WindowsSyncAndReport@CBamThrottleSettings@@AEAAXHH@Z
 * Callers:
 *     ?DisplaySettingsChange@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?OnShellHookMessage@CBamThrottleSettings@@UEAAJ_K_J@Z
 *     ?s_WindowsSync@CBamThrottleSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveMonitorNotificationSync@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveMonitorNotificationSync@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveMonitorNotificationSync@@@@@@QEAAJ_K0@Z
 *     ?_InitBuckets@?$_HashTable@PEAUHWND__@@PEAU1@U?$hash@PEAUHWND__@@@utl@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@$0A@@utl@@AEAAXXZ
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AEAA_NE@Z
 *     ?FillStateInfo@CBamThrottleSettings@@AEAAXPEAU_BAM_PROCESS_WINDOW_STATE_INFO@@KW4_BAM_PROCESS_WINDOW_STATE@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     AcquireSRWLockShared_0
 *     memmove_0
 *     memset_0
 *     ReleaseSRWLockShared_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall CBamThrottleSettings::WindowsSyncAndReport(LPARAM lParam, unsigned int a2, int a3)
{
  unsigned int *InputBuffer; // r12
  void *v7; // rdi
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
  __int64 *v24; // rsi
  __int64 v25; // rbx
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
  PVOID v43; // r12
  unsigned int v44; // esi
  RTL_SRWLOCK *v45; // r12
  _QWORD *v46; // r15
  LPUNKNOWN v47; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  unsigned __int64 v49; // rcx
  unsigned int v50; // edx
  unsigned __int64 v51; // rdi
  unsigned __int64 v52; // r12
  char *v53; // rsi
  unsigned __int64 v54; // r13
  IMalloc *v55; // r8
  IMallocVtbl **v56; // rdi
  IMallocVtbl **i; // rsi
  int v58; // r12d
  __int64 v59; // rdx
  __int64 v60; // rdx
  IMallocVtbl *v61; // rcx
  __int64 *v62; // rdi
  char v63; // bl
  __int64 v64; // r12
  __int64 v65; // r15
  __int64 v66; // r13
  int v67; // eax
  BOOL v68; // ecx
  __int64 v69; // rbx
  _DWORD *v70; // rax
  _QWORD *v71; // rsi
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
  _QWORD *v91; // rcx
  __int64 v92; // rax
  _QWORD *v93; // rdx
  __int64 v94; // rax
  __int64 v95; // rax
  int v96; // edi
  void **v97; // rbx
  void ***v98; // r11
  void ***v99; // rax
  void **v100; // rax
  void ***v101; // rdx
  char v102; // al
  __int64 *j; // rax
  char v104; // [rsp+50h] [rbp-B0h]
  bool v105; // [rsp+51h] [rbp-AFh]
  unsigned int v106; // [rsp+54h] [rbp-ACh]
  void *v107[2]; // [rsp+58h] [rbp-A8h] BYREF
  void *v108; // [rsp+68h] [rbp-98h]
  __int64 v109; // [rsp+70h] [rbp-90h]
  __int16 v110; // [rsp+78h] [rbp-88h]
  unsigned int v111; // [rsp+80h] [rbp-80h]
  unsigned int v112; // [rsp+84h] [rbp-7Ch]
  unsigned int v113; // [rsp+88h] [rbp-78h]
  __int128 v114; // [rsp+90h] [rbp-70h]
  char v115; // [rsp+A0h] [rbp-60h]
  NTSTATUS v116; // [rsp+A8h] [rbp-58h]
  int v117; // [rsp+ACh] [rbp-54h]
  unsigned int v118; // [rsp+B0h] [rbp-50h] BYREF
  ULONG InputBufferLength; // [rsp+B4h] [rbp-4Ch]
  __int64 v120; // [rsp+B8h] [rbp-48h] BYREF
  PVOID Block; // [rsp+C0h] [rbp-40h]
  __int64 v122; // [rsp+C8h] [rbp-38h]
  HANDLE FileHandle; // [rsp+D0h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK v124; // [rsp+D8h] [rbp-28h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v126; // [rsp+F0h] [rbp-10h] BYREF
  NTSTATUS v127; // [rsp+F4h] [rbp-Ch] BYREF
  _DWORD v128[2]; // [rsp+F8h] [rbp-8h] BYREF
  signed int v129; // [rsp+100h] [rbp+0h] BYREF
  int v130; // [rsp+104h] [rbp+4h] BYREF
  unsigned int v131; // [rsp+108h] [rbp+8h]
  __int128 v132; // [rsp+110h] [rbp+10h]
  int v133; // [rsp+128h] [rbp+28h] BYREF
  LPMALLOC ppMalloc; // [rsp+130h] [rbp+30h] BYREF
  _QWORD *v135; // [rsp+138h] [rbp+38h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+140h] [rbp+40h] BYREF
  EVENT_DESCRIPTOR v137; // [rsp+150h] [rbp+50h] BYREF
  EVENT_DESCRIPTOR v138; // [rsp+160h] [rbp+60h] BYREF
  EVENT_DESCRIPTOR v139; // [rsp+170h] [rbp+70h] BYREF
  __int64 v140; // [rsp+180h] [rbp+80h]
  __int64 v141; // [rsp+188h] [rbp+88h]
  _UNICODE_STRING DestinationString; // [rsp+190h] [rbp+90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1A0h] [rbp+A0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v145; // [rsp+1E0h] [rbp+E0h]
  char v146; // [rsp+1F0h] [rbp+F0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+208h] [rbp+108h] BYREF
  void *v148; // [rsp+218h] [rbp+118h]
  int v149; // [rsp+220h] [rbp+120h]
  int v150; // [rsp+224h] [rbp+124h]
  unsigned int *v151; // [rsp+228h] [rbp+128h]
  __int64 v152; // [rsp+230h] [rbp+130h]
  _EVENT_DATA_DESCRIPTOR v153; // [rsp+238h] [rbp+138h] BYREF
  void *v154; // [rsp+248h] [rbp+148h]
  int v155; // [rsp+250h] [rbp+150h]
  int v156; // [rsp+254h] [rbp+154h]
  _IO_STATUS_BLOCK *v157; // [rsp+258h] [rbp+158h]
  __int64 v158; // [rsp+260h] [rbp+160h]
  _EVENT_DATA_DESCRIPTOR v159; // [rsp+270h] [rbp+170h] BYREF
  void *v160; // [rsp+280h] [rbp+180h]
  int v161; // [rsp+288h] [rbp+188h]
  int v162; // [rsp+28Ch] [rbp+18Ch]
  _DWORD *v163; // [rsp+290h] [rbp+190h]
  __int64 v164; // [rsp+298h] [rbp+198h]
  NTSTATUS *v165; // [rsp+2A0h] [rbp+1A0h]
  __int64 v166; // [rsp+2A8h] [rbp+1A8h]
  _EVENT_DATA_DESCRIPTOR v167; // [rsp+2B0h] [rbp+1B0h] BYREF
  void *v168; // [rsp+2C0h] [rbp+1C0h]
  int v169; // [rsp+2C8h] [rbp+1C8h]
  int v170; // [rsp+2CCh] [rbp+1CCh]
  int *v171; // [rsp+2D0h] [rbp+1D0h]
  __int64 v172; // [rsp+2D8h] [rbp+1D8h]
  int *v173; // [rsp+2E0h] [rbp+1E0h]
  __int64 v174; // [rsp+2E8h] [rbp+1E8h]
  signed int *v175; // [rsp+2F0h] [rbp+1F0h]
  __int64 v176; // [rsp+2F8h] [rbp+1F8h]
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v113 = a2;
  v107[0] = v107;
  v107[1] = v107;
  v108 = 0LL;
  v109 = 0LL;
  v110 = 2048;
  InputBuffer = 0LL;
  v124.Pointer = 0LL;
  v7 = 0LL;
  v112 = 0;
  if ( (unsigned int)dword_180547CB8 > 5 )
  {
    v126 = a2;
    v151 = &v126;
    v152 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = (ULONGLONG)off_180547CC0;
    UserData.Size = *(unsigned __int16 *)off_180547CC0;
    UserData.Reserved = 2;
    v148 = &unk_1804AE0F0;
    v149 = 41;
    v150 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  v8 = 1;
  v117 = 1;
  if ( !a3 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(lParam + 176));
  }
  v9 = *(_QWORD *)(lParam + 312);
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 32LL))(v9, &v118);
    v116 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_9;
    }
    v10 = 0;
  }
  else
  {
    v10 = -2147467262;
  }
  v116 = v10;
LABEL_9:
  v111 = v118;
  v122 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  if ( (unsigned int)dword_180547CB8 <= 5 )
  {
    v122 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  }
  else
  {
    v127 = v10;
    v128[0] = v118;
    v165 = &v127;
    v166 = 4LL;
    v163 = v128;
    v164 = 4LL;
    *(_DWORD *)&v137.Id = 184549376;
    *(_DWORD *)&v137.Level = 5;
    v137.Keyword = 0LL;
    v159.Ptr = (ULONGLONG)off_180547CC0;
    v159.Size = *(unsigned __int16 *)off_180547CC0;
    v159.Reserved = 2;
    v160 = &unk_1804AE152;
    v161 = 42;
    v162 = 1;
    InputBufferLength = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &v137, 0LL, 0LL, 4u, &v159);
  }
  v11 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  if ( v10 < 0 )
  {
    goto LABEL_177;
  }
  *(_QWORD *)(lParam + 304) = GetForegroundWindow();
  *(_DWORD *)(lParam + 288) = 0;
  *(_QWORD *)(lParam + 296) = 0LL;
  *(_DWORD *)(lParam + 328) = a2;
  EnumWindows((WNDENUMPROC)CBamThrottleSettings::s_EnumWindowsProc, lParam);
  v12 = *(_QWORD *)(lParam + 208);
  v13 = ((v12 + 7) >> 3) * HIBYTE(v110);
  v11 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
  if ( HIBYTE(v110) == 8LL )
  {
    v14 = v13 >> 3;
  }
  else
  {
    v14 = v13 / HIBYTE(v110);
  }
  if ( 8 * v14 < v12 )
  {
    goto LABEL_206;
  }
  if ( v13 > 8 )
  {
    _BitScanReverse64((unsigned __int64 *)&v7, v13 - 1);
    v128[1] = v96;
    LOBYTE(v7) = v96 - 2;
  }
  if ( !v108 || (unsigned __int8)v7 > (unsigned __int8)v110 )
  {
    if ( (unsigned __int8)v7 <= 0x38u )
    {
      v15 = 8LL << (char)v7;
      if ( (unsigned __int64)(8LL << (char)v7) <= 0xFFFFFFFFFFFFFFFLL )
      {
        v16 = operator new(16 * v15, (const struct std::nothrow_t *)&std::nothrow);
        if ( v16 )
        {
          if ( v108 )
          {
            operator delete((__int64)v108, (const struct std::nothrow_t *)&std::nothrow);
          }
          v108 = v16;
          LOBYTE(v110) = (_BYTE)v7;
          if ( v15 )
          {
            v17 = 0LL;
            do
            {
              *(_QWORD *)((char *)v108 + v17) = 0LL;
              *(_QWORD *)((char *)v108 + v17 + 8) = 0LL;
              v17 += 16LL;
              --v15;
            }
            while ( v15 );
            LOBYTE(v7) = v110;
          }
          v18 = (void **)v107[0];
          while ( 1 )
          {
            v19 = v18;
            if ( v18 == v107 )
            {
              break;
            }
            v97 = v18;
            v18 = (void **)*v18;
            v98 = (void ***)((char *)v108 + 16 * (((8LL << (char)v7) - 1) & (unsigned __int64)v97[2]));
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
          v8 = v117;
          goto LABEL_30;
        }
        v8 = v117;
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
    v11 = v122;
    v7 = (void *)v112;
LABEL_177:
    Pointer = v7;
    goto LABEL_125;
  }
  memset_0(v21, 0, v20);
  v22 = 0LL;
  v23 = 0LL;
  v106 = 0;
  v112 = a2;
  v24 = (__int64 *)(lParam + 184);
  v25 = *(_QWORD *)(lParam + 184);
  while ( (__int64 *)*v24 != v24 )
  {
    v26 = *(unsigned int *)(v25 + 24);
    v27 = *(_DWORD **)(v25 + 32);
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
    else if ( v111 > 1 )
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
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      *((_DWORD *)v29 + 2) = v26;
      v28 = 5;
    }
    *((_DWORD *)v29 + 4) = v28;
    if ( (unsigned int)dword_180547CB8 > 5 )
    {
      v129 = LastError;
      v130 = v28;
      v133 = v26;
      v175 = &v129;
      v176 = 4LL;
      v173 = &v130;
      v174 = 4LL;
      v171 = &v133;
      v172 = 4LL;
      *(_DWORD *)&v138.Id = 184549376;
      *(_DWORD *)&v138.Level = 5;
      v138.Keyword = 0LL;
      v167.Ptr = (ULONGLONG)off_180547CC0;
      v167.Size = *(unsigned __int16 *)off_180547CC0;
      v167.Reserved = 2;
      v168 = &unk_1804AE0B9;
      v169 = 43;
      v170 = 1;
      v131 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &v138, 0LL, 0LL, 5u, &v167);
    }
    v23 = ++v106;
    if ( !v113 )
    {
      goto LABEL_152;
    }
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
          {
            goto LABEL_54;
          }
          if ( (_DWORD)v26 == *((_DWORD *)v35 + 6) )
          {
            break;
          }
        }
        v35 = (__int64 *)*v35;
        if ( v35 == v36 )
        {
          goto LABEL_54;
        }
      }
      if ( v35 != (__int64 *)(lParam + 248) )
      {
        *((_BYTE *)v35 + 28) = 1;
      }
    }
    else
    {
LABEL_54:
      v33 = v26;
    }
    v37 = 8LL << v110;
    v38 = 0xC4CEB9FE1A85EC53uLL
        * ((0xFF51AFD7ED558CCDuLL * (v33 ^ (v33 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v33 ^ (v33 >> 33))) >> 33));
    v39 = v38 ^ (v38 >> 33);
    if ( v108 )
    {
      v40 = (void ***)*((_QWORD *)v108
                      + 2
                      * (((8LL << v110) - 1) & (v38 ^ ((0xC4CEB9FE1A85EC53uLL
                                                      * ((0xFF51AFD7ED558CCDuLL * (v33 ^ (v33 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v33 ^ (v33 >> 33))) >> 33))) >> 33))));
      if ( v40 )
      {
        v41 = (void ***)**((_QWORD **)v108
                         + 2
                         * (((8LL << v110) - 1) & (v38 ^ ((0xC4CEB9FE1A85EC53uLL
                                                         * ((0xFF51AFD7ED558CCDuLL * (v33 ^ (v33 >> 33))) ^ ((0xFF51AFD7ED558CCDuLL * (v33 ^ (v33 >> 33))) >> 33))) >> 33)))
                         + 1);
        if ( v40 != v41 )
        {
          while ( 1 )
          {
            if ( (unsigned __int64)v40[2] >= v39 )
            {
              if ( (unsigned __int64)v40[2] > v39 )
              {
                goto LABEL_58;
              }
              if ( (_DWORD)v26 == *((_DWORD *)v40 + 6) )
              {
                break;
              }
            }
            v40 = (void ***)*v40;
            if ( v40 == v41 )
            {
              goto LABEL_58;
            }
          }
          *(_QWORD *)&v114 = v40;
          *((_QWORD *)&v114 + 1) = v39;
          v115 = 2;
          v132 = v114;
          goto LABEL_150;
        }
LABEL_58:
        *(_QWORD *)&v114 = v40;
        v115 = 0;
      }
      else
      {
        *(_QWORD *)&v114 = 0LL;
      }
      *((_QWORD *)&v114 + 1) = v39;
      v132 = v114;
LABEL_144:
      v85 = (void ***)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v40 = v85;
      if ( !v85 )
      {
        goto LABEL_191;
      }
      *((_DWORD *)v85 + 6) = v26;
      *((_BYTE *)v85 + 28) = 0;
      v86 = (void **)*((_QWORD *)&v132 + 1);
      v87 = (void ****)((char *)v108 + 16 * (*((_QWORD *)&v132 + 1) & ((8LL << v110) - 1)));
      v88 = (void **)v132;
      if ( !(_QWORD)v132 )
      {
        *v87 = v40;
        v88 = v107;
        goto LABEL_147;
      }
      if ( *v87 == (void ***)v132 )
      {
        *v87 = v40;
      }
      else if ( *v87[1] == (void **)v132 )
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
      if ( HIBYTE(v110) < (unsigned __int64)++v109 >> v110 )
      {
        utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(
          (__int64)v107,
          v110 + 1);
      }
      goto LABEL_150;
    }
    if ( v37 > 0xFFFFFFFFFFFFFFFLL )
    {
      v108 = 0LL;
    }
    else
    {
      v108 = operator new(16 * v37, (const struct std::nothrow_t *)&std::nothrow);
      if ( v108 )
      {
        utl::_HashTable<HWND__ *,HWND__ *,utl::hash<HWND__ *>,utl::equal_to<HWND__ *>,utl::allocator<HWND__ *>,0>::_InitBuckets((__int64)v107);
        v102 = 0;
        goto LABEL_143;
      }
    }
    v115 = 1;
    v102 = 1;
LABEL_143:
    *(_QWORD *)&v114 = 0LL;
    *((_QWORD *)&v114 + 1) = v39;
    v40 = 0LL;
    v132 = v114;
    if ( !v102 )
    {
      goto LABEL_144;
    }
LABEL_150:
    if ( !v40 )
    {
LABEL_191:
      v10 = -2147024882;
      v11 = v122;
      LODWORD(v7) = v112;
      v8 = v117;
      InputBuffer = (unsigned int *)Block;
      Pointer = v124.Pointer;
      goto LABEL_125;
    }
    v23 = v106;
LABEL_152:
    v90 = (8LL << *(_BYTE *)(lParam + 216)) - 1;
    v91 = *(_QWORD **)(v25 + 8);
    v92 = *(_QWORD *)v25;
    *v91 = *(_QWORD *)v25;
    *(_QWORD *)(v92 + 8) = v91;
    v93 = (_QWORD *)(*(_QWORD *)(lParam + 200) + 16 * (*(_QWORD *)(v25 + 16) & v90));
    v94 = v93[1];
    if ( *v93 == v25 )
    {
      if ( v94 == v25 )
      {
        v95 = 0LL;
        v93[1] = 0LL;
      }
      else
      {
        v95 = *(_QWORD *)v25;
      }
      *v93 = v95;
    }
    else if ( v94 == v25 )
    {
      v93[1] = *(_QWORD *)(v25 + 8);
    }
    --*(_QWORD *)(lParam + 208);
    operator delete(v25, (const struct std::nothrow_t *)&std::nothrow);
    v25 = *v24;
    operator delete((__int64)v27);
  }
  if ( v113 )
  {
    v42 = *(__int64 **)(lParam + 248);
    v43 = Block;
    v44 = v106;
    while ( v42 != (__int64 *)(lParam + 248) )
    {
      if ( !*((_BYTE *)v42 + 28) )
      {
        CBamThrottleSettings::FillStateInfo(v22, (__int64)v43 + 16 * v44++ + 8, *((_DWORD *)v42 + 6), 0);
      }
      v42 = (__int64 *)*v42;
    }
    v106 = v44;
    v8 = 0;
    v120 = 0LL;
    v45 = (RTL_SRWLOCK *)(lParam + 352);
    AcquireSRWLockShared_0((PSRWLOCK)(lParam + 352));
    v120 = 0LL;
    v46 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v46 )
    {
      goto LABEL_93;
    }
    *v46 = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v46[3] = 0LL;
    ppunkMarshal = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunkMarshal);
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v47 = ppunkMarshal;
      QueryInterface = ppunkMarshal->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v46 + 3);
      ((void (__fastcall *)(LPUNKNOWN, GUID *, _QWORD *))QueryInterface)(
        v47,
        &GUID_00000003_0000_0000_c000_000000000046,
        v46 + 3);
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunkMarshal);
    IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)(v46 + 4));
    *((_DWORD *)v46 + 11) = 1;
    *v46 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v46[4] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    *v46 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v46[4] = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    v46[6] = 0LL;
    v46[7] = 0LL;
    v46[8] = 0LL;
    v46[9] = 0LL;
    v135 = v46;
    v49 = *(_QWORD *)(lParam + 368);
    if ( !v49 )
    {
LABEL_92:
      (*(void (__fastcall **)(_QWORD *, GUID *, __int64 *))*v46)(v46, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v120);
      v135 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v46 + 16LL))(v46);
LABEL_93:
      ReleaseSRWLockShared_0(v45);
      v62 = *(__int64 **)(lParam + 224);
      v63 = 0;
      v104 = 0;
      while ( *(_QWORD *)(lParam + 224) != *(_QWORD *)(lParam + 232) )
      {
        v64 = *v62;
        v65 = v120;
        if ( v120 )
        {
          v66 = *(_QWORD *)v64;
          v67 = *(_DWORD *)(v64 + 12);
          v68 = !v63 && !v67;
          v105 = !*(_DWORD *)(v64 + 8) && !v68 && !v67 && v111 <= 1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v120 + 8LL))(v120);
          v113 = *(_DWORD *)(lParam + 340);
          v69 = 0LL;
          v70 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
          v71 = v70;
          if ( v70 )
          {
            v70[3] = 1;
            *(_QWORD *)v70 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
            {
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            }
            v71[2] = 0LL;
            if ( v71 + 2 != (_QWORD *)&v146 )
            {
              v71[2] = v65;
              v65 = 0LL;
            }
            v71[3] = v66;
            *((_BYTE *)v71 + 32) = v105;
            *v71 = off_18043F868;
            v69 = (__int64)v71;
          }
          v8 = 0;
          SHTaskPoolQueueTask(3LL, 2LL, v113, 0LL, v69, 0LL);
          if ( v69 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
          }
          if ( v65 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
          }
          if ( *(_QWORD *)(lParam + 296) == v66 )
          {
            v63 = 1;
            v104 = 1;
          }
          else
          {
            v63 = v104;
          }
        }
        memmove_0(v62, v62 + 1, (*(_QWORD *)(lParam + 232) - (_QWORD)(v62 + 1)) & 0xFFFFFFFFFFFFFFF8uLL);
        *(_QWORD *)(lParam + 232) -= 8LL;
        v62 = *(__int64 **)(lParam + 224);
        if ( v64 )
        {
          operator delete(v64);
        }
      }
      v72 = v120;
      if ( v120 )
      {
        v120 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
      }
      goto LABEL_122;
    }
    v50 = -2147024774;
    if ( v49 <= 0xFFFFFFFE )
    {
      v140 = (0 * (unsigned __int128)2uLL) >> 64;
      if ( is_mul_ok(0LL, 2uLL) )
      {
        v51 = v49;
        v141 = (v49 * (unsigned __int128)8uLL) >> 64;
        v52 = 8 * v49;
        if ( is_mul_ok(v49, 8uLL) )
        {
          v53 = (char *)CoTaskMemRealloc(0LL, 8 * v49);
          if ( v53 )
          {
            v54 = 0LL;
            if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
            {
              v54 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl->GetSize)(ppMalloc, v53);
              ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
            }
            if ( v54 > v52 )
            {
              memset_0(&v53[v52], 0, v54 - v52);
            }
            v46[9] = v51;
            v46[6] = v53;
            v56 = *(IMallocVtbl ***)(lParam + 360);
            for ( i = &v56[*(_QWORD *)(lParam + 368)]; v56 != i; ++v56 )
            {
              v58 = 0;
              v59 = v46[7];
              if ( v59 != v46[9]
                || (v58 = CTSimpleArray<IImmersiveMonitorNotificationSync *,4294967294,CTPolicyCoTaskMem<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardCompareHelper<IImmersiveMonitorNotificationSync *>,CSimpleArrayStandardMergeHelper<IImmersiveMonitorNotificationSync *>>::_EnsureCapacity(
                            (__int64)(v46 + 6),
                            v59 + 1,
                            v55),
                    v58 >= 0) )
              {
                v60 = v46[7];
                v46[7] = v60 + 1;
                v55 = (IMalloc *)(v46[6] + 8 * v60);
                if ( !v55 )
                {
                  continue;
                }
                v61 = *v56;
                v55->lpVtbl = *v56;
                if ( v61 )
                {
                  (*((void (__fastcall **)(IMallocVtbl *))v61->QueryInterface + 1))(v61);
                }
              }
              if ( v58 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  99LL,
                  (__int64)"shell\\lib\\gitreglist.cpp",
                  (const char *)(unsigned int)v58);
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
    wil::details::in1diag3::Return_Hr(retaddr, 95LL, (__int64)"shell\\lib\\gitreglist.cpp", (const char *)v50);
LABEL_199:
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v135);
    goto LABEL_93;
  }
  v8 = 0;
LABEL_122:
  v73 = v107[1];
  *((_QWORD *)v107[0] + 1) = lParam + 248;
  *v73 = lParam + 248;
  v74 = *(void ****)(lParam + 256);
  *(_QWORD *)(*(_QWORD *)(lParam + 248) + 8LL) = v107;
  *v74 = v107;
  v145 = *(_OWORD *)(lParam + 248);
  v75 = v145;
  *(_OWORD *)(lParam + 248) = *(_OWORD *)v107;
  *(_OWORD *)v107 = v75;
  v76 = *(void **)(lParam + 264);
  *(_QWORD *)(lParam + 264) = v108;
  v108 = v76;
  v77 = *(_QWORD *)(lParam + 272);
  *(_QWORD *)(lParam + 272) = v109;
  v109 = v77;
  LOBYTE(v77) = *(_BYTE *)(lParam + 280);
  *(_BYTE *)(lParam + 280) = v110;
  LOBYTE(v110) = v77;
  LOBYTE(v77) = *(_BYTE *)(lParam + 281);
  *(_BYTE *)(lParam + 281) = HIBYTE(v110);
  HIBYTE(v110) = v77;
  ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 176));
  v7 = 0LL;
  v78 = v122;
  v11 = v122;
  InputBuffer = (unsigned int *)Block;
  if ( !v106 )
  {
    v10 = v116;
    goto LABEL_177;
  }
  *(_DWORD *)Block = v106;
  FileHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Bam");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v79 = NtOpenFile(
          &FileHandle,
          FILE_GENERIC_READ,
          &ObjectAttributes,
          &IoStatusBlock,
          FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
          FILE_SYNCHRONOUS_IO_NONALERT);
  v10 = v79 | 0x10000000;
  if ( v79 >= 0 )
  {
    Pointer = FileHandle;
    FileHandle = 0LL;
    v10 = 0;
    NtDeviceIoControlFile(Pointer, 0LL, 0LL, 0LL, &v124, 0x220004u, InputBuffer, InputBufferLength, 0LL, 0);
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
    v124.Status = v10;
    v157 = &v124;
    v158 = 4LL;
    *(_DWORD *)&v139.Id = 184549376;
    *(_DWORD *)&v139.Level = 517;
    v139.Keyword = 0LL;
    v153.Ptr = (ULONGLONG)off_180547CC0;
    v153.Size = *(unsigned __int16 *)off_180547CC0;
    v153.Reserved = 2;
    v154 = &unk_1804AE125;
    v155 = 33;
    v156 = 1;
    v131 = v11;
    EventWriteTransfer(RegHandle, &v139, 0LL, 0LL, 3u, &v153);
  }
  if ( (_DWORD)v7 )
  {
    for ( j = *(__int64 **)(lParam + 248); j != (__int64 *)(lParam + 248); j = (__int64 *)*j )
    {
      *((_BYTE *)j + 28) = 0;
    }
  }
  if ( v8 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(lParam + 176));
  }
  if ( InputBuffer )
  {
    for ( k = 0; k < *InputBuffer; ++k )
    {
      if ( InputBuffer[4 * k + 4] != 5 )
      {
        CloseHandle(*(HANDLE *)&InputBuffer[4 * k + 2]);
      }
    }
    free(InputBuffer);
  }
  if ( Pointer )
  {
    NtClose(Pointer);
  }
  while ( 1 )
  {
    v82 = v107[0];
    if ( v107[0] == v107 )
    {
      break;
    }
    v83 = (_QWORD *)*((_QWORD *)v107[0] + 1);
    v84 = *(_QWORD *)v107[0];
    *v83 = *(_QWORD *)v107[0];
    *(_QWORD *)(v84 + 8) = v83;
    operator delete((__int64)v82, (const struct std::nothrow_t *)&std::nothrow);
  }
  v109 = 0LL;
  if ( v108 )
  {
    operator delete((__int64)v108, (const struct std::nothrow_t *)&std::nothrow);
  }
}
