/*
 * XREFs of NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0186308
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C011A9F0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C0038260 (__chkstk_0.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer @ 0x1C005D5A0 (McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer.c)
 *     RtlStringCchCatA @ 0x1C005E570 (RtlStringCchCatA.c)
 *     RtlStringCchPrintfA @ 0x1C005E624 (RtlStringCchPrintfA.c)
 *     FsLibIoFailureCleanupSummary @ 0x1C0158238 (FsLibIoFailureCleanupSummary.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C018648C (FsLibTelemetrySummarizeDeleteFileTable.c)
 */

void __fastcall NtfsTelemetryPeriodicDeleteFileSummary(__int64 a1, __int64 a2)
{
  int v4; // r12d
  ULONGLONG v5; // rdi
  __int64 v6; // r9
  int v7; // esi
  unsigned int v8; // edx
  __int64 v9; // r8
  unsigned int v10; // r15d
  __int64 v11; // r9
  char v12[4]; // [rsp+90h] [rbp-12C8h] BYREF
  unsigned __int16 v13; // [rsp+94h] [rbp-12C4h] BYREF
  __int64 v14; // [rsp+98h] [rbp-12C0h] BYREF
  unsigned int v15; // [rsp+A0h] [rbp-12B8h]
  int v16; // [rsp+A4h] [rbp-12B4h] BYREF
  int v17; // [rsp+A8h] [rbp-12B0h] BYREF
  int v18; // [rsp+ACh] [rbp-12ACh] BYREF
  int v19; // [rsp+B0h] [rbp-12A8h] BYREF
  int v20; // [rsp+B4h] [rbp-12A4h] BYREF
  int v21; // [rsp+B8h] [rbp-12A0h] BYREF
  int v22; // [rsp+BCh] [rbp-129Ch] BYREF
  int v23; // [rsp+C0h] [rbp-1298h] BYREF
  int v24; // [rsp+C4h] [rbp-1294h] BYREF
  PVOID P[2]; // [rsp+C8h] [rbp-1290h] BYREF
  int v26; // [rsp+D8h] [rbp-1280h]
  __int64 v27; // [rsp+E0h] [rbp-1278h] BYREF
  char v28[32]; // [rsp+F0h] [rbp-1268h] BYREF
  __int64 *v29; // [rsp+110h] [rbp-1248h]
  __int64 v30; // [rsp+118h] [rbp-1240h]
  __int64 v31; // [rsp+120h] [rbp-1238h]
  __int64 v32; // [rsp+128h] [rbp-1230h]
  int *v33; // [rsp+130h] [rbp-1228h]
  __int64 v34; // [rsp+138h] [rbp-1220h]
  __int64 v35; // [rsp+140h] [rbp-1218h]
  __int64 v36; // [rsp+148h] [rbp-1210h]
  __int64 v37; // [rsp+150h] [rbp-1208h]
  __int64 v38; // [rsp+158h] [rbp-1200h]
  int *v39; // [rsp+160h] [rbp-11F8h]
  __int64 v40; // [rsp+168h] [rbp-11F0h]
  int *v41; // [rsp+170h] [rbp-11E8h]
  __int64 v42; // [rsp+178h] [rbp-11E0h]
  int *v43; // [rsp+180h] [rbp-11D8h]
  __int64 v44; // [rsp+188h] [rbp-11D0h]
  int *v45; // [rsp+190h] [rbp-11C8h]
  __int64 v46; // [rsp+198h] [rbp-11C0h]
  int *v47; // [rsp+1A0h] [rbp-11B8h]
  __int64 v48; // [rsp+1A8h] [rbp-11B0h]
  int *v49; // [rsp+1B0h] [rbp-11A8h]
  __int64 v50; // [rsp+1B8h] [rbp-11A0h]
  int *v51; // [rsp+1C0h] [rbp-1198h]
  __int64 v52; // [rsp+1C8h] [rbp-1190h]
  int *v53; // [rsp+1D0h] [rbp-1188h]
  __int64 v54; // [rsp+1D8h] [rbp-1180h]
  unsigned __int16 *v55; // [rsp+1E0h] [rbp-1178h]
  __int64 v56; // [rsp+1E8h] [rbp-1170h]
  __int64 v57; // [rsp+1F0h] [rbp-1168h]
  int v58; // [rsp+1F8h] [rbp-1160h]
  int v59; // [rsp+1FCh] [rbp-115Ch]
  char pszSrc[16]; // [rsp+200h] [rbp-1158h] BYREF
  int v61; // [rsp+210h] [rbp-1148h]
  char pszDest[432]; // [rsp+220h] [rbp-1138h] BYREF
  char v63[560]; // [rsp+3D0h] [rbp-F88h] BYREF
  char v64[560]; // [rsp+600h] [rbp-D58h] BYREF
  char v65[560]; // [rsp+830h] [rbp-B28h] BYREF
  char v66[560]; // [rsp+A60h] [rbp-8F8h] BYREF
  char v67[560]; // [rsp+C90h] [rbp-6C8h] BYREF
  char v68[560]; // [rsp+EC0h] [rbp-498h] BYREF
  char v69[560]; // [rsp+10F0h] [rbp-268h] BYREF

  v14 = 0LL;
  *(_OWORD *)P = 0LL;
  v12[0] = 0;
  v4 = 0;
  v13 = 0;
  *(_OWORD *)pszSrc = 0LL;
  v61 = 0;
  memset(pszDest, 0, 0x1A9uLL);
  memset(v69, 0, 0x226uLL);
  memset(v68, 0, 0x226uLL);
  memset(v67, 0, 0x226uLL);
  memset(v66, 0, 0x226uLL);
  memset(v65, 0, 0x226uLL);
  memset(v64, 0, 0x226uLL);
  memset(v63, 0, 0x226uLL);
  FsLibTelemetrySummarizeDeleteFileTable(a2 + 9624, &v14, (unsigned int)PoolType);
  if ( v14 )
  {
    if ( *(_WORD *)(v14 + 1476) )
    {
      v13 = *(_WORD *)(v14 + 1476);
      v5 = (KeQueryUnbiasedInterruptTime() - qword_1C00A3D38) / 0xA / 0x3E8 / 0x3E8;
      NtfsRepairGetVolumeId(a1, a2, 1, (__int64)P, v12);
      v6 = v14;
      v7 = *(_DWORD *)(v14 + 1480)
         + *(_DWORD *)(v14 + 1484)
         + *(_DWORD *)(v14 + 1488)
         + *(_DWORD *)(v14 + 1492)
         + *(_DWORD *)(v14 + 1496)
         + *(_DWORD *)(v14 + 1500)
         + *(_DWORD *)(v14 + 1504);
      v8 = 0;
      v15 = 0;
      v9 = v13;
      while ( v8 < v13 )
      {
        v4 += *(_DWORD *)(v14 + 4LL * v8 + 776)
            + *(_DWORD *)(v14 + 4LL * v8 + 876)
            + *(_DWORD *)(v14 + 4LL * v8 + 976)
            + *(_DWORD *)(v14 + 4LL * v8 + 1076)
            + *(_DWORD *)(v14 + 4LL * v8 + 1176)
            + *(_DWORD *)(v14 + 4LL * v8 + 1276)
            + *(_DWORD *)(v14 + 4LL * v8 + 1376);
        v26 = v4;
        v15 = ++v8;
      }
      if ( v13 )
      {
        v10 = 0;
        v15 = 0;
        while ( v10 < (unsigned __int16)v9 )
        {
          RtlStringCchCatA(pszDest, 0x1A9uLL, *(NTSTRSAFE_PCSTR *)(v6 + 16LL * v10 + 8));
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v14 + 4LL * v10 + 776));
          RtlStringCchCatA(v69, 0x226uLL, pszSrc);
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v14 + 4LL * v10 + 876));
          RtlStringCchCatA(v68, 0x226uLL, pszSrc);
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v14 + 4LL * v10 + 976));
          RtlStringCchCatA(v67, 0x226uLL, pszSrc);
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v14 + 4LL * v10 + 1076));
          RtlStringCchCatA(v66, 0x226uLL, pszSrc);
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v14 + 4LL * v10 + 1176));
          RtlStringCchCatA(v65, 0x226uLL, pszSrc);
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v14 + 4LL * v10 + 1276));
          RtlStringCchCatA(v64, 0x226uLL, pszSrc);
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v14 + 4LL * v10 + 1376));
          RtlStringCchCatA(v63, 0x226uLL, pszSrc);
          ++v10;
          v9 = v13;
          if ( v10 < v13 )
          {
            RtlStringCchCatA(pszDest, 0x1A9uLL, ", ");
            RtlStringCchCatA(v69, 0x226uLL, ", ");
            RtlStringCchCatA(v68, 0x226uLL, ", ");
            RtlStringCchCatA(v67, 0x226uLL, ", ");
            RtlStringCchCatA(v66, 0x226uLL, ", ");
            RtlStringCchCatA(v65, 0x226uLL, ", ");
            RtlStringCchCatA(v64, 0x226uLL, ", ");
            RtlStringCchCatA(v63, 0x226uLL, ", ");
            v9 = v13;
          }
          v15 = v10;
          v6 = v14;
        }
        if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer(
            LOWORD(P[0]) >> 1,
            (__int64)pszDest,
            v9,
            a2 + 7888,
            LOWORD(P[0]) >> 1,
            (__int64)P[1],
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL)) & 1,
            v5,
            v7,
            v4,
            pszDest,
            v69,
            v68,
            v67,
            v66,
            v65,
            v64,
            v63);
      }
      if ( (unsigned int)dword_1C00A30C8 > 5 && tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL) )
      {
        v27 = 0x1000000LL;
        v29 = &v27;
        v30 = 8LL;
        v31 = a2 + 7888;
        v32 = 16LL;
        v16 = *(_DWORD *)(a2 + 8600);
        v33 = &v16;
        v34 = 4LL;
        v35 = a2 + 8576;
        v36 = 16LL;
        v37 = a2 + 8592;
        v38 = 8LL;
        v17 = v7;
        v39 = &v17;
        v40 = 4LL;
        v18 = *(_DWORD *)(v11 + 1480);
        v41 = &v18;
        v42 = 4LL;
        v19 = *(_DWORD *)(v11 + 1484);
        v43 = &v19;
        v44 = 4LL;
        v20 = *(_DWORD *)(v11 + 1488);
        v45 = &v20;
        v46 = 4LL;
        v21 = *(_DWORD *)(v11 + 1492);
        v47 = &v21;
        v48 = 4LL;
        v22 = *(_DWORD *)(v11 + 1496);
        v49 = &v22;
        v50 = 4LL;
        v23 = *(_DWORD *)(v11 + 1500);
        v51 = &v23;
        v52 = 4LL;
        v24 = *(_DWORD *)(v11 + 1504);
        v53 = &v24;
        v54 = 4LL;
        v55 = &v13;
        v56 = 2LL;
        v57 = v11 + 1508;
        v58 = *(unsigned __int16 *)(v11 + 3308);
        v59 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C00A30C8,
          (unsigned __int8 *)dword_1C007BD72,
          0LL,
          0LL,
          0x11u,
          (PEVENT_DATA_DESCRIPTOR)v28);
      }
      if ( v12[0] )
        ExFreePoolWithTag(P[1], 0);
    }
    FsLibIoFailureCleanupSummary(&v14);
  }
}
