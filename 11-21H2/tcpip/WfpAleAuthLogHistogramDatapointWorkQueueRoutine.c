/*
 * XREFs of WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1C007D560
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     NetioHistogramLog @ 0x1C007D7D0 (NetioHistogramLog.c)
 *     WfpAleAuthHistogramUpload @ 0x1C00A93C8 (WfpAleAuthHistogramUpload.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00B3898 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

void __fastcall WfpAleAuthLogHistogramDatapointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 v2; // r14
  _QWORD *v3; // rax
  _DWORD *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int16 LayerCountWithIndexType; // ax
  unsigned int v8; // r13d
  int v9; // r12d
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned int v12; // eax
  __int64 v13; // r15
  char v14; // [rsp+30h] [rbp-79h] BYREF
  __int16 v15; // [rsp+34h] [rbp-75h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-71h] BYREF
  int v17; // [rsp+3Ch] [rbp-6Dh] BYREF
  __int64 v18; // [rsp+40h] [rbp-69h] BYREF
  char v19[32]; // [rsp+50h] [rbp-59h] BYREF
  __int64 *v20; // [rsp+70h] [rbp-39h]
  __int64 v21; // [rsp+78h] [rbp-31h]
  int *v22; // [rsp+80h] [rbp-29h]
  __int64 v23; // [rsp+88h] [rbp-21h]
  __int16 *v24; // [rsp+90h] [rbp-19h]
  __int64 v25; // [rsp+98h] [rbp-11h]
  char *v26; // [rsp+A0h] [rbp-9h]
  __int64 v27; // [rsp+A8h] [rbp-1h]
  unsigned int *v28; // [rsp+B0h] [rbp+7h]
  __int64 v29; // [rsp+B8h] [rbp+Fh]
  __int64 v30; // [rsp+C0h] [rbp+17h]
  int v31; // [rsp+C8h] [rbp+1Fh]
  int v32; // [rsp+CCh] [rbp+23h]

  if ( a1 )
  {
    v1 = a1;
    v2 = 0LL;
    do
    {
      v3 = v1;
      v1 = (_QWORD *)*v1;
      v4 = v3 - 2;
      *v3 = 0LL;
      if ( *((_DWORD *)v3 - 4) == 1 )
        v5 = (unsigned __int8)(*((_BYTE *)v3 - 12) - 3) <= 1u;
      else
        v5 = 2LL;
      v6 = WfpAleAuthTelemetryData + 48 * v5;
      v16 = v4[2];
      LayerCountWithIndexType = KfdGetLayerCountWithIndexType(2LL);
      v8 = gTrieIndexEnabled;
      v9 = LayerCountWithIndexType != 0;
      if ( v9 != gTrieIndexEnabled )
      {
        v13 = 3LL;
        do
        {
          WfpAleAuthHistogramUpload(v2 + WfpAleAuthTelemetryData, 1LL, v8);
          v2 += 48LL;
          --v13;
        }
        while ( v13 );
        gTrieIndexEnabled = v9;
        v2 = 0LL;
      }
      NetioHistogramLog(v6 + 8, v16);
      ++*(_DWORD *)(v6 + 32);
      v10 = gAleAuthTelemetryThreshold;
      if ( !gAleAuthTelemetryThreshold )
        v10 = *(_DWORD *)(v6 + 36);
      if ( *(_DWORD *)(v6 + 32) > v10 )
      {
        if ( *(_QWORD *)(v6 + 24)
          && (unsigned int)dword_1C0211880 > 5
          && tlgKeywordOn((__int64)&dword_1C0211880, 0x400000000000LL) )
        {
          v30 = v11;
          v20 = &v18;
          v28 = &v16;
          v22 = &v17;
          v15 = *(_WORD *)v6;
          v18 = 2048LL;
          v24 = &v15;
          v14 = *(_BYTE *)(v6 + 4);
          v26 = &v14;
          LOWORD(v16) = *(_WORD *)(v6 + 12);
          v31 = 4 * (unsigned __int16)v16;
          v21 = 8LL;
          v17 = v9;
          v23 = 4LL;
          v25 = 2LL;
          v27 = 1LL;
          v29 = 2LL;
          v32 = 0;
          tlgWriteTransfer_EtwWriteTransfer(
            (int)&dword_1C0211880,
            (int)&dword_1C01E171B,
            0,
            0,
            8u,
            (PEVENT_DATA_DESCRIPTOR)v19);
        }
        memset(*(void **)(v6 + 24), 0, 4LL * *(unsigned __int16 *)(v6 + 12));
        v12 = *(_DWORD *)(v6 + 36);
        if ( *(_DWORD *)(v6 + 32) > v12 && v12 < *(_DWORD *)(v6 + 40) )
          *(_DWORD *)(v6 + 36) = 2 * v12;
        *(_DWORD *)(v6 + 32) = 0;
      }
      ExFreePoolWithTag(v4, 0);
    }
    while ( v1 );
  }
}
