/*
 * XREFs of NtfsTelemetryFileLevelTrim
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxxxxxxxxxdxdxdxdxdx_EtwWriteTransfer
 *     memset
 *     NtfsRepairGetVolumeId
 *     NtfsTelemetrySortFileLevelTrimFailureStatusTable
 */

void __fastcall NtfsTelemetryFileLevelTrim(__int64 a1)
{
  _QWORD *v2; // rdi
  _OWORD *v3; // rax
  _OWORD *v4; // rcx
  __int64 v5; // rdx
  __int16 v6; // r10
  __int64 v7; // [rsp+98h] [rbp-860h]
  _BYTE v8[4]; // [rsp+300h] [rbp-5F8h] BYREF
  __int16 v9; // [rsp+304h] [rbp-5F4h] BYREF
  __int16 v10; // [rsp+308h] [rbp-5F0h] BYREF
  __int16 v11; // [rsp+30Ch] [rbp-5ECh] BYREF
  __int16 v12; // [rsp+310h] [rbp-5E8h] BYREF
  __int16 v13; // [rsp+314h] [rbp-5E4h] BYREF
  __int16 v14; // [rsp+318h] [rbp-5E0h] BYREF
  __int16 v15; // [rsp+31Ch] [rbp-5DCh] BYREF
  int v16; // [rsp+320h] [rbp-5D8h] BYREF
  PVOID P[2]; // [rsp+328h] [rbp-5D0h] BYREF
  __int64 v18; // [rsp+338h] [rbp-5C0h] BYREF
  __int64 v19; // [rsp+340h] [rbp-5B8h] BYREF
  __int64 v20; // [rsp+348h] [rbp-5B0h] BYREF
  __int64 v21; // [rsp+350h] [rbp-5A8h] BYREF
  __int64 v22; // [rsp+358h] [rbp-5A0h] BYREF
  __int64 v23; // [rsp+360h] [rbp-598h] BYREF
  __int64 v24; // [rsp+368h] [rbp-590h] BYREF
  __int64 v25; // [rsp+370h] [rbp-588h] BYREF
  __int64 v26; // [rsp+378h] [rbp-580h] BYREF
  __int64 v27; // [rsp+380h] [rbp-578h] BYREF
  __int64 v28; // [rsp+388h] [rbp-570h] BYREF
  __int64 v29; // [rsp+390h] [rbp-568h] BYREF
  __int64 v30; // [rsp+398h] [rbp-560h] BYREF
  _QWORD v31[94]; // [rsp+3A0h] [rbp-558h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+690h] [rbp-268h] BYREF
  __int64 *v33; // [rsp+6B0h] [rbp-248h]
  __int64 v34; // [rsp+6B8h] [rbp-240h]
  __int64 v35; // [rsp+6C0h] [rbp-238h]
  __int64 v36; // [rsp+6C8h] [rbp-230h]
  int *v37; // [rsp+6D0h] [rbp-228h]
  __int64 v38; // [rsp+6D8h] [rbp-220h]
  __int64 v39; // [rsp+6E0h] [rbp-218h]
  __int64 v40; // [rsp+6E8h] [rbp-210h]
  __int64 v41; // [rsp+6F0h] [rbp-208h]
  __int64 v42; // [rsp+6F8h] [rbp-200h]
  __int64 *v43; // [rsp+700h] [rbp-1F8h]
  __int64 v44; // [rsp+708h] [rbp-1F0h]
  __int64 *v45; // [rsp+710h] [rbp-1E8h]
  __int64 v46; // [rsp+718h] [rbp-1E0h]
  __int64 *v47; // [rsp+720h] [rbp-1D8h]
  __int64 v48; // [rsp+728h] [rbp-1D0h]
  __int64 *v49; // [rsp+730h] [rbp-1C8h]
  __int64 v50; // [rsp+738h] [rbp-1C0h]
  __int64 *v51; // [rsp+740h] [rbp-1B8h]
  __int64 v52; // [rsp+748h] [rbp-1B0h]
  __int64 *v53; // [rsp+750h] [rbp-1A8h]
  __int64 v54; // [rsp+758h] [rbp-1A0h]
  __int64 *v55; // [rsp+760h] [rbp-198h]
  __int64 v56; // [rsp+768h] [rbp-190h]
  __int64 *v57; // [rsp+770h] [rbp-188h]
  __int64 v58; // [rsp+778h] [rbp-180h]
  __int64 *v59; // [rsp+780h] [rbp-178h]
  __int64 v60; // [rsp+788h] [rbp-170h]
  __int64 *v61; // [rsp+790h] [rbp-168h]
  __int64 v62; // [rsp+798h] [rbp-160h]
  __int64 *v63; // [rsp+7A0h] [rbp-158h]
  __int64 v64; // [rsp+7A8h] [rbp-150h]
  __int64 *v65; // [rsp+7B0h] [rbp-148h]
  __int64 v66; // [rsp+7B8h] [rbp-140h]
  _BYTE v67[16]; // [rsp+7C0h] [rbp-138h] BYREF
  __int16 *v68; // [rsp+7D0h] [rbp-128h]
  __int64 v69; // [rsp+7D8h] [rbp-120h]
  _QWORD *v70; // [rsp+7E0h] [rbp-118h]
  __int64 v71; // [rsp+7E8h] [rbp-110h]
  __int16 *v72; // [rsp+7F0h] [rbp-108h]
  __int64 v73; // [rsp+7F8h] [rbp-100h]
  _QWORD *v74; // [rsp+800h] [rbp-F8h]
  __int64 v75; // [rsp+808h] [rbp-F0h]
  __int16 *v76; // [rsp+810h] [rbp-E8h]
  __int64 v77; // [rsp+818h] [rbp-E0h]
  _QWORD *v78; // [rsp+820h] [rbp-D8h]
  __int64 v79; // [rsp+828h] [rbp-D0h]
  __int16 *v80; // [rsp+830h] [rbp-C8h]
  __int64 v81; // [rsp+838h] [rbp-C0h]
  _QWORD *v82; // [rsp+840h] [rbp-B8h]
  __int64 v83; // [rsp+848h] [rbp-B0h]
  _BYTE v84[16]; // [rsp+850h] [rbp-A8h] BYREF
  __int16 *v85; // [rsp+860h] [rbp-98h]
  __int64 v86; // [rsp+868h] [rbp-90h]
  _QWORD *v87; // [rsp+870h] [rbp-88h]
  __int64 v88; // [rsp+878h] [rbp-80h]
  __int16 *v89; // [rsp+880h] [rbp-78h]
  __int64 v90; // [rsp+888h] [rbp-70h]
  _QWORD *v91; // [rsp+890h] [rbp-68h]
  __int64 v92; // [rsp+898h] [rbp-60h]
  __int16 *v93; // [rsp+8A0h] [rbp-58h]
  __int64 v94; // [rsp+8A8h] [rbp-50h]
  _QWORD *v95; // [rsp+8B0h] [rbp-48h]
  __int64 v96; // [rsp+8B8h] [rbp-40h]

  memset(v31, 0, 0x2E8uLL);
  *(_OWORD *)P = 0LL;
  v8[0] = 0;
  v2 = (_QWORD *)(a1 + 9776);
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 9776) >= qword_1C00A7D60
    && *(_QWORD *)(a1 + 9784) )
  {
    NtfsRepairGetVolumeId(0LL, a1, 1, (UNICODE_STRING *)P, v8);
    if ( !*v2 )
    {
      *v2 = *(_QWORD *)(a1 + 6704);
    }
    v3 = (_OWORD *)(a1 + 9776);
    v4 = v31;
    v5 = 5LL;
    do
    {
      *v4 = *v3;
      v4[1] = v3[1];
      v4[2] = v3[2];
      v4[3] = v3[3];
      v4[4] = v3[4];
      v4[5] = v3[5];
      v4[6] = v3[6];
      v4 += 8;
      *(v4 - 1) = v3[7];
      v3 += 8;
      --v5;
    }
    while ( v5 );
    *v4 = *v3;
    v4[1] = v3[1];
    v4[2] = v3[2];
    v4[3] = v3[3];
    v4[4] = v3[4];
    v4[5] = v3[5];
    *((_QWORD *)v4 + 12) = *((_QWORD *)v3 + 12);
    memset((void *)(a1 + 9776), 0, 0x2E8uLL);
    *v2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    NtfsTelemetrySortFileLevelTrimFailureStatusTable(&v31[75], &v31[81]);
    if ( (unsigned int)dword_1C00A70B8 > 4 && tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL) )
    {
      v18 = 0x1000000LL;
      v33 = &v18;
      v34 = 8LL;
      v35 = a1 + 7904;
      v36 = 16LL;
      v16 = *(_DWORD *)(a1 + 8616);
      v37 = &v16;
      v38 = 4LL;
      v39 = a1 + 8592;
      v40 = 16LL;
      v41 = a1 + 8608;
      v42 = 8LL;
      v19 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - v31[0]) / 10LL;
      v43 = &v19;
      v44 = 8LL;
      v20 = v31[1];
      v45 = &v20;
      v46 = 8LL;
      v21 = v31[2];
      v47 = &v21;
      v48 = 8LL;
      v22 = v31[3];
      v49 = &v22;
      v50 = 8LL;
      v23 = v31[4];
      v51 = &v23;
      v52 = 8LL;
      v24 = v31[5];
      v53 = &v24;
      v54 = 8LL;
      v25 = v31[6];
      v55 = &v25;
      v56 = 8LL;
      v26 = v31[7];
      v57 = &v26;
      v58 = 8LL;
      v27 = v31[8];
      v59 = &v27;
      v60 = 8LL;
      v28 = v31[9];
      v61 = &v28;
      v62 = 8LL;
      v29 = v31[10];
      v63 = &v29;
      v64 = 8LL;
      v30 = v31[11];
      v65 = &v30;
      v66 = 8LL;
      tlgCreate1Sz_wchar_t(
        (__int64)v67,
        L"4 KB, 64 KB, 1 MB, 16 MB, 128 MB, 1 GB, 16 GB, 128 GB, 1 TB, 16 TB, 1 EB, 1+ EB");
      v9 = 12;
      v68 = &v9;
      v69 = 2LL;
      v70 = &v31[12];
      v71 = 96LL;
      v10 = 12;
      v72 = &v10;
      v73 = 2LL;
      v74 = &v31[24];
      v75 = 96LL;
      v11 = 12;
      v76 = &v11;
      v77 = 2LL;
      v78 = &v31[36];
      v79 = 96LL;
      v12 = 12;
      v80 = &v12;
      v81 = 2LL;
      v82 = &v31[48];
      v83 = 96LL;
      tlgCreate1Sz_wchar_t(
        (__int64)v84,
        L"256us, 1ms, 4ms, 16ms, 64ms, 128ms, 256ms, 2s, 6s, 10s, 20s, 1m, 5m, 15m, 15m+");
      v13 = v6 + 3;
      v85 = &v13;
      v86 = 2LL;
      v87 = &v31[60];
      v88 = 120LL;
      v14 = 5;
      v89 = &v14;
      v90 = 2LL;
      v91 = &v31[75];
      v92 = 20LL;
      v15 = 5;
      v93 = &v15;
      v94 = 2LL;
      v95 = &v31[81];
      v96 = 40LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A70B8,
        (unsigned __int8 *)dword_1C007CC53,
        0LL,
        0LL,
        0x23u,
        &v32);
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      LOWORD(v7) = 80;
      McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxxxxxxxxxdxdxdxdxdx_EtwWriteTransfer(
        (__int64)NtfsGeneralEventProvider_Context,
        (__int64)&NTFS_FILE_LEVEL_TRIM,
        0LL,
        a1 + 7904,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL)) & 1,
        (*(_QWORD *)&SharedUserData.SystemTime.LowPart - v31[0]) / 10LL,
        v31[1],
        v31[2],
        v31[3],
        v31[4],
        v31[5],
        v31[6],
        v31[7],
        v31[8],
        v31[9],
        v31[10],
        v31[11],
        v7,
        (__int64)L"4 KB, 64 KB, 1 MB, 16 MB, 128 MB, 1 GB, 16 GB, 128 GB, 1 TB, 16 TB, 1 EB, 1+ EB",
        v31[12],
        v31[13],
        v31[14],
        v31[15],
        v31[16],
        v31[17],
        v31[18],
        v31[19],
        v31[20],
        v31[21],
        v31[22],
        v31[23],
        v31[24],
        v31[25],
        v31[26],
        v31[27],
        v31[28],
        v31[29],
        v31[30],
        v31[31],
        v31[32],
        v31[33],
        v31[34],
        v31[35],
        v31[36],
        v31[37],
        v31[38],
        v31[39],
        v31[40],
        v31[41],
        v31[42],
        v31[43],
        v31[44],
        v31[45],
        v31[46],
        v31[47],
        v31[48],
        v31[49],
        v31[50],
        v31[51],
        v31[52],
        v31[53]);
    }
    if ( v8[0] )
    {
      ExFreePoolWithTag(P[1], 0);
    }
  }
}
