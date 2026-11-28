/*
 * XREFs of NtfsTelemetryFileLevelTrim @ 0x1C02711B4
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C0149FE0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C0025E50 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxxxxxxxxxdxdxdxdxdx_EtwWriteTransfer @ 0x1C005F1F4 (McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxx.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BFB8 (NtfsRepairGetVolumeId.c)
 *     NtfsTelemetrySortFileLevelTrimFailureStatusTable @ 0x1C0275450 (NtfsTelemetrySortFileLevelTrimFailureStatusTable.c)
 */

void __fastcall NtfsTelemetryFileLevelTrim(__int64 a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdi
  _OWORD *v4; // rax
  _OWORD *v5; // rcx
  __int64 v6; // rdx
  __int16 v7; // r10
  __int64 v8; // [rsp+98h] [rbp-860h]
  _BYTE v9[4]; // [rsp+300h] [rbp-5F8h] BYREF
  __int16 v10; // [rsp+304h] [rbp-5F4h] BYREF
  __int16 v11; // [rsp+308h] [rbp-5F0h] BYREF
  __int16 v12; // [rsp+30Ch] [rbp-5ECh] BYREF
  __int16 v13; // [rsp+310h] [rbp-5E8h] BYREF
  __int16 v14; // [rsp+314h] [rbp-5E4h] BYREF
  __int16 v15; // [rsp+318h] [rbp-5E0h] BYREF
  __int16 v16; // [rsp+31Ch] [rbp-5DCh] BYREF
  int v17; // [rsp+320h] [rbp-5D8h] BYREF
  PVOID P[2]; // [rsp+328h] [rbp-5D0h] BYREF
  __int64 v19; // [rsp+338h] [rbp-5C0h] BYREF
  __int64 v20; // [rsp+340h] [rbp-5B8h] BYREF
  __int64 v21; // [rsp+348h] [rbp-5B0h] BYREF
  __int64 v22; // [rsp+350h] [rbp-5A8h] BYREF
  __int64 v23; // [rsp+358h] [rbp-5A0h] BYREF
  __int64 v24; // [rsp+360h] [rbp-598h] BYREF
  __int64 v25; // [rsp+368h] [rbp-590h] BYREF
  __int64 v26; // [rsp+370h] [rbp-588h] BYREF
  __int64 v27; // [rsp+378h] [rbp-580h] BYREF
  __int64 v28; // [rsp+380h] [rbp-578h] BYREF
  __int64 v29; // [rsp+388h] [rbp-570h] BYREF
  __int64 v30; // [rsp+390h] [rbp-568h] BYREF
  __int64 v31; // [rsp+398h] [rbp-560h] BYREF
  _QWORD v32[94]; // [rsp+3A0h] [rbp-558h] BYREF
  _BYTE v33[32]; // [rsp+690h] [rbp-268h] BYREF
  __int64 *v34; // [rsp+6B0h] [rbp-248h]
  __int64 v35; // [rsp+6B8h] [rbp-240h]
  __int64 v36; // [rsp+6C0h] [rbp-238h]
  __int64 v37; // [rsp+6C8h] [rbp-230h]
  int *v38; // [rsp+6D0h] [rbp-228h]
  __int64 v39; // [rsp+6D8h] [rbp-220h]
  __int64 v40; // [rsp+6E0h] [rbp-218h]
  __int64 v41; // [rsp+6E8h] [rbp-210h]
  __int64 v42; // [rsp+6F0h] [rbp-208h]
  __int64 v43; // [rsp+6F8h] [rbp-200h]
  __int64 *v44; // [rsp+700h] [rbp-1F8h]
  __int64 v45; // [rsp+708h] [rbp-1F0h]
  __int64 *v46; // [rsp+710h] [rbp-1E8h]
  __int64 v47; // [rsp+718h] [rbp-1E0h]
  __int64 *v48; // [rsp+720h] [rbp-1D8h]
  __int64 v49; // [rsp+728h] [rbp-1D0h]
  __int64 *v50; // [rsp+730h] [rbp-1C8h]
  __int64 v51; // [rsp+738h] [rbp-1C0h]
  __int64 *v52; // [rsp+740h] [rbp-1B8h]
  __int64 v53; // [rsp+748h] [rbp-1B0h]
  __int64 *v54; // [rsp+750h] [rbp-1A8h]
  __int64 v55; // [rsp+758h] [rbp-1A0h]
  __int64 *v56; // [rsp+760h] [rbp-198h]
  __int64 v57; // [rsp+768h] [rbp-190h]
  __int64 *v58; // [rsp+770h] [rbp-188h]
  __int64 v59; // [rsp+778h] [rbp-180h]
  __int64 *v60; // [rsp+780h] [rbp-178h]
  __int64 v61; // [rsp+788h] [rbp-170h]
  __int64 *v62; // [rsp+790h] [rbp-168h]
  __int64 v63; // [rsp+798h] [rbp-160h]
  __int64 *v64; // [rsp+7A0h] [rbp-158h]
  __int64 v65; // [rsp+7A8h] [rbp-150h]
  __int64 *v66; // [rsp+7B0h] [rbp-148h]
  __int64 v67; // [rsp+7B8h] [rbp-140h]
  _BYTE v68[16]; // [rsp+7C0h] [rbp-138h] BYREF
  __int16 *v69; // [rsp+7D0h] [rbp-128h]
  __int64 v70; // [rsp+7D8h] [rbp-120h]
  _QWORD *v71; // [rsp+7E0h] [rbp-118h]
  __int64 v72; // [rsp+7E8h] [rbp-110h]
  __int16 *v73; // [rsp+7F0h] [rbp-108h]
  __int64 v74; // [rsp+7F8h] [rbp-100h]
  _QWORD *v75; // [rsp+800h] [rbp-F8h]
  __int64 v76; // [rsp+808h] [rbp-F0h]
  __int16 *v77; // [rsp+810h] [rbp-E8h]
  __int64 v78; // [rsp+818h] [rbp-E0h]
  _QWORD *v79; // [rsp+820h] [rbp-D8h]
  __int64 v80; // [rsp+828h] [rbp-D0h]
  __int16 *v81; // [rsp+830h] [rbp-C8h]
  __int64 v82; // [rsp+838h] [rbp-C0h]
  _QWORD *v83; // [rsp+840h] [rbp-B8h]
  __int64 v84; // [rsp+848h] [rbp-B0h]
  _BYTE v85[16]; // [rsp+850h] [rbp-A8h] BYREF
  __int16 *v86; // [rsp+860h] [rbp-98h]
  __int64 v87; // [rsp+868h] [rbp-90h]
  _QWORD *v88; // [rsp+870h] [rbp-88h]
  __int64 v89; // [rsp+878h] [rbp-80h]
  __int16 *v90; // [rsp+880h] [rbp-78h]
  __int64 v91; // [rsp+888h] [rbp-70h]
  _QWORD *v92; // [rsp+890h] [rbp-68h]
  __int64 v93; // [rsp+898h] [rbp-60h]
  __int16 *v94; // [rsp+8A0h] [rbp-58h]
  __int64 v95; // [rsp+8A8h] [rbp-50h]
  _QWORD *v96; // [rsp+8B0h] [rbp-48h]
  __int64 v97; // [rsp+8B8h] [rbp-40h]

  memset(v32, 0, 0x2E8uLL);
  *(_OWORD *)P = 0LL;
  v9[0] = 0;
  v2 = MEMORY[0xFFFFF78000000014];
  v3 = (_QWORD *)(a1 + 9776);
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 9776) >= qword_1C00A7D60 && *(_QWORD *)(a1 + 9784) )
  {
    NtfsRepairGetVolumeId(0LL, a1, 1, (__int64)P, v9);
    if ( !*v3 )
      *v3 = *(_QWORD *)(a1 + 6704);
    v4 = (_OWORD *)(a1 + 9776);
    v5 = v32;
    v6 = 5LL;
    do
    {
      *v5 = *v4;
      v5[1] = v4[1];
      v5[2] = v4[2];
      v5[3] = v4[3];
      v5[4] = v4[4];
      v5[5] = v4[5];
      v5[6] = v4[6];
      v5 += 8;
      *(v5 - 1) = v4[7];
      v4 += 8;
      --v6;
    }
    while ( v6 );
    *v5 = *v4;
    v5[1] = v4[1];
    v5[2] = v4[2];
    v5[3] = v4[3];
    v5[4] = v4[4];
    v5[5] = v4[5];
    *((_QWORD *)v5 + 12) = *((_QWORD *)v4 + 12);
    memset((void *)(a1 + 9776), 0, 0x2E8uLL);
    *v3 = v2;
    NtfsTelemetrySortFileLevelTrimFailureStatusTable(&v32[75], &v32[81]);
    if ( (unsigned int)dword_1C00A70B8 > 4 && tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL) )
    {
      v19 = 0x1000000LL;
      v34 = &v19;
      v35 = 8LL;
      v36 = a1 + 7904;
      v37 = 16LL;
      v17 = *(_DWORD *)(a1 + 8616);
      v38 = &v17;
      v39 = 4LL;
      v40 = a1 + 8592;
      v41 = 16LL;
      v42 = a1 + 8608;
      v43 = 8LL;
      v20 = (v2 - v32[0]) / 10;
      v44 = &v20;
      v45 = 8LL;
      v21 = v32[1];
      v46 = &v21;
      v47 = 8LL;
      v22 = v32[2];
      v48 = &v22;
      v49 = 8LL;
      v23 = v32[3];
      v50 = &v23;
      v51 = 8LL;
      v24 = v32[4];
      v52 = &v24;
      v53 = 8LL;
      v25 = v32[5];
      v54 = &v25;
      v55 = 8LL;
      v26 = v32[6];
      v56 = &v26;
      v57 = 8LL;
      v27 = v32[7];
      v58 = &v27;
      v59 = 8LL;
      v28 = v32[8];
      v60 = &v28;
      v61 = 8LL;
      v29 = v32[9];
      v62 = &v29;
      v63 = 8LL;
      v30 = v32[10];
      v64 = &v30;
      v65 = 8LL;
      v31 = v32[11];
      v66 = &v31;
      v67 = 8LL;
      tlgCreate1Sz_wchar_t(
        (__int64)v68,
        (const WCHAR *)L"4 KB, 64 KB, 1 MB, 16 MB, 128 MB, 1 GB, 16 GB, 128 GB, 1 TB, 16 TB, 1 EB, 1+ EB");
      v10 = 12;
      v69 = &v10;
      v70 = 2LL;
      v71 = &v32[12];
      v72 = 96LL;
      v11 = 12;
      v73 = &v11;
      v74 = 2LL;
      v75 = &v32[24];
      v76 = 96LL;
      v12 = 12;
      v77 = &v12;
      v78 = 2LL;
      v79 = &v32[36];
      v80 = 96LL;
      v13 = 12;
      v81 = &v13;
      v82 = 2LL;
      v83 = &v32[48];
      v84 = 96LL;
      tlgCreate1Sz_wchar_t(
        (__int64)v85,
        (const WCHAR *)L"256us, 1ms, 4ms, 16ms, 64ms, 128ms, 256ms, 2s, 6s, 10s, 20s, 1m, 5m, 15m, 15m+");
      v14 = v7 + 3;
      v86 = &v14;
      v87 = 2LL;
      v88 = &v32[60];
      v89 = 120LL;
      v15 = 5;
      v90 = &v15;
      v91 = 2LL;
      v92 = &v32[75];
      v93 = 20LL;
      v16 = 5;
      v94 = &v16;
      v95 = 2LL;
      v96 = &v32[81];
      v97 = 40LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A70B8,
        (unsigned __int8 *)dword_1C007CC53,
        0LL,
        0LL,
        0x23u,
        (PEVENT_DATA_DESCRIPTOR)v33);
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      LOWORD(v8) = 80;
      McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxxxxxxxxxdxdxdxdxdx_EtwWriteTransfer(
        (__int64)NtfsGeneralEventProvider_Context,
        (__int64)&NTFS_FILE_LEVEL_TRIM,
        0LL,
        a1 + 7904,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL)) & 1,
        (v2 - v32[0]) / 10,
        v32[1],
        v32[2],
        v32[3],
        v32[4],
        v32[5],
        v32[6],
        v32[7],
        v32[8],
        v32[9],
        v32[10],
        v32[11],
        v8,
        (__int64)L"4 KB, 64 KB, 1 MB, 16 MB, 128 MB, 1 GB, 16 GB, 128 GB, 1 TB, 16 TB, 1 EB, 1+ EB",
        v32[12],
        v32[13],
        v32[14],
        v32[15],
        v32[16],
        v32[17],
        v32[18],
        v32[19],
        v32[20],
        v32[21],
        v32[22],
        v32[23],
        v32[24],
        v32[25],
        v32[26],
        v32[27],
        v32[28],
        v32[29],
        v32[30],
        v32[31],
        v32[32],
        v32[33],
        v32[34],
        v32[35],
        v32[36],
        v32[37],
        v32[38],
        v32[39],
        v32[40],
        v32[41],
        v32[42],
        v32[43],
        v32[44],
        v32[45],
        v32[46],
        v32[47],
        v32[48],
        v32[49],
        v32[50],
        v32[51],
        v32[52],
        v32[53]);
    }
    if ( v9[0] )
      ExFreePoolWithTag(P[1], 0);
  }
}
