/*
 * XREFs of NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C01884FC
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C0149FE0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C0037890 (__chkstk_0.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer @ 0x1C005FE10 (McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer.c)
 *     RtlStringCchCatA @ 0x1C00618B4 (RtlStringCchCatA.c)
 *     RtlStringCchPrintfA @ 0x1C0061978 (RtlStringCchPrintfA.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BFB8 (NtfsRepairGetVolumeId.c)
 *     FsLibIoFailureCleanupSummary @ 0x1C0188680 (FsLibIoFailureCleanupSummary.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C01886AC (FsLibTelemetrySummarizeDeleteFileTable.c)
 */

__int64 __fastcall NtfsTelemetryPeriodicDeleteFileSummary(__int64 a1, __int64 a2)
{
  int v4; // r12d
  __int64 result; // rax
  ULONGLONG v6; // rdi
  __int64 v7; // r9
  int v8; // esi
  unsigned int v9; // edx
  __int64 v10; // r8
  unsigned int v11; // r15d
  __int64 v12; // r9
  char v13[4]; // [rsp+90h] [rbp-12C8h] BYREF
  unsigned __int16 v14; // [rsp+94h] [rbp-12C4h] BYREF
  __int64 v15; // [rsp+98h] [rbp-12C0h] BYREF
  unsigned int v16; // [rsp+A0h] [rbp-12B8h]
  int v17; // [rsp+A4h] [rbp-12B4h] BYREF
  int v18; // [rsp+A8h] [rbp-12B0h] BYREF
  int v19; // [rsp+ACh] [rbp-12ACh] BYREF
  int v20; // [rsp+B0h] [rbp-12A8h] BYREF
  int v21; // [rsp+B4h] [rbp-12A4h] BYREF
  int v22; // [rsp+B8h] [rbp-12A0h] BYREF
  int v23; // [rsp+BCh] [rbp-129Ch] BYREF
  int v24; // [rsp+C0h] [rbp-1298h] BYREF
  int v25; // [rsp+C4h] [rbp-1294h] BYREF
  PVOID P[2]; // [rsp+C8h] [rbp-1290h] BYREF
  int v27; // [rsp+D8h] [rbp-1280h]
  __int64 v28; // [rsp+E0h] [rbp-1278h] BYREF
  char v29[32]; // [rsp+F0h] [rbp-1268h] BYREF
  __int64 *v30; // [rsp+110h] [rbp-1248h]
  __int64 v31; // [rsp+118h] [rbp-1240h]
  __int64 v32; // [rsp+120h] [rbp-1238h]
  __int64 v33; // [rsp+128h] [rbp-1230h]
  int *v34; // [rsp+130h] [rbp-1228h]
  __int64 v35; // [rsp+138h] [rbp-1220h]
  __int64 v36; // [rsp+140h] [rbp-1218h]
  __int64 v37; // [rsp+148h] [rbp-1210h]
  __int64 v38; // [rsp+150h] [rbp-1208h]
  __int64 v39; // [rsp+158h] [rbp-1200h]
  int *v40; // [rsp+160h] [rbp-11F8h]
  __int64 v41; // [rsp+168h] [rbp-11F0h]
  int *v42; // [rsp+170h] [rbp-11E8h]
  __int64 v43; // [rsp+178h] [rbp-11E0h]
  int *v44; // [rsp+180h] [rbp-11D8h]
  __int64 v45; // [rsp+188h] [rbp-11D0h]
  int *v46; // [rsp+190h] [rbp-11C8h]
  __int64 v47; // [rsp+198h] [rbp-11C0h]
  int *v48; // [rsp+1A0h] [rbp-11B8h]
  __int64 v49; // [rsp+1A8h] [rbp-11B0h]
  int *v50; // [rsp+1B0h] [rbp-11A8h]
  __int64 v51; // [rsp+1B8h] [rbp-11A0h]
  int *v52; // [rsp+1C0h] [rbp-1198h]
  __int64 v53; // [rsp+1C8h] [rbp-1190h]
  int *v54; // [rsp+1D0h] [rbp-1188h]
  __int64 v55; // [rsp+1D8h] [rbp-1180h]
  unsigned __int16 *v56; // [rsp+1E0h] [rbp-1178h]
  __int64 v57; // [rsp+1E8h] [rbp-1170h]
  __int64 v58; // [rsp+1F0h] [rbp-1168h]
  int v59; // [rsp+1F8h] [rbp-1160h]
  int v60; // [rsp+1FCh] [rbp-115Ch]
  char pszSrc[16]; // [rsp+200h] [rbp-1158h] BYREF
  int v62; // [rsp+210h] [rbp-1148h]
  char pszDest[432]; // [rsp+220h] [rbp-1138h] BYREF
  char v64[560]; // [rsp+3D0h] [rbp-F88h] BYREF
  char v65[560]; // [rsp+600h] [rbp-D58h] BYREF
  char v66[560]; // [rsp+830h] [rbp-B28h] BYREF
  char v67[560]; // [rsp+A60h] [rbp-8F8h] BYREF
  char v68[560]; // [rsp+C90h] [rbp-6C8h] BYREF
  char v69[560]; // [rsp+EC0h] [rbp-498h] BYREF
  char v70[560]; // [rsp+10F0h] [rbp-268h] BYREF

  v15 = 0LL;
  *(_OWORD *)P = 0LL;
  v13[0] = 0;
  v4 = 0;
  v14 = 0;
  *(_OWORD *)pszSrc = 0LL;
  v62 = 0;
  memset(pszDest, 0, 0x1A9uLL);
  memset(v70, 0, 0x226uLL);
  memset(v69, 0, 0x226uLL);
  memset(v68, 0, 0x226uLL);
  memset(v67, 0, 0x226uLL);
  memset(v66, 0, 0x226uLL);
  memset(v65, 0, 0x226uLL);
  memset(v64, 0, 0x226uLL);
  FsLibTelemetrySummarizeDeleteFileTable(a2 + 9648, &v15, (unsigned int)PoolType);
  result = v15;
  if ( v15 )
  {
    if ( *(_WORD *)(v15 + 1476) )
    {
      v14 = *(_WORD *)(v15 + 1476);
      v6 = (KeQueryUnbiasedInterruptTime() - qword_1C00A7D18) / 0xA / 0x3E8 / 0x3E8;
      NtfsRepairGetVolumeId(a1, a2, 1, (__int64)P, v13);
      v7 = v15;
      v8 = *(_DWORD *)(v15 + 1480)
         + *(_DWORD *)(v15 + 1484)
         + *(_DWORD *)(v15 + 1488)
         + *(_DWORD *)(v15 + 1492)
         + *(_DWORD *)(v15 + 1496)
         + *(_DWORD *)(v15 + 1500)
         + *(_DWORD *)(v15 + 1504);
      v9 = 0;
      v16 = 0;
      v10 = v14;
      while ( v9 < v14 )
      {
        v4 += *(_DWORD *)(v15 + 4LL * v9 + 776)
            + *(_DWORD *)(v15 + 4LL * v9 + 876)
            + *(_DWORD *)(v15 + 4LL * v9 + 976)
            + *(_DWORD *)(v15 + 4LL * v9 + 1076)
            + *(_DWORD *)(v15 + 4LL * v9 + 1176)
            + *(_DWORD *)(v15 + 4LL * v9 + 1276)
            + *(_DWORD *)(v15 + 4LL * v9 + 1376);
        v27 = v4;
        v16 = ++v9;
      }
      if ( v14 )
      {
        v11 = 0;
        v16 = 0;
        while ( v11 < (unsigned __int16)v10 )
        {
          RtlStringCchCatA(pszDest, 0x1A9uLL, *(NTSTRSAFE_PCSTR *)(v7 + 16LL * v11 + 8));
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v15 + 4LL * v11 + 776));
          RtlStringCchCatA(v70, 0x226uLL, pszSrc);
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v15 + 4LL * v11 + 876));
          RtlStringCchCatA(v69, 0x226uLL, pszSrc);
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v15 + 4LL * v11 + 976));
          RtlStringCchCatA(v68, 0x226uLL, pszSrc);
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v15 + 4LL * v11 + 1076));
          RtlStringCchCatA(v67, 0x226uLL, pszSrc);
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v15 + 4LL * v11 + 1176));
          RtlStringCchCatA(v66, 0x226uLL, pszSrc);
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v15 + 4LL * v11 + 1276));
          RtlStringCchCatA(v65, 0x226uLL, pszSrc);
          RtlStringCchPrintfA(pszSrc, 0x14uLL, "%lu", *(_DWORD *)(v15 + 4LL * v11 + 1376));
          RtlStringCchCatA(v64, 0x226uLL, pszSrc);
          ++v11;
          v10 = v14;
          if ( v11 < v14 )
          {
            RtlStringCchCatA(pszDest, 0x1A9uLL, ", ");
            RtlStringCchCatA(v70, 0x226uLL, ", ");
            RtlStringCchCatA(v69, 0x226uLL, ", ");
            RtlStringCchCatA(v68, 0x226uLL, ", ");
            RtlStringCchCatA(v67, 0x226uLL, ", ");
            RtlStringCchCatA(v66, 0x226uLL, ", ");
            RtlStringCchCatA(v65, 0x226uLL, ", ");
            RtlStringCchCatA(v64, 0x226uLL, ", ");
            v10 = v14;
          }
          v16 = v11;
          v7 = v15;
        }
        if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
          McTemplateK0jqzr1tqqqssssssss_EtwWriteTransfer(
            LOWORD(P[0]) >> 1,
            (__int64)pszDest,
            v10,
            a2 + 7904,
            LOWORD(P[0]) >> 1,
            (__int64)P[1],
            BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL)) & 1,
            v6,
            v8,
            v4,
            pszDest,
            v70,
            v69,
            v68,
            v67,
            v66,
            v65,
            v64);
      }
      if ( (unsigned int)dword_1C00A70B8 > 5 && tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL) )
      {
        v28 = 0x1000000LL;
        v30 = &v28;
        v31 = 8LL;
        v32 = a2 + 7904;
        v33 = 16LL;
        v17 = *(_DWORD *)(a2 + 8616);
        v34 = &v17;
        v35 = 4LL;
        v36 = a2 + 8592;
        v37 = 16LL;
        v38 = a2 + 8608;
        v39 = 8LL;
        v18 = v8;
        v40 = &v18;
        v41 = 4LL;
        v19 = *(_DWORD *)(v12 + 1480);
        v42 = &v19;
        v43 = 4LL;
        v20 = *(_DWORD *)(v12 + 1484);
        v44 = &v20;
        v45 = 4LL;
        v21 = *(_DWORD *)(v12 + 1488);
        v46 = &v21;
        v47 = 4LL;
        v22 = *(_DWORD *)(v12 + 1492);
        v48 = &v22;
        v49 = 4LL;
        v23 = *(_DWORD *)(v12 + 1496);
        v50 = &v23;
        v51 = 4LL;
        v24 = *(_DWORD *)(v12 + 1500);
        v52 = &v24;
        v53 = 4LL;
        v25 = *(_DWORD *)(v12 + 1504);
        v54 = &v25;
        v55 = 4LL;
        v56 = &v14;
        v57 = 2LL;
        v58 = v12 + 1508;
        v59 = *(unsigned __int16 *)(v12 + 3308);
        v60 = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C00A70B8,
          (unsigned __int8 *)dword_1C007EA75,
          0LL,
          0LL,
          0x11u,
          (PEVENT_DATA_DESCRIPTOR)v29);
      }
      if ( v13[0] )
        ExFreePoolWithTag(P[1], 0);
    }
    return FsLibIoFailureCleanupSummary(&v15);
  }
  return result;
}
