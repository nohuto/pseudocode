/*
 * XREFs of NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C0190780
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x1C014A344 (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x1C0030968 (McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx.c)
 *     McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x1C00314F0 (McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxx_ea_1C00314F0.c)
 *     McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer @ 0x1C0031E28 (McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWr.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 *     NtfsIoPerfWriteVcbSummaryToEventLog @ 0x1C0190308 (NtfsIoPerfWriteVcbSummaryToEventLog.c)
 *     IoPerfPrintLatencyLevels @ 0x1C01905F8 (IoPerfPrintLatencyLevels.c)
 *     IoPerfPrintTimeInterval @ 0x1C01B77F4 (IoPerfPrintTimeInterval.c)
 */

void __fastcall NtfsIoPerfWriteIoSummaryToEventLog(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // r9
  __int64 v4; // r9
  unsigned __int16 i; // r14
  __int64 v6; // rbx
  __int64 v7; // rdi
  int v8; // ecx
  int v9; // ecx
  _QWORD *v10; // rdx
  _QWORD *v11; // r8
  const wchar_t *v12; // r10
  const wchar_t *v13; // r11
  unsigned __int16 v14; // r12
  unsigned __int16 v15; // bx
  int v16; // ecx
  int v17; // ecx
  _QWORD *v18; // r8
  _QWORD *v19; // r10
  const wchar_t *v20; // r11
  const wchar_t *v21; // rbx
  unsigned __int16 v22; // r13
  unsigned __int16 v23; // di
  unsigned __int16 v24; // r14
  unsigned __int16 v25; // r15
  __int64 v26; // r12
  int v27; // ecx
  _QWORD *v28; // r10
  _QWORD *v29; // r11
  const wchar_t *v30; // rbx
  const wchar_t *v31; // rdi
  unsigned __int16 v32; // si
  unsigned __int16 v33; // r15
  unsigned __int16 v34; // r12
  unsigned __int16 v35; // [rsp+60h] [rbp-C08h]
  unsigned __int16 v36; // [rsp+70h] [rbp-BF8h]
  __int64 v37; // [rsp+1E0h] [rbp-A88h]
  __int64 v38; // [rsp+1E8h] [rbp-A80h]
  __int64 v39; // [rsp+1F0h] [rbp-A78h]
  __int64 v40; // [rsp+1F0h] [rbp-A78h]
  _BYTE v41[4]; // [rsp+330h] [rbp-938h] BYREF
  unsigned __int16 v42; // [rsp+334h] [rbp-934h]
  unsigned __int16 v43; // [rsp+338h] [rbp-930h]
  int v44; // [rsp+33Ch] [rbp-92Ch]
  __int64 v45; // [rsp+340h] [rbp-928h]
  unsigned __int16 v46; // [rsp+348h] [rbp-920h]
  PVOID P[2]; // [rsp+350h] [rbp-918h] BYREF
  __int64 v48; // [rsp+360h] [rbp-908h]
  __int64 v49; // [rsp+368h] [rbp-900h]
  __int64 v50; // [rsp+370h] [rbp-8F8h]
  wchar_t v51[56]; // [rsp+380h] [rbp-8E8h] BYREF
  wchar_t v52[56]; // [rsp+3F0h] [rbp-878h] BYREF
  unsigned __int16 v53[1000]; // [rsp+460h] [rbp-808h] BYREF

  v2 = a2;
  v45 = a2;
  *(_OWORD *)P = 0LL;
  v41[0] = 0;
  NtfsRepairGetVolumeId(a1, a2, 1, (__int64)P, v41);
  IoPerfPrintTimeInterval(qword_1C00AC8B8, 2LL, v51, v3);
  IoPerfPrintLatencyLevels(v53);
  NtfsIoPerfWriteVcbSummaryToEventLog(v2, (__int64)P, v51);
  for ( i = 0; ; ++i )
  {
    v42 = i;
    if ( i >= (unsigned __int16)dword_1C00ACED8 )
      break;
    v50 = i;
    v6 = IoPerfGlobalContext + 48LL * i;
    v49 = v6;
    v7 = qword_1C00AC898 + 320LL * i;
    v48 = v7;
    if ( *(_QWORD *)(v7 + 40) <= *(_QWORD *)(v6 + 16) )
      continue;
    IoPerfPrintTimeInterval(*(_QWORD *)(v6 + 24), 2LL, v52, v4);
    v8 = *(_DWORD *)(v6 + 40);
    if ( !v8 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) == 0 )
        continue;
      v9 = *(_DWORD *)(v2 + 6740);
      v10 = *(_QWORD **)(v7 + 16);
      v11 = *(_QWORD **)v7;
      v14 = *(_WORD *)(v2 + 6808) >> 1;
      if ( (unsigned int)(v9 - 1) > 0x12 )
        v9 = 0;
      v44 = v9;
      v15 = *(_WORD *)(v2 + 6792) >> 1;
      v39 = v10[11];
      v38 = v10[10];
      v37 = v10[9];
      v35 = *(_WORD *)(v2 + 6776) >> 1;
      v2 = v45;
      v12 = (const wchar_t *)(v7 + 176);
      v13 = (const wchar_t *)(v7 + 64);
      McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        LOWORD(P[0]) >> 1,
        v45,
        (__int64)v11,
        v45 + 7904,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 248) + 16LL) + 48LL)) & 1,
        v45 + 7888,
        *(_WORD *)(v45 + 6744) >> 1,
        *(_QWORD *)(v45 + 6752),
        *(_WORD *)(v45 + 6760) >> 1,
        *(_QWORD *)(v45 + 6768),
        v35,
        *(_QWORD *)(v45 + 6784),
        v15,
        *(_QWORD *)(v45 + 6800),
        v9,
        v14,
        *(_QWORD *)(v45 + 6816),
        qword_1C00AC8B8,
        v51,
        qword_1C00AC8C0,
        v42,
        NtfsIoTypeStringMap[v50],
        *(_QWORD *)(v49 + 24),
        v52,
        *(_DWORD *)(v48 + 312),
        *(_QWORD *)(v48 + 40),
        *(_QWORD *)(v48 + 48),
        *(_QWORD *)(v48 + 280),
        *(_QWORD *)(v48 + 56),
        v13,
        *(_QWORD *)(v48 + 168),
        v12,
        v53,
        *v11,
        v11[1],
        v11[2],
        v11[3],
        v11[4],
        v11[5],
        v11[6],
        v11[7],
        v11[8],
        v11[9],
        v11[10],
        v11[11],
        v11[12],
        v11[13],
        v11[14],
        v11[15],
        *v10,
        v10[1],
        v10[2],
        v10[3],
        v10[4],
        v10[5],
        v10[6],
        v10[7],
        v10[8],
        v37,
        v38,
        v39);
      goto LABEL_10;
    }
    v16 = v8 - 1;
    if ( v16 )
    {
      if ( v16 == 1 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        v27 = *(_DWORD *)(v2 + 6740);
        v28 = *(_QWORD **)(v7 + 16);
        v29 = *(_QWORD **)v7;
        v30 = (const wchar_t *)(v7 + 176);
        v31 = (const wchar_t *)(v7 + 64);
        v46 = *(_WORD *)(v2 + 6808) >> 1;
        if ( (unsigned int)(v27 - 1) > 0x12 )
          v27 = 0;
        v44 = v27;
        v32 = *(_WORD *)(v2 + 6792) >> 1;
        v33 = *(_WORD *)(v45 + 6776) >> 1;
        v34 = *(_WORD *)(v45 + 6760) >> 1;
        v43 = *(_WORD *)(v45 + 6744) >> 1;
        v40 = v28[11];
        v36 = v32;
        v2 = v45;
        McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
          (__int64)NtfsGeneralEventProvider_Context,
          (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_EXTENTS_16,
          0LL,
          v45 + 7904,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 248) + 16LL) + 48LL)) & 1,
          v45 + 7888,
          v43,
          *(_QWORD *)(v45 + 6752),
          v34,
          *(_QWORD *)(v45 + 6768),
          v33,
          *(_QWORD *)(v45 + 6784),
          v36,
          *(_QWORD *)(v45 + 6800),
          v27,
          v46,
          *(_QWORD *)(v45 + 6816),
          qword_1C00AC8B8,
          v51,
          qword_1C00AC8C0,
          v42,
          NtfsIoTypeStringMap[v50],
          *(_QWORD *)(v49 + 24),
          v52,
          *(_DWORD *)(v48 + 312),
          *(_QWORD *)(v48 + 40),
          *(_QWORD *)(v48 + 48),
          *(_QWORD *)(v48 + 280),
          *(_QWORD *)(v48 + 56),
          v31,
          *(_QWORD *)(v48 + 168),
          v30,
          v53,
          *v29,
          v29[1],
          v29[2],
          v29[3],
          v29[4],
          v29[5],
          v29[6],
          v29[7],
          v29[8],
          v29[9],
          v29[10],
          v29[11],
          v29[12],
          v29[13],
          v29[14],
          v29[15],
          *v28,
          v28[1],
          v28[2],
          v28[3],
          v28[4],
          v28[5],
          v28[6],
          v28[7],
          v28[8],
          v28[9],
          v28[10],
          v40);
        goto LABEL_10;
      }
    }
    else if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v17 = *(_DWORD *)(v2 + 6740);
      v18 = *(_QWORD **)(v7 + 16);
      v19 = *(_QWORD **)v7;
      v20 = (const wchar_t *)(v7 + 176);
      v21 = (const wchar_t *)(v7 + 64);
      v22 = *(_WORD *)(v2 + 6808) >> 1;
      if ( (unsigned int)(v17 - 1) > 0x12 )
        v17 = 0;
      v44 = v17;
      v23 = *(_WORD *)(v2 + 6792) >> 1;
      v24 = *(_WORD *)(v2 + 6776) >> 1;
      v25 = *(_WORD *)(v2 + 6760) >> 1;
      v43 = *(_WORD *)(v2 + 6744) >> 1;
      v26 = v2 + 7888;
      McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        (__int64)NtfsGeneralEventProvider_Context,
        (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_BYTES_16,
        0LL,
        v45 + 7904,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL)) & 1,
        v26,
        v43,
        *(_QWORD *)(v45 + 6752),
        v25,
        *(_QWORD *)(v45 + 6768),
        v24,
        *(_QWORD *)(v45 + 6784),
        v23,
        *(_QWORD *)(v45 + 6800),
        v17,
        v22,
        *(_QWORD *)(v45 + 6816),
        qword_1C00AC8B8,
        v51,
        qword_1C00AC8C0,
        v42,
        NtfsIoTypeStringMap[v50],
        *(_QWORD *)(v49 + 24),
        v52,
        *(_DWORD *)(v48 + 312),
        *(_QWORD *)(v48 + 40),
        *(_QWORD *)(v48 + 48),
        *(_QWORD *)(v48 + 280),
        *(_QWORD *)(v48 + 56),
        v21,
        *(_QWORD *)(v48 + 168),
        v20,
        v53,
        *v19,
        v19[1],
        v19[2],
        v19[3],
        v19[4],
        v19[5],
        v19[6],
        v19[7],
        v19[8],
        v19[9],
        v19[10],
        v19[11],
        v19[12],
        v19[13],
        v19[14],
        v19[15],
        *v18,
        v18[1],
        v18[2],
        v18[3],
        v18[4],
        v18[5],
        v18[6],
        v18[7],
        v18[8],
        v18[9],
        v18[10],
        v18[11]);
      v2 = v45;
LABEL_10:
      i = v42;
      continue;
    }
  }
  if ( v41[0] )
    ExFreePoolWithTag(P[1], 0);
}
