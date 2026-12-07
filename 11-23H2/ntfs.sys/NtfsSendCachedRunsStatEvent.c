/*
 * XREFs of NtfsSendCachedRunsStatEvent
 * Callers:
 *     NtfsScanBitmapEventWorker
 * Callees:
 *     __security_check_cookie
 *     IoPerfPrintByteSizeW
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAcquireSharedFcb
 *     NtfsGetMaxLengthForCachedBin
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     RtlStringCchLengthW
 */

void __fastcall NtfsSendCachedRunsStatEvent(__int64 a1, unsigned __int16 *a2)
{
  __int64 v4; // r12
  unsigned __int16 v5; // r13
  int v6; // ecx
  __int64 v7; // rdx
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // r15d
  __int64 v18; // rcx
  unsigned __int16 v19; // ax
  ULONG v20; // ebx
  __int64 v21; // rdi
  __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rsi
  char i; // cl
  __int16 v27; // r9
  __int64 v28; // rdi
  unsigned __int16 j; // dx
  __int64 v30; // r8
  __int64 v31; // rdi
  unsigned __int16 v32; // r14
  __int64 k; // rdx
  unsigned __int16 v34; // r10
  __int64 MaxLengthForCachedBin; // rax
  __int64 v36; // r12
  __int64 v37; // rdx
  unsigned __int16 v38; // r9
  unsigned __int16 v39; // r8
  unsigned __int8 *v40; // r15
  unsigned __int16 v41; // r10
  __int64 v42; // rax
  int v43; // edx
  int v44; // edx
  unsigned __int8 v45; // cl
  char v46; // r13
  __int64 v47; // r15
  __int64 v48; // rcx
  ULONG v49; // edx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rdx
  ULONG v53; // edx
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  unsigned __int16 v60; // r15
  unsigned __int16 v61; // di
  unsigned __int16 m; // di
  unsigned __int16 n; // di
  unsigned __int16 ii; // di
  unsigned __int16 jj; // di
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rcx
  ULONG v72; // edx
  __int64 v73; // rcx
  ULONG v74; // r8d
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  _WORD v80[2]; // [rsp+34h] [rbp-C04h] BYREF
  char v81; // [rsp+38h] [rbp-C00h]
  char v82; // [rsp+39h] [rbp-BFFh]
  unsigned __int16 v83; // [rsp+3Ah] [rbp-BFEh]
  unsigned __int16 v84; // [rsp+3Ch] [rbp-BFCh]
  __int16 v85; // [rsp+40h] [rbp-BF8h]
  unsigned __int16 v86; // [rsp+44h] [rbp-BF4h]
  unsigned __int16 v87; // [rsp+48h] [rbp-BF0h]
  unsigned __int16 v88; // [rsp+4Ch] [rbp-BECh]
  unsigned __int16 v89; // [rsp+4Eh] [rbp-BEAh]
  int v90; // [rsp+50h] [rbp-BE8h]
  unsigned int v91; // [rsp+54h] [rbp-BE4h]
  size_t pcchLength; // [rsp+58h] [rbp-BE0h] BYREF
  int v93; // [rsp+60h] [rbp-BD8h] BYREF
  int v94; // [rsp+64h] [rbp-BD4h]
  __int16 v95; // [rsp+68h] [rbp-BD0h]
  int v96; // [rsp+6Ch] [rbp-BCCh] BYREF
  __int64 v97; // [rsp+70h] [rbp-BC8h]
  __int64 v98; // [rsp+78h] [rbp-BC0h]
  __int64 v99; // [rsp+80h] [rbp-BB8h]
  __int64 v100; // [rsp+88h] [rbp-BB0h]
  __int64 v101; // [rsp+90h] [rbp-BA8h]
  char *v102; // [rsp+98h] [rbp-BA0h]
  __int64 v103; // [rsp+A0h] [rbp-B98h]
  __int64 v104; // [rsp+A8h] [rbp-B90h]
  __int128 v105; // [rsp+B0h] [rbp-B88h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+C0h] [rbp-B78h] BYREF
  _QWORD v107[38]; // [rsp+D0h] [rbp-B68h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+200h] [rbp-A38h] BYREF
  __int64 v109; // [rsp+210h] [rbp-A28h]
  int v110; // [rsp+218h] [rbp-A20h]
  int v111; // [rsp+21Ch] [rbp-A1Ch]
  _WORD *v112; // [rsp+220h] [rbp-A18h]
  __int64 v113; // [rsp+228h] [rbp-A10h]
  __int64 v114; // [rsp+230h] [rbp-A08h]
  int v115; // [rsp+238h] [rbp-A00h]
  int v116; // [rsp+23Ch] [rbp-9FCh]
  _WORD *v117; // [rsp+240h] [rbp-9F8h]
  __int64 v118; // [rsp+248h] [rbp-9F0h]
  __int64 v119; // [rsp+250h] [rbp-9E8h]
  int v120; // [rsp+258h] [rbp-9E0h]
  int v121; // [rsp+25Ch] [rbp-9DCh]
  _WORD *v122; // [rsp+260h] [rbp-9D8h]
  __int64 v123; // [rsp+268h] [rbp-9D0h]
  __int64 v124; // [rsp+270h] [rbp-9C8h]
  __int64 v125; // [rsp+278h] [rbp-9C0h]
  __int64 v126; // [rsp+280h] [rbp-9B8h]
  int v127; // [rsp+288h] [rbp-9B0h]
  int v128; // [rsp+28Ch] [rbp-9ACh]
  _WORD *v129; // [rsp+290h] [rbp-9A8h]
  __int64 v130; // [rsp+298h] [rbp-9A0h]
  __int64 v131; // [rsp+2A0h] [rbp-998h]
  int v132; // [rsp+2A8h] [rbp-990h]
  int v133; // [rsp+2ACh] [rbp-98Ch]
  _WORD *v134; // [rsp+2B0h] [rbp-988h]
  __int64 v135; // [rsp+2B8h] [rbp-980h]
  __int64 v136; // [rsp+2C0h] [rbp-978h]
  int v137; // [rsp+2C8h] [rbp-970h]
  int v138; // [rsp+2CCh] [rbp-96Ch]
  _WORD *v139; // [rsp+2D0h] [rbp-968h]
  __int64 v140; // [rsp+2D8h] [rbp-960h]
  __int64 v141; // [rsp+2E0h] [rbp-958h]
  int v142; // [rsp+2E8h] [rbp-950h]
  int v143; // [rsp+2ECh] [rbp-94Ch]
  _WORD *v144; // [rsp+2F0h] [rbp-948h]
  __int64 v145; // [rsp+2F8h] [rbp-940h]
  int *v146; // [rsp+300h] [rbp-938h]
  __int64 v147; // [rsp+308h] [rbp-930h]
  __int64 v148; // [rsp+310h] [rbp-928h]
  int v149; // [rsp+318h] [rbp-920h]
  int v150; // [rsp+31Ch] [rbp-91Ch]
  _WORD *v151; // [rsp+320h] [rbp-918h]
  __int64 v152; // [rsp+328h] [rbp-910h]
  _QWORD v153[64]; // [rsp+A00h] [rbp-238h] BYREF

  v98 = a1;
  v104 = a1;
  v4 = *(_QWORD *)(a1 + 96);
  v97 = v4;
  v103 = v4;
  EventDescriptor = 0LL;
  v82 = 0;
  v80[0] = 0;
  v96 = 45;
  pcchLength = 0LL;
  v93 = 0;
  memset(v107, 0, sizeof(v107));
  v105 = 0LL;
  memset(v153, 0, sizeof(v153));
  v5 = 0;
  v83 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 176LL), *(_QWORD *)(v4 + 72), 0);
    v82 = 1;
    UserData.Ptr = v4 + 7904;
    *(_QWORD *)&UserData.Size = 16LL;
    v6 = *a2;
    v109 = *((_QWORD *)a2 + 1);
    v110 = v6;
    v111 = 0;
    v112 = v80;
    v113 = 2LL;
    v7 = *(_QWORD *)(v4 + 248);
    v8 = *(unsigned __int16 *)(v7 + 6);
    if ( v8 > 0x40 || (v9 = *(unsigned __int16 *)(v7 + 6), (v8 & 1) != 0) )
    {
      v9 = 0;
    }
    v114 = v7 + 32;
    v115 = v9;
    v116 = 0;
    v117 = v80;
    v118 = 2LL;
    v10 = *(unsigned __int16 *)(v4 + 7936);
    v119 = *(_QWORD *)(v4 + 7944);
    v120 = v10;
    v121 = 0;
    v122 = v80;
    v123 = 2LL;
    v124 = v4 + 7888;
    v125 = 16LL;
    v11 = *(unsigned __int16 *)(v4 + 6744);
    v126 = *(_QWORD *)(v4 + 6752);
    v127 = v11;
    v128 = 0;
    v129 = v80;
    v130 = 2LL;
    v12 = *(unsigned __int16 *)(v4 + 6760);
    v131 = *(_QWORD *)(v4 + 6768);
    v132 = v12;
    v133 = 0;
    v134 = v80;
    v135 = 2LL;
    v13 = *(unsigned __int16 *)(v4 + 6776);
    v136 = *(_QWORD *)(v4 + 6784);
    v137 = v13;
    v138 = 0;
    v139 = v80;
    v140 = 2LL;
    v14 = *(unsigned __int16 *)(v4 + 6792);
    v141 = *(_QWORD *)(v4 + 6800);
    v142 = v14;
    v143 = 0;
    v144 = v80;
    v145 = 2LL;
    v15 = *(_DWORD *)(v4 + 6740);
    if ( (unsigned int)(v15 - 1) > 0x12 )
    {
      v15 = 0;
    }
    v93 = v15;
    v146 = &v93;
    v147 = 4LL;
    v16 = *(unsigned __int16 *)(v4 + 6808);
    v148 = *(_QWORD *)(v4 + 6816);
    v149 = v16;
    v150 = 0;
    v151 = v80;
    v152 = 2LL;
    v17 = 0;
    v90 = 0;
    v85 = 0;
    if ( *(_QWORD *)(v4 + 528) )
    {
      *(_QWORD *)&v105 = *(_QWORD *)(v4 + 528);
      v17 = 1;
      v90 = 1;
      v85 = 1;
    }
    v18 = *(_QWORD *)(v4 + 536);
    if ( v18 )
    {
      *((_QWORD *)&v105 + (unsigned __int16)v17) = v18;
      LOWORD(v17) = v17 + 1;
      v90 = v17;
      v85 = v17;
    }
    if ( (unsigned __int16)v17 > 1u )
    {
      EventDescriptor = (EVENT_DESCRIPTOR)NTFS_TIERED_CACHED_RUNS_STATS;
      v94 = 13;
    }
    else
    {
      EventDescriptor = (EVENT_DESCRIPTOR)NTFS_CACHED_RUNS_STATS;
      v94 = 11;
    }
    v19 = 0;
    v20 = 19;
    while ( 1 )
    {
      v84 = v19;
      if ( v19 >= (unsigned __int16)v17 )
      {
        break;
      }
      v21 = v19;
      v22 = *((_QWORD *)&v105 + v19);
      v101 = v22;
      if ( (unsigned __int16)v17 > 1u )
      {
        if ( v20 < 0x80 )
        {
          ++v20;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v74 = *(unsigned __int16 *)(v22 + 48);
        v75 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v75) = *(_QWORD *)(v22 + 56);
        *(&UserData.Size + 2 * v75) = v74;
        *(&UserData.Reserved + 2 * v75) = 0;
        if ( v20 < 0x80 )
        {
          ++v20;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v76 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v76) = (ULONGLONG)v80;
        *(&UserData.Size + 2 * v76) = 2;
        *(&UserData.Reserved + 2 * v76) = 0;
      }
      if ( v20 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v20;
      }
      v23 = 2LL * (v20 - 1);
      *(&UserData.Ptr + v23) = v22 + 64;
      *((_QWORD *)&UserData.Size + v23) = 4LL;
      if ( v20 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v20;
      }
      v24 = 2LL * (v20 - 1);
      v25 = 19 * v21;
      *(&UserData.Ptr + v24) = (ULONGLONG)&v107[19 * v21];
      *((_QWORD *)&UserData.Size + v24) = 4LL;
      for ( i = 0; ; ++i )
      {
        v81 = i;
        if ( i > 31 )
        {
          break;
        }
        if ( *(_QWORD *)(v22 + 8LL * i + 168) )
        {
          ++BYTE4(v107[19 * v21]);
        }
      }
      v43 = 119 - v94 * ((unsigned __int16)v17 - v84 - 1) - v20;
      v102 = (char *)&v107[v25] + 4;
      if ( v43 <= 0 )
      {
        v43 = 0;
      }
      v44 = v43 / 6;
      v40 = (unsigned __int8 *)&v107[v25] + 5;
      v45 = BYTE4(v107[v25]);
      if ( v45 >= v44 )
      {
        v45 = v44;
      }
      *v40 = v45;
      v91 = v5;
      if ( v5 + (unsigned int)v45 > 0x10 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"CachedRunsInfo array too small\"");
        *v40 = 16 - v5;
      }
      v89 = v5;
      v46 = 0;
      v81 = 0;
      while ( v46 <= 31 )
      {
        v47 = *(_QWORD *)(v22 + 8LL * v46 + 168);
        if ( v47 )
        {
          v27 = 0;
          v86 = 0;
          v28 = 0LL;
          v99 = 0LL;
          for ( j = 0; j < *(_WORD *)(v47 + 62); ++j )
          {
            v30 = *(_QWORD *)(*(_QWORD *)(v47 + 8) + 24LL * j + 8);
            if ( v30 )
            {
              v86 = ++v27;
              if ( v28 < v30 )
              {
                v28 = v30;
              }
              v99 = v28;
            }
          }
          v31 = v28 << *(_BYTE *)(v4 + 488);
          v99 = v31;
          v32 = 0;
          v87 = 0;
          for ( k = 1LL; ; LOWORD(k) = k + 1 )
          {
            v34 = *(_WORD *)(v47 + 68);
            if ( (unsigned __int16)k >= v34 )
            {
              break;
            }
            if ( *(_WORD *)(*(_QWORD *)(v47 + 24) + 2LL * v32) < *(_WORD *)(*(_QWORD *)(v47 + 24)
                                                                          + 2LL * (unsigned __int16)k) )
            {
              v32 = k;
            }
            v87 = v32;
          }
          v100 = 1LL << *(_BYTE *)(v47 + 70);
          v88 = *(_WORD *)(*(_QWORD *)(v47 + 24) + 2LL * v32);
          if ( v32 )
          {
            MaxLengthForCachedBin = NtfsGetMaxLengthForCachedBin(v98, k, v34, (unsigned __int16)(v32 - 1));
            v36 = (MaxLengthForCachedBin + 1) << *(_BYTE *)(v97 + 488);
          }
          else
          {
            v36 = 0LL;
          }
          v37 = NtfsGetMaxLengthForCachedBin(v98, k, *(_WORD *)(v47 + 68), v32);
          if ( v37 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v37 <<= *(_BYTE *)(v97 + 488);
          }
          v38 = v86;
          LODWORD(v107[v25]) += v86;
          v39 = v88;
          if ( HIWORD(v107[v25]) < v88 )
          {
            HIWORD(v107[v25]) = v88;
            v107[v25 + 1] = v36;
            v107[v25 + 2] = v37;
          }
          if ( v107[v25 + 3] < v31 )
          {
            v107[v25 + 3] = v31;
          }
          v40 = (unsigned __int8 *)&v107[v25] + 5;
          v41 = v83;
          if ( v83 < v91 + BYTE5(v107[v25]) )
          {
            v42 = 4LL * v83;
            LODWORD(v153[v42]) = v100;
            WORD2(v153[v42]) = v38;
            v153[v42 + 3] = v31;
            HIWORD(v153[v42]) = v39;
            v153[v42 + 1] = v36;
            v153[v42 + 2] = v37;
            v83 = v41 + 1;
            v95 = v41 + 1;
          }
          v22 = v101;
          v4 = v97;
        }
        else
        {
          v40 = (unsigned __int8 *)&v107[v25] + 5;
        }
        v81 = ++v46;
      }
      if ( v20 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v20;
      }
      v48 = 2LL * (v20 - 1);
      *(&UserData.Ptr + v48) = (ULONGLONG)&v107[v25 + 3];
      *((_QWORD *)&UserData.Size + v48) = 8LL;
      if ( IoPerfPrintByteSizeW(v107[v25 + 3], (unsigned __int16 *)&v107[v25 + 14]) < 0
        || RtlStringCchLengthW((STRSAFE_PCNZWCH)&v107[v25 + 14], 0x14uLL, &pcchLength) < 0 )
      {
        if ( v20 < 0x80 )
        {
          ++v20;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v77 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v77) = (ULONGLONG)v80;
        *((_QWORD *)&UserData.Size + v77) = 2LL;
      }
      else
      {
        if ( v20 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        else
        {
          ++v20;
        }
        v49 = 2 * pcchLength + 2;
        v50 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v50) = (ULONGLONG)&v107[v25 + 14];
        *(&UserData.Size + 2 * v50) = v49;
        *(&UserData.Reserved + 2 * v50) = 0;
      }
      if ( v20 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v20;
      }
      v51 = 2LL * (v20 - 1);
      *(&UserData.Ptr + v51) = (ULONGLONG)&v107[v25] + 6;
      *((_QWORD *)&UserData.Size + v51) = 2LL;
      if ( v20 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v20;
      }
      v52 = 2LL * (v20 - 1);
      *(&UserData.Ptr + v52) = (ULONGLONG)&v107[v25 + 1];
      *((_QWORD *)&UserData.Size + v52) = 8LL;
      if ( IoPerfPrintByteSizeW(v107[v25 + 1], (unsigned __int16 *)&v107[v25 + 4]) < 0
        || RtlStringCchLengthW((STRSAFE_PCNZWCH)&v107[v25 + 4], 0x14uLL, &pcchLength) < 0 )
      {
        if ( v20 < 0x80 )
        {
          ++v20;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v78 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v78) = (ULONGLONG)v80;
        *((_QWORD *)&UserData.Size + v78) = 2LL;
      }
      else
      {
        if ( v20 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        else
        {
          ++v20;
        }
        v53 = 2 * pcchLength + 2;
        v54 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v54) = (ULONGLONG)&v107[v25 + 4];
        *(&UserData.Size + 2 * v54) = v53;
        *(&UserData.Reserved + 2 * v54) = 0;
      }
      if ( v20 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v20;
      }
      v55 = 2LL * (v20 - 1);
      *(&UserData.Ptr + v55) = (ULONGLONG)&v107[v25 + 2];
      *((_QWORD *)&UserData.Size + v55) = 8LL;
      v56 = v107[v25 + 2];
      if ( v56 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v20 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        else
        {
          ++v20;
        }
        v57 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v57) = (ULONGLONG)&v96;
        *((_QWORD *)&UserData.Size + v57) = 4LL;
      }
      else if ( IoPerfPrintByteSizeW(v56, (unsigned __int16 *)&v107[v25 + 9]) < 0
             || RtlStringCchLengthW((STRSAFE_PCNZWCH)&v107[v25 + 9], 0x14uLL, &pcchLength) < 0 )
      {
        if ( v20 < 0x80 )
        {
          ++v20;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        v79 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v79) = (ULONGLONG)v80;
        *((_QWORD *)&UserData.Size + v79) = 2LL;
      }
      else
      {
        if ( v20 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        else
        {
          ++v20;
        }
        v72 = 2 * pcchLength + 2;
        v73 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v73) = (ULONGLONG)&v107[v25 + 9];
        *(&UserData.Size + 2 * v73) = v72;
        *(&UserData.Reserved + 2 * v73) = 0;
      }
      if ( v20 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v20;
      }
      v58 = 2LL * (v20 - 1);
      *(&UserData.Ptr + v58) = (ULONGLONG)v102;
      *((_QWORD *)&UserData.Size + v58) = 1LL;
      if ( v20 >= 0x80 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      }
      else
      {
        ++v20;
      }
      v59 = 2LL * (v20 - 1);
      *(&UserData.Ptr + v59) = (ULONGLONG)v40;
      *((_QWORD *)&UserData.Size + v59) = 1LL;
      v60 = v89;
      v61 = v89;
      v5 = v83;
      while ( v61 < v5 )
      {
        if ( v20 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        else
        {
          ++v20;
        }
        v67 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v67) = (ULONGLONG)&v153[4 * v61];
        *((_QWORD *)&UserData.Size + v67) = 4LL;
        ++v61;
      }
      for ( m = v60; m < v5; ++m )
      {
        if ( v20 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        else
        {
          ++v20;
        }
        v68 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v68) = (ULONGLONG)&v153[4 * m] + 4;
        *((_QWORD *)&UserData.Size + v68) = 2LL;
      }
      for ( n = v60; n < v5; ++n )
      {
        if ( v20 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        else
        {
          ++v20;
        }
        v69 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v69) = (ULONGLONG)&v153[4 * n + 3];
        *((_QWORD *)&UserData.Size + v69) = 8LL;
      }
      for ( ii = v60; ii < v5; ++ii )
      {
        if ( v20 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        else
        {
          ++v20;
        }
        v70 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v70) = (ULONGLONG)&v153[4 * ii] + 6;
        *((_QWORD *)&UserData.Size + v70) = 2LL;
      }
      for ( jj = v60; jj < v5; ++jj )
      {
        if ( v20 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        else
        {
          ++v20;
        }
        v71 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v71) = (ULONGLONG)&v153[4 * jj + 1];
        *((_QWORD *)&UserData.Size + v71) = 8LL;
      }
      while ( v60 < v5 )
      {
        if ( v20 >= 0x80 )
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        }
        else
        {
          ++v20;
        }
        v66 = 2LL * (v20 - 1);
        *(&UserData.Ptr + v66) = (ULONGLONG)&v153[4 * v60 + 2];
        *((_QWORD *)&UserData.Size + v66) = 8LL;
        ++v60;
      }
      v19 = v84 + 1;
      LOWORD(v17) = v90;
    }
    v91 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, v20, &UserData);
    if ( NtfsStatusDebugFlags
      && v91
      && v91 != 294
      && v91 - 298 > 1
      && v91 < 0xFFFFFFED
      && v91 != -1073741608
      && v91 != -1073741802
      && v91 != -1073741807
      && v91 + 2147483643 > 1
      && v91 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v91, 0x41A3Au);
    }
    NtfsReleaseFcbEx(v98, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 176LL), 0);
  }
}
