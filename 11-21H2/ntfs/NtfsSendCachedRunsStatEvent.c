/*
 * XREFs of NtfsSendCachedRunsStatEvent @ 0x1C019A568
 * Callers:
 *     NtfsScanBitmapEventWorker @ 0x1C019A210 (NtfsScanBitmapEventWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     RtlStringCchLengthW @ 0x1C0028394 (RtlStringCchLengthW.c)
 *     FsLibPrintByteSize @ 0x1C0033708 (FsLibPrintByteSize.c)
 *     NtfsGetMaxLengthForCachedBin @ 0x1C0033A24 (NtfsGetMaxLengthForCachedBin.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

void __fastcall NtfsSendCachedRunsStatEvent(__int64 a1, unsigned __int16 *a2)
{
  __int64 v4; // r13
  int v5; // ecx
  __int64 v6; // rdx
  unsigned int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // r12d
  __int64 v17; // rcx
  unsigned __int16 v18; // ax
  ULONG v19; // ebx
  __int64 v20; // r14
  __int64 v21; // r15
  unsigned int v22; // edi
  __int64 v23; // rcx
  unsigned int v24; // esi
  __int64 v25; // rdx
  char i; // cl
  __int64 v27; // rbx
  unsigned __int16 v28; // di
  int k; // edx
  unsigned __int16 v30; // r8
  unsigned __int16 v31; // r13
  __int64 MaxLengthForCachedBin; // rax
  __int64 v33; // r15
  __int64 v34; // rdx
  __int64 v35; // rcx
  unsigned __int16 v36; // di
  __int64 v37; // rax
  int v38; // edx
  int v39; // edx
  unsigned __int8 v40; // cl
  unsigned __int16 v41; // di
  char v42; // bl
  char v43; // r14
  __int64 v44; // rsi
  unsigned __int16 v45; // r12
  __int64 v46; // rbx
  unsigned __int16 j; // dx
  __int64 v48; // r8
  unsigned int v49; // esi
  unsigned int v50; // edi
  __int64 v51; // rcx
  unsigned __int64 v52; // r12
  __int64 v53; // r14
  unsigned int v54; // ebx
  int v55; // edx
  __int64 v56; // rcx
  unsigned int v57; // esi
  __int64 v58; // rcx
  unsigned int v59; // edi
  __int64 v60; // rcx
  unsigned int v61; // ebx
  int v62; // edx
  __int64 v63; // rcx
  unsigned int v64; // edi
  __int64 v65; // rcx
  __int64 v66; // rcx
  unsigned int v67; // ebx
  __int64 v68; // rcx
  unsigned int v69; // edi
  __int64 v70; // rcx
  __int64 v71; // rcx
  unsigned __int16 v72; // r15
  unsigned __int16 v73; // di
  unsigned __int16 v74; // r14
  unsigned int v75; // esi
  unsigned __int16 m; // di
  unsigned int v77; // esi
  unsigned __int16 n; // di
  unsigned int v79; // esi
  unsigned __int16 ii; // di
  unsigned int v81; // esi
  unsigned __int16 jj; // di
  unsigned int v83; // esi
  unsigned int v84; // edi
  __int64 v85; // rcx
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // rcx
  int v91; // edx
  __int64 v92; // rcx
  unsigned int v93; // edi
  int v94; // r8d
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // rcx
  _WORD v100[2]; // [rsp+34h] [rbp-C14h] BYREF
  char v101; // [rsp+38h] [rbp-C10h]
  char v102; // [rsp+39h] [rbp-C0Fh]
  unsigned __int16 v103; // [rsp+3Ch] [rbp-C0Ch]
  unsigned __int16 v104; // [rsp+40h] [rbp-C08h]
  __int16 v105; // [rsp+44h] [rbp-C04h]
  unsigned __int16 v106; // [rsp+48h] [rbp-C00h]
  __int16 v107; // [rsp+4Ch] [rbp-BFCh]
  unsigned __int16 v108; // [rsp+50h] [rbp-BF8h]
  int v109; // [rsp+54h] [rbp-BF4h]
  unsigned int v110; // [rsp+58h] [rbp-BF0h]
  size_t pcchLength; // [rsp+60h] [rbp-BE8h] BYREF
  int v112; // [rsp+68h] [rbp-BE0h] BYREF
  int v113; // [rsp+6Ch] [rbp-BDCh]
  __int16 v114; // [rsp+70h] [rbp-BD8h]
  int v115; // [rsp+74h] [rbp-BD4h] BYREF
  __int64 v116; // [rsp+78h] [rbp-BD0h]
  __int64 v117; // [rsp+80h] [rbp-BC8h]
  __int64 v118; // [rsp+88h] [rbp-BC0h]
  __int64 v119; // [rsp+90h] [rbp-BB8h]
  __int64 v120; // [rsp+98h] [rbp-BB0h]
  unsigned __int64 v121; // [rsp+A0h] [rbp-BA8h]
  __int64 v122; // [rsp+A8h] [rbp-BA0h]
  __int64 v123; // [rsp+B0h] [rbp-B98h]
  __int128 v124; // [rsp+B8h] [rbp-B90h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+C8h] [rbp-B80h] BYREF
  _QWORD v126[38]; // [rsp+E0h] [rbp-B68h] BYREF
  __int64 UserData; // [rsp+210h] [rbp-A38h] BYREF
  _QWORD v128[2]; // [rsp+218h] [rbp-A30h]
  int v129; // [rsp+228h] [rbp-A20h]
  int v130; // [rsp+22Ch] [rbp-A1Ch]
  _WORD *v131; // [rsp+230h] [rbp-A18h]
  __int64 v132; // [rsp+238h] [rbp-A10h]
  __int64 v133; // [rsp+240h] [rbp-A08h]
  int v134; // [rsp+248h] [rbp-A00h]
  int v135; // [rsp+24Ch] [rbp-9FCh]
  _WORD *v136; // [rsp+250h] [rbp-9F8h]
  __int64 v137; // [rsp+258h] [rbp-9F0h]
  __int64 v138; // [rsp+260h] [rbp-9E8h]
  int v139; // [rsp+268h] [rbp-9E0h]
  int v140; // [rsp+26Ch] [rbp-9DCh]
  _WORD *v141; // [rsp+270h] [rbp-9D8h]
  __int64 v142; // [rsp+278h] [rbp-9D0h]
  __int64 v143; // [rsp+280h] [rbp-9C8h]
  __int64 v144; // [rsp+288h] [rbp-9C0h]
  __int64 v145; // [rsp+290h] [rbp-9B8h]
  int v146; // [rsp+298h] [rbp-9B0h]
  int v147; // [rsp+29Ch] [rbp-9ACh]
  _WORD *v148; // [rsp+2A0h] [rbp-9A8h]
  __int64 v149; // [rsp+2A8h] [rbp-9A0h]
  __int64 v150; // [rsp+2B0h] [rbp-998h]
  int v151; // [rsp+2B8h] [rbp-990h]
  int v152; // [rsp+2BCh] [rbp-98Ch]
  _WORD *v153; // [rsp+2C0h] [rbp-988h]
  __int64 v154; // [rsp+2C8h] [rbp-980h]
  __int64 v155; // [rsp+2D0h] [rbp-978h]
  int v156; // [rsp+2D8h] [rbp-970h]
  int v157; // [rsp+2DCh] [rbp-96Ch]
  _WORD *v158; // [rsp+2E0h] [rbp-968h]
  __int64 v159; // [rsp+2E8h] [rbp-960h]
  __int64 v160; // [rsp+2F0h] [rbp-958h]
  int v161; // [rsp+2F8h] [rbp-950h]
  int v162; // [rsp+2FCh] [rbp-94Ch]
  _WORD *v163; // [rsp+300h] [rbp-948h]
  __int64 v164; // [rsp+308h] [rbp-940h]
  int *v165; // [rsp+310h] [rbp-938h]
  __int64 v166; // [rsp+318h] [rbp-930h]
  __int64 v167; // [rsp+320h] [rbp-928h]
  int v168; // [rsp+328h] [rbp-920h]
  int v169; // [rsp+32Ch] [rbp-91Ch]
  _WORD *v170; // [rsp+330h] [rbp-918h]
  __int64 v171; // [rsp+338h] [rbp-910h]
  _QWORD v172[64]; // [rsp+A10h] [rbp-238h] BYREF

  v117 = a1;
  v123 = a1;
  v4 = *(_QWORD *)(a1 + 96);
  v116 = v4;
  v122 = v4;
  EventDescriptor = 0LL;
  v102 = 0;
  v100[0] = 0;
  v115 = 45;
  pcchLength = 0LL;
  v112 = 0;
  memset(v126, 0, sizeof(v126));
  v124 = 0LL;
  memset(v172, 0, sizeof(v172));
  v104 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 176LL), *(_QWORD *)(v4 + 72), 0);
    v102 = 1;
    UserData = v4 + 7888;
    v128[0] = 16LL;
    v5 = *a2;
    v128[1] = *((_QWORD *)a2 + 1);
    v129 = v5;
    v130 = 0;
    v131 = v100;
    v132 = 2LL;
    v6 = *(_QWORD *)(v4 + 248);
    v7 = *(unsigned __int16 *)(v6 + 6);
    if ( v7 > 0x40 || (v8 = *(unsigned __int16 *)(v6 + 6), (v7 & 1) != 0) )
      v8 = 0;
    v133 = v6 + 32;
    v134 = v8;
    v135 = 0;
    v136 = v100;
    v137 = 2LL;
    v9 = *(unsigned __int16 *)(v4 + 7920);
    v138 = *(_QWORD *)(v4 + 7928);
    v139 = v9;
    v140 = 0;
    v141 = v100;
    v142 = 2LL;
    v143 = v4 + 7872;
    v144 = 16LL;
    v10 = *(unsigned __int16 *)(v4 + 6728);
    v145 = *(_QWORD *)(v4 + 6736);
    v146 = v10;
    v147 = 0;
    v148 = v100;
    v149 = 2LL;
    v11 = *(unsigned __int16 *)(v4 + 6744);
    v150 = *(_QWORD *)(v4 + 6752);
    v151 = v11;
    v152 = 0;
    v153 = v100;
    v154 = 2LL;
    v12 = *(unsigned __int16 *)(v4 + 6760);
    v155 = *(_QWORD *)(v4 + 6768);
    v156 = v12;
    v157 = 0;
    v158 = v100;
    v159 = 2LL;
    v13 = *(unsigned __int16 *)(v4 + 6776);
    v160 = *(_QWORD *)(v4 + 6784);
    v161 = v13;
    v162 = 0;
    v163 = v100;
    v164 = 2LL;
    v14 = *(_DWORD *)(v4 + 6724);
    if ( (unsigned int)(v14 - 1) > 0x12 )
      v14 = 0;
    v112 = v14;
    v165 = &v112;
    v166 = 4LL;
    v15 = *(unsigned __int16 *)(v4 + 6792);
    v167 = *(_QWORD *)(v4 + 6800);
    v168 = v15;
    v169 = 0;
    v170 = v100;
    v171 = 2LL;
    v16 = 0;
    v109 = 0;
    v105 = 0;
    if ( *(_QWORD *)(v4 + 528) )
    {
      *(_QWORD *)&v124 = *(_QWORD *)(v4 + 528);
      v16 = 1;
      v109 = 1;
      v105 = 1;
    }
    v17 = *(_QWORD *)(v4 + 536);
    if ( v17 )
    {
      *((_QWORD *)&v124 + (unsigned __int16)v16) = v17;
      LOWORD(v16) = v16 + 1;
      v109 = v16;
      v105 = v16;
    }
    if ( (unsigned __int16)v16 > 1u )
    {
      EventDescriptor = (EVENT_DESCRIPTOR)NTFS_TIERED_CACHED_RUNS_STATS;
      v113 = 13;
    }
    else
    {
      EventDescriptor = (EVENT_DESCRIPTOR)NTFS_CACHED_RUNS_STATS;
      v113 = 11;
    }
    v18 = 0;
    v19 = 19;
    while ( 1 )
    {
      v103 = v18;
      if ( v18 >= (unsigned __int16)v16 )
        break;
      v20 = v18;
      v21 = *((_QWORD *)&v124 + v18);
      v120 = v21;
      if ( (unsigned __int16)v16 > 1u )
      {
        if ( v19 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v93 = v19 + 1;
        if ( v19 >= 0x80 )
          v93 = v19;
        v94 = *(unsigned __int16 *)(v21 + 48);
        v95 = 2LL * (v93 - 1);
        v128[v95 - 1] = *(_QWORD *)(v21 + 56);
        LODWORD(v128[v95]) = v94;
        HIDWORD(v128[v95]) = 0;
        if ( v93 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v19 = v93 + 1;
        if ( v93 >= 0x80 )
          v19 = v93;
        v96 = 2LL * (v19 - 1);
        v128[v96 - 1] = v100;
        v128[v96] = 2LL;
      }
      if ( v19 >= 0x80 )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      v22 = v19 + 1;
      if ( v19 >= 0x80 )
        v22 = v19;
      v23 = 2LL * (v22 - 1);
      v128[v23 - 1] = v21 + 64;
      v128[v23] = 4LL;
      if ( v22 >= 0x80 )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      v24 = v22 + 1;
      if ( v22 >= 0x80 )
        v24 = v22;
      v110 = v24;
      v25 = 2LL * (v24 - 1);
      v128[v25 - 1] = &v126[19 * v20];
      v128[v25] = 4LL;
      for ( i = 0; ; ++i )
      {
        v101 = i;
        if ( i > 31 )
          break;
        if ( *(_QWORD *)(v21 + 8LL * i + 168) )
          ++BYTE4(v126[19 * v20]);
      }
      v38 = 119 - v113 * ((unsigned __int16)v16 - v103 - 1) - v24;
      v121 = 152 * v20;
      if ( v38 <= 0 )
        v38 = 0;
      v39 = v38 / 6;
      v40 = BYTE4(v126[19 * v20]);
      if ( v40 >= v39 )
        v40 = v39;
      BYTE5(v126[19 * v20]) = v40;
      v41 = v104;
      v42 = v104;
      if ( v104 + (unsigned int)v40 > 0x10 )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"CachedRunsInfo array too small\"");
        BYTE5(v126[19 * v20]) = 16 - v42;
      }
      v106 = v41;
      v43 = 0;
      v101 = 0;
      while ( v43 <= 31 )
      {
        v44 = *(_QWORD *)(v21 + 8LL * v43 + 168);
        if ( v44 )
        {
          v45 = 0;
          v107 = 0;
          v46 = 0LL;
          v118 = 0LL;
          for ( j = 0; j < *(_WORD *)(v44 + 62); ++j )
          {
            v48 = *(_QWORD *)(*(_QWORD *)(v44 + 8) + 24LL * j + 8);
            if ( v48 )
            {
              v107 = ++v45;
              if ( v46 < v48 )
                v46 = v48;
              v118 = v46;
            }
          }
          v27 = v46 << *(_BYTE *)(v4 + 488);
          v118 = v27;
          v28 = 0;
          v108 = 0;
          for ( k = 1; ; LOWORD(k) = k + 1 )
          {
            v30 = *(_WORD *)(v44 + 68);
            if ( (unsigned __int16)k >= v30 )
              break;
            if ( *(_WORD *)(*(_QWORD *)(v44 + 24) + 2LL * v28) < *(_WORD *)(*(_QWORD *)(v44 + 24)
                                                                          + 2LL * (unsigned __int16)k) )
              v28 = k;
            v108 = v28;
          }
          v119 = 1LL << *(_BYTE *)(v44 + 70);
          v31 = *(_WORD *)(*(_QWORD *)(v44 + 24) + 2LL * v28);
          if ( v28 )
          {
            MaxLengthForCachedBin = NtfsGetMaxLengthForCachedBin(v117, k, v30, v28 - 1);
            v33 = (MaxLengthForCachedBin + 1) << *(_BYTE *)(v116 + 488);
            v30 = *(_WORD *)(v44 + 68);
          }
          else
          {
            v33 = 0LL;
          }
          v34 = NtfsGetMaxLengthForCachedBin(v117, k, v30, v28);
          if ( v34 != 0x7FFFFFFFFFFFFFFFLL )
            v34 <<= *(_BYTE *)(v116 + 488);
          v35 = 19LL * v103;
          LODWORD(v126[v35]) += v45;
          if ( HIWORD(v126[v35]) < v31 )
          {
            HIWORD(v126[v35]) = v31;
            v126[v35 + 1] = v33;
            v126[v35 + 2] = v34;
          }
          if ( v126[v35 + 3] < v27 )
            v126[v35 + 3] = v27;
          v36 = v104;
          if ( v104 < v106 + (unsigned int)BYTE5(v126[v35]) )
          {
            v37 = 4LL * v104;
            LODWORD(v172[v37]) = v119;
            WORD2(v172[v37]) = v45;
            v172[v37 + 3] = v27;
            HIWORD(v172[v37]) = v31;
            v172[v37 + 1] = v33;
            v172[v37 + 2] = v34;
            v104 = v36 + 1;
            v114 = v36 + 1;
          }
          v21 = v120;
          v4 = v116;
        }
        v101 = ++v43;
      }
      v49 = v110;
      if ( v110 >= 0x80 )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      v50 = v49 + 1;
      if ( v49 >= 0x80 )
        v50 = v49;
      v51 = 2LL * (v50 - 1);
      v52 = v121;
      v128[v51 - 1] = &v126[v121 / 8 + 3];
      v128[v51] = 8LL;
      v53 = 19LL * v103;
      if ( FsLibPrintByteSize(v126[v53 + 3], (wchar_t *)((char *)&v126[14] + v52)) < 0
        || RtlStringCchLengthW((STRSAFE_PCNZWCH)((char *)&v126[14] + v52), 0x14uLL, &pcchLength) < 0 )
      {
        if ( v50 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v54 = v50 + 1;
        if ( v50 >= 0x80 )
          v54 = v50;
        v97 = 2LL * (v54 - 1);
        v128[v97 - 1] = v100;
        v128[v97] = 2LL;
      }
      else
      {
        if ( v50 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v54 = v50 + 1;
        if ( v50 >= 0x80 )
          v54 = v50;
        v55 = 2 * pcchLength + 2;
        v56 = 2LL * (v54 - 1);
        v128[v56 - 1] = (char *)&v126[14] + v52;
        LODWORD(v128[v56]) = v55;
        HIDWORD(v128[v56]) = 0;
      }
      if ( v54 >= 0x80 )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      v57 = v54 + 1;
      if ( v54 >= 0x80 )
        v57 = v54;
      v58 = 2LL * (v57 - 1);
      v128[v58 - 1] = (char *)v126 + v52 + 6;
      v128[v58] = 2LL;
      if ( v57 >= 0x80 )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      v59 = v57 + 1;
      if ( v57 >= 0x80 )
        v59 = v57;
      v60 = 2LL * (v59 - 1);
      v128[v60 - 1] = (char *)&v126[1] + v52;
      v128[v60] = 8LL;
      if ( FsLibPrintByteSize(v126[v53 + 1], (wchar_t *)((char *)&v126[4] + v52)) < 0
        || RtlStringCchLengthW((STRSAFE_PCNZWCH)((char *)&v126[4] + v52), 0x14uLL, &pcchLength) < 0 )
      {
        if ( v59 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v61 = v59 + 1;
        if ( v59 >= 0x80 )
          v61 = v59;
        v98 = 2LL * (v61 - 1);
        v128[v98 - 1] = v100;
        v128[v98] = 2LL;
      }
      else
      {
        if ( v59 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v61 = v59 + 1;
        if ( v59 >= 0x80 )
          v61 = v59;
        v62 = 2 * pcchLength + 2;
        v63 = 2LL * (v61 - 1);
        v128[v63 - 1] = (char *)&v126[4] + v52;
        LODWORD(v128[v63]) = v62;
        HIDWORD(v128[v63]) = 0;
      }
      if ( v61 >= 0x80 )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      v64 = v61 + 1;
      if ( v61 >= 0x80 )
        v64 = v61;
      v65 = 2LL * (v64 - 1);
      v128[v65 - 1] = (char *)&v126[2] + v52;
      v128[v65] = 8LL;
      v66 = v126[v53 + 2];
      if ( v66 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( v64 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v67 = v64 + 1;
        if ( v64 >= 0x80 )
          v67 = v64;
        v68 = 2LL * (v67 - 1);
        v128[v68 - 1] = &v115;
        v128[v68] = 4LL;
      }
      else if ( FsLibPrintByteSize(v66, (wchar_t *)((char *)&v126[9] + v52)) < 0
             || RtlStringCchLengthW((STRSAFE_PCNZWCH)((char *)&v126[9] + v52), 0x14uLL, &pcchLength) < 0 )
      {
        if ( v64 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v67 = v64 + 1;
        if ( v64 >= 0x80 )
          v67 = v64;
        v99 = 2LL * (v67 - 1);
        v128[v99 - 1] = v100;
        v128[v99] = 2LL;
      }
      else
      {
        if ( v64 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v67 = v64 + 1;
        if ( v64 >= 0x80 )
          v67 = v64;
        v91 = 2 * pcchLength + 2;
        v92 = 2LL * (v67 - 1);
        v128[v92 - 1] = (char *)&v126[9] + v52;
        LODWORD(v128[v92]) = v91;
        HIDWORD(v128[v92]) = 0;
      }
      if ( v67 >= 0x80 )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      v69 = v67 + 1;
      if ( v67 >= 0x80 )
        v69 = v67;
      v70 = 2LL * (v69 - 1);
      v128[v70 - 1] = (char *)v126 + v52 + 4;
      v128[v70] = 1LL;
      if ( v69 >= 0x80 )
        MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
      v19 = v69 + 1;
      if ( v69 >= 0x80 )
        v19 = v69;
      v71 = 2LL * (v19 - 1);
      v128[v71 - 1] = (char *)v126 + v52 + 5;
      v128[v71] = 1LL;
      v72 = v106;
      v73 = v106;
      v74 = v104;
      while ( 1 )
      {
        v75 = v19;
        if ( v73 >= v74 )
          break;
        if ( v19 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        ++v19;
        if ( v75 >= 0x80 )
          v19 = v75;
        v86 = 2LL * (v19 - 1);
        v128[v86 - 1] = &v172[4 * v73];
        v128[v86] = 4LL;
        ++v73;
      }
      for ( m = v72; ; ++m )
      {
        v77 = v19;
        if ( m >= v74 )
          break;
        if ( v19 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        ++v19;
        if ( v77 >= 0x80 )
          v19 = v77;
        v87 = 2LL * (v19 - 1);
        v128[v87 - 1] = (char *)&v172[4 * m] + 4;
        v128[v87] = 2LL;
      }
      for ( n = v72; ; ++n )
      {
        v79 = v19;
        if ( n >= v74 )
          break;
        if ( v19 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        ++v19;
        if ( v79 >= 0x80 )
          v19 = v79;
        v88 = 2LL * (v19 - 1);
        v128[v88 - 1] = &v172[4 * n + 3];
        v128[v88] = 8LL;
      }
      for ( ii = v72; ; ++ii )
      {
        v81 = v19;
        if ( ii >= v74 )
          break;
        if ( v19 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        ++v19;
        if ( v81 >= 0x80 )
          v19 = v81;
        v89 = 2LL * (v19 - 1);
        v128[v89 - 1] = (char *)&v172[4 * ii] + 6;
        v128[v89] = 2LL;
      }
      for ( jj = v72; ; ++jj )
      {
        v83 = v19;
        if ( jj >= v74 )
          break;
        if ( v19 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        ++v19;
        if ( v83 >= 0x80 )
          v19 = v83;
        v90 = 2LL * (v19 - 1);
        v128[v90 - 1] = &v172[4 * jj + 1];
        v128[v90] = 8LL;
      }
      while ( 1 )
      {
        v84 = v19;
        if ( v72 >= v74 )
          break;
        if ( v19 >= 0x80 )
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        ++v19;
        if ( v84 >= 0x80 )
          v19 = v84;
        v85 = 2LL * (v19 - 1);
        v128[v85 - 1] = &v172[4 * v72 + 2];
        v128[v85] = 8LL;
        ++v72;
      }
      v18 = v103 + 1;
      LOWORD(v16) = v109;
    }
    v110 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, v19, (PEVENT_DATA_DESCRIPTOR)&UserData);
    if ( NtfsStatusDebugFlags
      && v110
      && v110 != 294
      && v110 - 298 > 1
      && v110 < 0xFFFFFFED
      && v110 != -1073741608
      && v110 != -1073741802
      && v110 != -1073741807
      && v110 + 2147483643 > 1
      && v110 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v110, 0x4192Au);
    }
    NtfsReleaseFcbEx(v117, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 176LL), 0);
  }
}
