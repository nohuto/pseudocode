/*
 * XREFs of NtfsTelemetryFileLevelTrim @ 0x1C00CA334
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C011A9F0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x1C0001D60 (McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxx.c)
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C002AC48 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsTelemetryFileLevelTrim(__int64 a1)
{
  int v2; // r8d
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  _OWORD *v5; // rax
  _OWORD *v6; // rcx
  __int64 v7; // rdx
  __int16 v8; // r10
  __int64 v9; // [rsp+98h] [rbp-730h]
  _BYTE v10[4]; // [rsp+2B0h] [rbp-518h] BYREF
  __int16 v11; // [rsp+2B4h] [rbp-514h] BYREF
  __int16 v12; // [rsp+2B8h] [rbp-510h] BYREF
  __int16 v13; // [rsp+2BCh] [rbp-50Ch] BYREF
  __int16 v14; // [rsp+2C0h] [rbp-508h] BYREF
  __int16 v15; // [rsp+2C4h] [rbp-504h] BYREF
  int v16; // [rsp+2C8h] [rbp-500h] BYREF
  PVOID P[2]; // [rsp+2D0h] [rbp-4F8h] BYREF
  __int64 v18; // [rsp+2E0h] [rbp-4E8h] BYREF
  __int64 v19; // [rsp+2E8h] [rbp-4E0h] BYREF
  __int64 v20; // [rsp+2F0h] [rbp-4D8h] BYREF
  __int64 v21; // [rsp+2F8h] [rbp-4D0h] BYREF
  __int64 v22; // [rsp+300h] [rbp-4C8h] BYREF
  __int64 v23; // [rsp+308h] [rbp-4C0h] BYREF
  __int64 v24; // [rsp+310h] [rbp-4B8h] BYREF
  __int64 v25; // [rsp+318h] [rbp-4B0h] BYREF
  __int64 v26; // [rsp+320h] [rbp-4A8h] BYREF
  __int64 v27; // [rsp+328h] [rbp-4A0h] BYREF
  __int64 v28; // [rsp+330h] [rbp-498h] BYREF
  __int64 v29; // [rsp+338h] [rbp-490h] BYREF
  __int64 v30; // [rsp+340h] [rbp-488h] BYREF
  _QWORD v31[76]; // [rsp+350h] [rbp-478h] BYREF
  _BYTE v32[32]; // [rsp+5B0h] [rbp-218h] BYREF
  __int64 *v33; // [rsp+5D0h] [rbp-1F8h]
  __int64 v34; // [rsp+5D8h] [rbp-1F0h]
  __int64 v35; // [rsp+5E0h] [rbp-1E8h]
  __int64 v36; // [rsp+5E8h] [rbp-1E0h]
  int *v37; // [rsp+5F0h] [rbp-1D8h]
  __int64 v38; // [rsp+5F8h] [rbp-1D0h]
  __int64 v39; // [rsp+600h] [rbp-1C8h]
  __int64 v40; // [rsp+608h] [rbp-1C0h]
  __int64 v41; // [rsp+610h] [rbp-1B8h]
  __int64 v42; // [rsp+618h] [rbp-1B0h]
  __int64 *v43; // [rsp+620h] [rbp-1A8h]
  __int64 v44; // [rsp+628h] [rbp-1A0h]
  __int64 *v45; // [rsp+630h] [rbp-198h]
  __int64 v46; // [rsp+638h] [rbp-190h]
  __int64 *v47; // [rsp+640h] [rbp-188h]
  __int64 v48; // [rsp+648h] [rbp-180h]
  __int64 *v49; // [rsp+650h] [rbp-178h]
  __int64 v50; // [rsp+658h] [rbp-170h]
  __int64 *v51; // [rsp+660h] [rbp-168h]
  __int64 v52; // [rsp+668h] [rbp-160h]
  __int64 *v53; // [rsp+670h] [rbp-158h]
  __int64 v54; // [rsp+678h] [rbp-150h]
  __int64 *v55; // [rsp+680h] [rbp-148h]
  __int64 v56; // [rsp+688h] [rbp-140h]
  __int64 *v57; // [rsp+690h] [rbp-138h]
  __int64 v58; // [rsp+698h] [rbp-130h]
  __int64 *v59; // [rsp+6A0h] [rbp-128h]
  __int64 v60; // [rsp+6A8h] [rbp-120h]
  __int64 *v61; // [rsp+6B0h] [rbp-118h]
  __int64 v62; // [rsp+6B8h] [rbp-110h]
  __int64 *v63; // [rsp+6C0h] [rbp-108h]
  __int64 v64; // [rsp+6C8h] [rbp-100h]
  __int64 *v65; // [rsp+6D0h] [rbp-F8h]
  __int64 v66; // [rsp+6D8h] [rbp-F0h]
  _BYTE v67[16]; // [rsp+6E0h] [rbp-E8h] BYREF
  __int16 *v68; // [rsp+6F0h] [rbp-D8h]
  __int64 v69; // [rsp+6F8h] [rbp-D0h]
  _QWORD *v70; // [rsp+700h] [rbp-C8h]
  __int64 v71; // [rsp+708h] [rbp-C0h]
  __int16 *v72; // [rsp+710h] [rbp-B8h]
  __int64 v73; // [rsp+718h] [rbp-B0h]
  _QWORD *v74; // [rsp+720h] [rbp-A8h]
  __int64 v75; // [rsp+728h] [rbp-A0h]
  __int16 *v76; // [rsp+730h] [rbp-98h]
  __int64 v77; // [rsp+738h] [rbp-90h]
  _QWORD *v78; // [rsp+740h] [rbp-88h]
  __int64 v79; // [rsp+748h] [rbp-80h]
  __int16 *v80; // [rsp+750h] [rbp-78h]
  __int64 v81; // [rsp+758h] [rbp-70h]
  _QWORD *v82; // [rsp+760h] [rbp-68h]
  __int64 v83; // [rsp+768h] [rbp-60h]
  _BYTE v84[16]; // [rsp+770h] [rbp-58h] BYREF
  __int16 *v85; // [rsp+780h] [rbp-48h]
  __int64 v86; // [rsp+788h] [rbp-40h]
  _QWORD *v87; // [rsp+790h] [rbp-38h]
  __int64 v88; // [rsp+798h] [rbp-30h]

  memset(v31, 0, 0x258uLL);
  *(_OWORD *)P = 0LL;
  v10[0] = 0;
  v3 = MEMORY[0xFFFFF78000000014];
  v4 = (_QWORD *)(a1 + 9752);
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 9752) >= qword_1C00A3D80 && *(_QWORD *)(a1 + 9760) )
  {
    LOBYTE(v2) = 1;
    NtfsRepairGetVolumeId(0, a1, v2, (unsigned int)P, (__int64)v10);
    if ( !*v4 )
      *v4 = *(_QWORD *)(a1 + 6688);
    v5 = (_OWORD *)(a1 + 9752);
    v6 = v31;
    v7 = 4LL;
    do
    {
      *v6 = *v5;
      v6[1] = v5[1];
      v6[2] = v5[2];
      v6[3] = v5[3];
      v6[4] = v5[4];
      v6[5] = v5[5];
      v6[6] = v5[6];
      v6 += 8;
      *(v6 - 1) = v5[7];
      v5 += 8;
      --v7;
    }
    while ( v7 );
    *v6 = *v5;
    v6[1] = v5[1];
    v6[2] = v5[2];
    v6[3] = v5[3];
    v6[4] = v5[4];
    *((_QWORD *)v6 + 10) = *((_QWORD *)v5 + 10);
    memset((void *)(a1 + 9752), 0, 0x258uLL);
    *v4 = v3;
    if ( (unsigned int)dword_1C00A30C8 > 4 && tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL) )
    {
      v18 = 0x1000000LL;
      v33 = &v18;
      v34 = 8LL;
      v35 = a1 + 7888;
      v36 = 16LL;
      v16 = *(_DWORD *)(a1 + 8600);
      v37 = &v16;
      v38 = 4LL;
      v39 = a1 + 8576;
      v40 = 16LL;
      v41 = a1 + 8592;
      v42 = 8LL;
      v19 = (v3 - v31[0]) / 10;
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
        (const WCHAR *)L"4 KB, 64 KB, 1 MB, 16 MB, 128 MB, 1 GB, 16 GB, 128 GB, 1 TB, 16 TB, 1 EB, 1+ EB");
      v11 = 12;
      v68 = &v11;
      v69 = 2LL;
      v70 = &v31[12];
      v71 = 96LL;
      v12 = 12;
      v72 = &v12;
      v73 = 2LL;
      v74 = &v31[24];
      v75 = 96LL;
      v13 = 12;
      v76 = &v13;
      v77 = 2LL;
      v78 = &v31[36];
      v79 = 96LL;
      v14 = 12;
      v80 = &v14;
      v81 = 2LL;
      v82 = &v31[48];
      v83 = 96LL;
      tlgCreate1Sz_wchar_t(
        (__int64)v84,
        (const WCHAR *)L"256us, 1ms, 4ms, 16ms, 64ms, 128ms, 256ms, 2s, 6s, 10s, 20s, 1m, 5m, 15m, 15m+");
      v15 = v8 + 3;
      v85 = &v15;
      v86 = 2LL;
      v87 = &v31[60];
      v88 = 120LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A30C8,
        (unsigned __int8 *)dword_1C0079F93,
        0LL,
        0LL,
        0x1Fu,
        (PEVENT_DATA_DESCRIPTOR)v32);
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      LOWORD(v9) = 80;
      McTemplateK0jhzr1tixxxxxxxxxxxhzr16xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxhzr66xxxxxxxxxxxxxxx_EtwWriteTransfer(
        (__int64)NtfsGeneralEventProvider_Context,
        (__int64)&NTFS_FILE_LEVEL_TRIM,
        0LL,
        a1 + 7888,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL)) & 1,
        (v3 - v31[0]) / 10,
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
        v9,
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
    if ( v10[0] )
      ExFreePoolWithTag(P[1], 0);
  }
}
