/*
 * XREFs of NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C0171BCC
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x1C0116F9C (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x1C002D72C (McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_Etw.c)
 *     McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x1C002DE90 (McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer.c)
 *     McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x1C002E498 (McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx.c)
 *     FsLibPrintTimeInterval @ 0x1C003388C (FsLibPrintTimeInterval.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzqxxxxxx_EtwWriteTransfer @ 0x1C005CFF0 (McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzqxxxxxx_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C015BE1C (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsIoPerfWriteIoSummaryToEventLog(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v3; // r15
  unsigned __int16 i; // si
  __int64 v5; // rdi
  __int64 v6; // rbx
  int v7; // ecx
  int v8; // r13d
  _QWORD *v9; // rdx
  _QWORD *v10; // r8
  unsigned __int16 v11; // r15
  int v12; // ecx
  int v13; // ecx
  _QWORD *v14; // rdx
  _QWORD *v15; // r8
  _QWORD *v16; // r10
  unsigned __int16 v17; // r12
  __int64 v18; // rcx
  __int64 v19; // r9
  int v20; // ecx
  _QWORD *v21; // r8
  _QWORD *v22; // r10
  _QWORD *v23; // r11
  const wchar_t *v24; // rbx
  unsigned __int16 v25; // r13
  unsigned __int16 v26; // di
  unsigned __int16 v27; // r14
  unsigned __int16 v28; // r15
  __int64 v29; // r13
  __int64 v30; // r9
  __int64 v31; // r8
  int v32; // r14d
  unsigned __int16 v33; // [rsp+88h] [rbp-370h]
  __int64 v34; // [rsp+F0h] [rbp-308h]
  __int64 v35; // [rsp+1C0h] [rbp-238h]
  __int64 v36; // [rsp+1D0h] [rbp-228h]
  __int64 v37; // [rsp+1D8h] [rbp-220h]
  __int64 v38; // [rsp+1E0h] [rbp-218h]
  __int64 v39; // [rsp+1E8h] [rbp-210h]
  __int64 v40; // [rsp+1E8h] [rbp-210h]
  __int64 v41; // [rsp+1F0h] [rbp-208h]
  __int64 v42; // [rsp+1F0h] [rbp-208h]
  _BYTE v43[4]; // [rsp+290h] [rbp-168h] BYREF
  unsigned __int16 v44; // [rsp+294h] [rbp-164h]
  __int64 v45; // [rsp+298h] [rbp-160h]
  unsigned __int16 v46; // [rsp+2A0h] [rbp-158h]
  __int64 v47; // [rsp+2A8h] [rbp-150h]
  __int64 v48; // [rsp+2B0h] [rbp-148h]
  __int64 v49; // [rsp+2B8h] [rbp-140h]
  __int64 v50; // [rsp+2C0h] [rbp-138h]
  PVOID P[2]; // [rsp+2C8h] [rbp-130h] BYREF
  __int64 v52; // [rsp+2D8h] [rbp-120h]
  wchar_t v53[56]; // [rsp+2E0h] [rbp-118h] BYREF
  wchar_t v54[56]; // [rsp+350h] [rbp-A8h] BYREF

  v2 = a2;
  v45 = a2;
  *(_OWORD *)P = 0LL;
  v43[0] = 0;
  NtfsRepairGetVolumeId(a1, a2, 1, (__int64)P, v43);
  FsLibPrintTimeInterval(qword_1C00A88D0, 2u, v53);
  v3 = *(unsigned int *)(v2 + 2264);
  if ( (_DWORD)v3 )
  {
    v29 = *(_QWORD *)(v2 + 2272) / 10000LL;
    v30 = *(_QWORD *)(v2 + 2280);
    v52 = v30 / v3 / 10000;
    v47 = *(_QWORD *)(v2 + 2288) / 10000LL;
    v31 = *(_QWORD *)(v2 + 2296);
    v48 = v31 / v3 / 10000;
    v49 = *(_QWORD *)(v2 + 2304) / 10000LL;
    v50 = (v30 + v31) / v3 / 10000;
    *(_OWORD *)(v2 + 2264) = 0LL;
    *(_OWORD *)(v2 + 2280) = 0LL;
    *(_OWORD *)(v2 + 2296) = 0LL;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
    {
      v32 = *(_DWORD *)(v2 + 6724);
      if ( (unsigned int)(v32 - 1) > 0x12 )
        LOBYTE(v32) = 0;
      McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzqxxxxxx_EtwWriteTransfer(
        LOWORD(P[0]) >> 1,
        *(_WORD *)(v2 + 6776) >> 1,
        (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) >> 8) & 1,
        v2 + 7888,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL)) & 1,
        v2 + 7872,
        *(_WORD *)(v2 + 6728) >> 1,
        *(_QWORD *)(v2 + 6736),
        *(_WORD *)(v2 + 6744) >> 1,
        *(_QWORD *)(v2 + 6752),
        *(_WORD *)(v2 + 6760) >> 1,
        *(_QWORD *)(v2 + 6768),
        *(_WORD *)(v2 + 6776) >> 1,
        *(_QWORD *)(v2 + 6784),
        v32,
        *(_WORD *)(v2 + 6792) >> 1,
        *(_QWORD *)(v2 + 6800),
        qword_1C00A88D0,
        v53,
        v3,
        v29,
        v52,
        v47,
        v48,
        v49,
        v50);
    }
  }
  for ( i = 0; ; ++i )
  {
    v44 = i;
    if ( i >= (unsigned __int16)dword_1C00A8ED8 )
      break;
    v50 = i;
    v5 = IoPerfGlobalContext + 48LL * i;
    v49 = v5;
    v6 = qword_1C00A88B0 + 208LL * i;
    v48 = v6;
    if ( *(_QWORD *)(v6 + 40) <= *(_QWORD *)(v5 + 16) )
      continue;
    FsLibPrintTimeInterval(*(_QWORD *)(v5 + 24), 2u, v54);
    v7 = *(_DWORD *)(v5 + 40);
    if ( !v7 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) == 0 )
        continue;
      v8 = *(_DWORD *)(v2 + 6724);
      if ( (unsigned int)(v8 - 1) > 0x12 )
        LOBYTE(v8) = 0;
      v9 = *(_QWORD **)(v6 + 16);
      v10 = *(_QWORD **)v6;
      v11 = *(_WORD *)(v2 + 6792) >> 1;
      McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        LOWORD(P[0]) >> 1,
        v45,
        (__int64)v10,
        v45 + 7888,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 248) + 16LL) + 48LL)) & 1,
        v45 + 7872,
        *(_WORD *)(v2 + 6728) >> 1,
        *(_QWORD *)(v45 + 6736),
        *(_WORD *)(v2 + 6744) >> 1,
        *(_QWORD *)(v45 + 6752),
        *(_WORD *)(v2 + 6760) >> 1,
        *(_QWORD *)(v45 + 6768),
        *(_WORD *)(v2 + 6776) >> 1,
        *(_QWORD *)(v45 + 6784),
        v8,
        v11,
        *(_QWORD *)(v45 + 6800),
        qword_1C00A88D0,
        v53,
        v44,
        NtfsIoTypeStringMap[v50],
        *(_QWORD *)(v49 + 24),
        v54,
        *(_DWORD *)(v48 + 200),
        *(_QWORD *)(v48 + 40),
        *(_QWORD *)(v48 + 168),
        *(_QWORD *)(v48 + 56),
        (const wchar_t *)(v6 + 64),
        v34,
        *v10,
        v10[1],
        v10[2],
        v10[3],
        v10[4],
        v10[5],
        v10[6],
        v10[7],
        v10[8],
        v10[9],
        v10[10],
        v10[11],
        *v9,
        v9[1],
        v9[2],
        v9[3],
        v9[4],
        v9[5],
        v9[6],
        v9[7],
        v9[8],
        v9[9],
        v9[10],
        v9[11]);
LABEL_11:
      v2 = v45;
LABEL_12:
      i = v44;
      continue;
    }
    v12 = v7 - 1;
    if ( v12 )
    {
      if ( v12 == 1 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        v20 = *(_DWORD *)(v2 + 6724);
        v21 = *(_QWORD **)(v6 + 8);
        v22 = *(_QWORD **)(v6 + 16);
        v23 = *(_QWORD **)v6;
        v24 = (const wchar_t *)(v6 + 64);
        v25 = *(_WORD *)(v2 + 6792) >> 1;
        if ( (unsigned int)(v20 - 1) > 0x12 )
          v20 = 0;
        LODWORD(v47) = v20;
        v26 = *(_WORD *)(v2 + 6776) >> 1;
        v27 = *(_WORD *)(v2 + 6760) >> 1;
        v28 = *(_WORD *)(v2 + 6744) >> 1;
        v46 = *(_WORD *)(v2 + 6728) >> 1;
        v42 = v21[5];
        v40 = v21[4];
        McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
          (__int64)NtfsGeneralEventProvider_Context,
          (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_EXTENTS,
          0LL,
          v45 + 7888,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 248) + 16LL) + 48LL)) & 1,
          v2 + 7872,
          v46,
          *(_QWORD *)(v45 + 6736),
          v28,
          *(_QWORD *)(v45 + 6752),
          v27,
          *(_QWORD *)(v45 + 6768),
          v26,
          *(_QWORD *)(v45 + 6784),
          v20,
          v25,
          *(_QWORD *)(v45 + 6800),
          qword_1C00A88D0,
          v53,
          v44,
          NtfsIoTypeStringMap[v50],
          *(_QWORD *)(v49 + 24),
          v54,
          *(_DWORD *)(v48 + 200),
          *(_QWORD *)(v48 + 40),
          *(_QWORD *)(v48 + 168),
          *(_QWORD *)(v48 + 56),
          v24,
          (__int64)FsLibIoPerfLatencyLevelsStr,
          *v23,
          v23[1],
          v23[2],
          v23[3],
          v23[4],
          v23[5],
          v23[6],
          v23[7],
          v23[8],
          v23[9],
          v23[10],
          v23[11],
          *v22,
          v22[1],
          v22[2],
          v22[3],
          v22[4],
          v22[5],
          v22[6],
          v22[7],
          v22[8],
          v22[9],
          v22[10],
          v22[11],
          *(_QWORD *)(v48 + 176),
          *(_QWORD *)(v48 + 184),
          *v21,
          v21[1],
          v21[2],
          v21[3],
          v40,
          v42);
        goto LABEL_11;
      }
    }
    else if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v13 = *(_DWORD *)(v2 + 6724);
      v14 = *(_QWORD **)(v6 + 8);
      v15 = *(_QWORD **)(v6 + 16);
      v16 = *(_QWORD **)v6;
      v17 = *(_WORD *)(v2 + 6792) >> 1;
      if ( (unsigned int)(v13 - 1) > 0x12 )
        v13 = 0;
      LODWORD(v47) = v13;
      v18 = LOWORD(P[0]) >> 1;
      v19 = v45 + 7888;
      v41 = v14[5];
      v39 = v14[4];
      v38 = v14[3];
      v37 = v14[2];
      v36 = v14[1];
      v35 = *(_QWORD *)(v48 + 184);
      v33 = v17;
      v2 = v45;
      McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzhzxzqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        v18,
        (__int64)NtfsIoTypeStringMap,
        (__int64)v15,
        v19,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 248) + 16LL) + 48LL)) & 1,
        v45 + 7872,
        *(_WORD *)(v45 + 6728) >> 1,
        *(_QWORD *)(v45 + 6736),
        *(_WORD *)(v45 + 6744) >> 1,
        *(_QWORD *)(v45 + 6752),
        *(_WORD *)(v45 + 6760) >> 1,
        *(_QWORD *)(v45 + 6768),
        *(_WORD *)(v45 + 6776) >> 1,
        *(_QWORD *)(v45 + 6784),
        v47,
        v33,
        *(_QWORD *)(v45 + 6800),
        qword_1C00A88D0,
        v53,
        v44,
        NtfsIoTypeStringMap[v50],
        *(_QWORD *)(v49 + 24),
        v54,
        *(_DWORD *)(v48 + 200),
        *(_QWORD *)(v48 + 40),
        *(_QWORD *)(v48 + 168),
        *(_QWORD *)(v48 + 56),
        (const wchar_t *)(v6 + 64),
        v34,
        *v16,
        v16[1],
        v16[2],
        v16[3],
        v16[4],
        v16[5],
        v16[6],
        v16[7],
        v16[8],
        v16[9],
        v16[10],
        v16[11],
        *v15,
        v15[1],
        v15[2],
        v15[3],
        v15[4],
        v15[5],
        v15[6],
        v15[7],
        v15[8],
        v15[9],
        v15[10],
        v15[11],
        *(_QWORD *)(v48 + 176),
        v35,
        *v14,
        v36,
        v37,
        v38,
        v39,
        v41);
      goto LABEL_12;
    }
  }
  if ( v43[0] )
    ExFreePoolWithTag(P[1], 0);
}
