/*
 * XREFs of NtfsIoPerfWriteIoSummaryToEventLog
 * Callers:
 *     NtfsIoPerfSendVolumeData
 * Callees:
 *     __security_check_cookie
 *     IoPerfPrintLatencyLevels
 *     IoPerfPrintTimeInterval
 *     McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     NtfsIoPerfWriteVcbSummaryToEventLog
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsIoPerfWriteIoSummaryToEventLog(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned __int16 i; // r14
  __int64 v4; // rbx
  __int64 v5; // rdi
  int v6; // ecx
  int v7; // ecx
  _QWORD *v8; // rdx
  _QWORD *v9; // r8
  const wchar_t *v10; // r10
  const wchar_t *v11; // r11
  unsigned __int16 v12; // r12
  unsigned __int16 v13; // bx
  int v14; // ecx
  int v15; // ecx
  _QWORD *v16; // r8
  _QWORD *v17; // r10
  const wchar_t *v18; // r11
  const wchar_t *v19; // rbx
  unsigned __int16 v20; // r13
  unsigned __int16 v21; // di
  unsigned __int16 v22; // r14
  unsigned __int16 v23; // r15
  __int64 v24; // r12
  int v25; // ecx
  _QWORD *v26; // r10
  _QWORD *v27; // r11
  const wchar_t *v28; // rbx
  const wchar_t *v29; // rdi
  unsigned __int16 v30; // si
  unsigned __int16 v31; // r15
  unsigned __int16 v32; // r12
  unsigned __int16 v33; // [rsp+60h] [rbp-C08h]
  unsigned __int16 v34; // [rsp+70h] [rbp-BF8h]
  __int64 v35; // [rsp+1E0h] [rbp-A88h]
  __int64 v36; // [rsp+1E8h] [rbp-A80h]
  __int64 v37; // [rsp+1F0h] [rbp-A78h]
  __int64 v38; // [rsp+1F0h] [rbp-A78h]
  _BYTE v39[4]; // [rsp+330h] [rbp-938h] BYREF
  unsigned __int16 v40; // [rsp+334h] [rbp-934h]
  unsigned __int16 v41; // [rsp+338h] [rbp-930h]
  int v42; // [rsp+33Ch] [rbp-92Ch]
  __int64 v43; // [rsp+340h] [rbp-928h]
  unsigned __int16 v44; // [rsp+348h] [rbp-920h]
  PVOID P[2]; // [rsp+350h] [rbp-918h] BYREF
  __int64 v46; // [rsp+360h] [rbp-908h]
  __int64 v47; // [rsp+368h] [rbp-900h]
  __int64 v48; // [rsp+370h] [rbp-8F8h]
  wchar_t v49[56]; // [rsp+380h] [rbp-8E8h] BYREF
  wchar_t v50[56]; // [rsp+3F0h] [rbp-878h] BYREF
  unsigned __int16 v51[1000]; // [rsp+460h] [rbp-808h] BYREF

  v2 = a2;
  v43 = a2;
  *(_OWORD *)P = 0LL;
  v39[0] = 0;
  NtfsRepairGetVolumeId(a1, a2, 1, (__int64)P, v39);
  IoPerfPrintTimeInterval(qword_1C00AC8B8, 2u, v49);
  IoPerfPrintLatencyLevels(v51);
  NtfsIoPerfWriteVcbSummaryToEventLog(v2, (__int64)P, v49);
  for ( i = 0; ; ++i )
  {
    v40 = i;
    if ( i >= (unsigned __int16)dword_1C00ACED8 )
    {
      break;
    }
    v48 = i;
    v4 = IoPerfGlobalContext + 48LL * i;
    v47 = v4;
    v5 = qword_1C00AC898 + 320LL * i;
    v46 = v5;
    if ( *(_QWORD *)(v5 + 40) <= *(_QWORD *)(v4 + 16) )
    {
      continue;
    }
    IoPerfPrintTimeInterval(*(_QWORD *)(v4 + 24), 2u, v50);
    v6 = *(_DWORD *)(v4 + 40);
    if ( !v6 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100) == 0 )
      {
        continue;
      }
      v7 = *(_DWORD *)(v2 + 6740);
      v8 = *(_QWORD **)(v5 + 16);
      v9 = *(_QWORD **)v5;
      v12 = *(_WORD *)(v2 + 6808) >> 1;
      if ( (unsigned int)(v7 - 1) > 0x12 )
      {
        v7 = 0;
      }
      v42 = v7;
      v13 = *(_WORD *)(v2 + 6792) >> 1;
      v37 = v8[11];
      v36 = v8[10];
      v35 = v8[9];
      v33 = *(_WORD *)(v2 + 6776) >> 1;
      v2 = v43;
      v10 = (const wchar_t *)(v5 + 176);
      v11 = (const wchar_t *)(v5 + 64);
      McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        LOWORD(P[0]) >> 1,
        v43,
        (__int64)v9,
        v43 + 7904,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 248) + 16LL) + 48LL)) & 1,
        v43 + 7888,
        *(_WORD *)(v43 + 6744) >> 1,
        *(_QWORD *)(v43 + 6752),
        *(_WORD *)(v43 + 6760) >> 1,
        *(_QWORD *)(v43 + 6768),
        v33,
        *(_QWORD *)(v43 + 6784),
        v13,
        *(_QWORD *)(v43 + 6800),
        v7,
        v12,
        *(_QWORD *)(v43 + 6816),
        qword_1C00AC8B8,
        v49,
        qword_1C00AC8C0,
        v40,
        NtfsIoTypeStringMap[v48],
        *(_QWORD *)(v47 + 24),
        v50,
        *(_DWORD *)(v46 + 312),
        *(_QWORD *)(v46 + 40),
        *(_QWORD *)(v46 + 48),
        *(_QWORD *)(v46 + 280),
        *(_QWORD *)(v46 + 56),
        v11,
        *(_QWORD *)(v46 + 168),
        v10,
        v51,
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
        v9[11],
        v9[12],
        v9[13],
        v9[14],
        v9[15],
        *v8,
        v8[1],
        v8[2],
        v8[3],
        v8[4],
        v8[5],
        v8[6],
        v8[7],
        v8[8],
        v35,
        v36,
        v37);
      goto LABEL_10;
    }
    v14 = v6 - 1;
    if ( v14 )
    {
      if ( v14 == 1 && (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
      {
        v25 = *(_DWORD *)(v2 + 6740);
        v26 = *(_QWORD **)(v5 + 16);
        v27 = *(_QWORD **)v5;
        v28 = (const wchar_t *)(v5 + 176);
        v29 = (const wchar_t *)(v5 + 64);
        v44 = *(_WORD *)(v2 + 6808) >> 1;
        if ( (unsigned int)(v25 - 1) > 0x12 )
        {
          v25 = 0;
        }
        v42 = v25;
        v30 = *(_WORD *)(v2 + 6792) >> 1;
        v31 = *(_WORD *)(v43 + 6776) >> 1;
        v32 = *(_WORD *)(v43 + 6760) >> 1;
        v41 = *(_WORD *)(v43 + 6744) >> 1;
        v38 = v26[11];
        v34 = v30;
        v2 = v43;
        McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
          (__int64)NtfsGeneralEventProvider_Context,
          (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_EXTENTS_16,
          0LL,
          v43 + 7904,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v43 + 248) + 16LL) + 48LL)) & 1,
          v43 + 7888,
          v41,
          *(_QWORD *)(v43 + 6752),
          v32,
          *(_QWORD *)(v43 + 6768),
          v31,
          *(_QWORD *)(v43 + 6784),
          v34,
          *(_QWORD *)(v43 + 6800),
          v25,
          v44,
          *(_QWORD *)(v43 + 6816),
          qword_1C00AC8B8,
          v49,
          qword_1C00AC8C0,
          v40,
          NtfsIoTypeStringMap[v48],
          *(_QWORD *)(v47 + 24),
          v50,
          *(_DWORD *)(v46 + 312),
          *(_QWORD *)(v46 + 40),
          *(_QWORD *)(v46 + 48),
          *(_QWORD *)(v46 + 280),
          *(_QWORD *)(v46 + 56),
          v29,
          *(_QWORD *)(v46 + 168),
          v28,
          v51,
          *v27,
          v27[1],
          v27[2],
          v27[3],
          v27[4],
          v27[5],
          v27[6],
          v27[7],
          v27[8],
          v27[9],
          v27[10],
          v27[11],
          v27[12],
          v27[13],
          v27[14],
          v27[15],
          *v26,
          v26[1],
          v26[2],
          v26[3],
          v26[4],
          v26[5],
          v26[6],
          v26[7],
          v26[8],
          v26[9],
          v26[10],
          v38);
        goto LABEL_10;
      }
    }
    else if ( (Microsoft_Windows_NtfsEnableBits & 0x100) != 0 )
    {
      v15 = *(_DWORD *)(v2 + 6740);
      v16 = *(_QWORD **)(v5 + 16);
      v17 = *(_QWORD **)v5;
      v18 = (const wchar_t *)(v5 + 176);
      v19 = (const wchar_t *)(v5 + 64);
      v20 = *(_WORD *)(v2 + 6808) >> 1;
      if ( (unsigned int)(v15 - 1) > 0x12 )
      {
        v15 = 0;
      }
      v42 = v15;
      v21 = *(_WORD *)(v2 + 6792) >> 1;
      v22 = *(_WORD *)(v2 + 6776) >> 1;
      v23 = *(_WORD *)(v2 + 6760) >> 1;
      v41 = *(_WORD *)(v2 + 6744) >> 1;
      v24 = v2 + 7888;
      McTemplateK0jhzr1tjhzr5hzr7hzr9hzr11qhzr14xzxhzxzqxxxxzxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        (__int64)NtfsGeneralEventProvider_Context,
        (__int64)&NTFS_IO_TYPE_LATENCY_SUMMARY_BYTES_16,
        0LL,
        v43 + 7904,
        LOWORD(P[0]) >> 1,
        (__int64)P[1],
        BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL)) & 1,
        v24,
        v41,
        *(_QWORD *)(v43 + 6752),
        v23,
        *(_QWORD *)(v43 + 6768),
        v22,
        *(_QWORD *)(v43 + 6784),
        v21,
        *(_QWORD *)(v43 + 6800),
        v15,
        v20,
        *(_QWORD *)(v43 + 6816),
        qword_1C00AC8B8,
        v49,
        qword_1C00AC8C0,
        v40,
        NtfsIoTypeStringMap[v48],
        *(_QWORD *)(v47 + 24),
        v50,
        *(_DWORD *)(v46 + 312),
        *(_QWORD *)(v46 + 40),
        *(_QWORD *)(v46 + 48),
        *(_QWORD *)(v46 + 280),
        *(_QWORD *)(v46 + 56),
        v19,
        *(_QWORD *)(v46 + 168),
        v18,
        v51,
        *v17,
        v17[1],
        v17[2],
        v17[3],
        v17[4],
        v17[5],
        v17[6],
        v17[7],
        v17[8],
        v17[9],
        v17[10],
        v17[11],
        v17[12],
        v17[13],
        v17[14],
        v17[15],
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
        v16[11]);
      v2 = v43;
LABEL_10:
      i = v40;
      continue;
    }
  }
  if ( v39[0] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
}
