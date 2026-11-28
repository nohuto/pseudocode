/*
 * XREFs of WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1C0026A00
 * Callers:
 *     <none>
 * Callees:
 *     NetioHistogramLog @ 0x1C0026CA0 (NetioHistogramLog.c)
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     WfpAleAuthHistogramUpload @ 0x1C00A0FEC (WfpAleAuthHistogramUpload.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00ACDDC (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

void __fastcall WfpAleAuthLogHistogramDatapointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // r13
  _QWORD *v3; // rax
  _QWORD *v4; // rsi
  bool v5; // zf
  char v6; // al
  __int64 v7; // rcx
  __int64 v8; // rdi
  int v9; // r14d
  unsigned int v10; // r12d
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 v13; // r9
  unsigned int v14; // eax
  __int64 v15; // rsi
  char v16; // [rsp+38h] [rbp-79h] BYREF
  __int16 v17; // [rsp+3Ch] [rbp-75h] BYREF
  unsigned __int16 v18; // [rsp+40h] [rbp-71h] BYREF
  _QWORD *v19; // [rsp+48h] [rbp-69h] BYREF
  __int64 v20; // [rsp+50h] [rbp-61h] BYREF
  char v21[32]; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v22; // [rsp+78h] [rbp-39h]
  __int64 v23; // [rsp+80h] [rbp-31h]
  void **v24; // [rsp+88h] [rbp-29h]
  __int64 v25; // [rsp+90h] [rbp-21h]
  __int16 *v26; // [rsp+98h] [rbp-19h]
  __int64 v27; // [rsp+A0h] [rbp-11h]
  char *v28; // [rsp+A8h] [rbp-9h]
  __int64 v29; // [rsp+B0h] [rbp-1h]
  unsigned __int16 *v30; // [rsp+B8h] [rbp+7h]
  __int64 v31; // [rsp+C0h] [rbp+Fh]
  __int64 v32; // [rsp+C8h] [rbp+17h]
  int v33; // [rsp+D0h] [rbp+1Fh]
  int v34; // [rsp+D4h] [rbp+23h]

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
      v5 = *((_DWORD *)v3 - 4) == 1;
      v6 = *((_BYTE *)v3 - 12);
      v19 = v4;
      if ( v5 )
        v7 = (unsigned __int8)(v6 - 3) <= 1u;
      else
        v7 = 2LL;
      v8 = WfpAleAuthTelemetryData + 48 * v7;
      v9 = (unsigned __int16)KfdGetLayerCountWithIndexType(2LL) != 0;
      v10 = gTrieIndexEnabled;
      if ( v9 != gTrieIndexEnabled )
      {
        v15 = 3LL;
        do
        {
          WfpAleAuthHistogramUpload(v2 + WfpAleAuthTelemetryData, 1LL, v10);
          v2 += 48LL;
          --v15;
        }
        while ( v15 );
        v4 = v19;
        v2 = 0LL;
        gTrieIndexEnabled = v9;
      }
      NetioHistogramLog(v8 + 8);
      v11 = gAleAuthTelemetryThreshold;
      v12 = *(_DWORD *)(v8 + 32) + 1;
      *(_DWORD *)(v8 + 32) = v12;
      if ( !v11 )
        v11 = *(_DWORD *)(v8 + 36);
      if ( v12 > v11 )
      {
        if ( *(_QWORD *)(v8 + 24)
          && (unsigned int)dword_1C021B840 > 5
          && (unsigned __int8)tlgKeywordOn(&dword_1C021B840, 0x400000000000LL) )
        {
          v32 = v13;
          v22 = &v20;
          v30 = &v18;
          v24 = (void **)&v19;
          v17 = *(_WORD *)v8;
          v20 = 2048LL;
          v26 = &v17;
          v16 = *(_BYTE *)(v8 + 4);
          v28 = &v16;
          v18 = *(_WORD *)(v8 + 12);
          v33 = 4 * v18;
          v23 = 8LL;
          LODWORD(v19) = v9;
          v25 = 4LL;
          v27 = 2LL;
          v29 = 1LL;
          v31 = 2LL;
          v34 = 0;
          tlgWriteTransfer_EtwWriteTransfer(
            (int)&dword_1C021B840,
            (int)&dword_1C01EB0C8,
            0,
            0,
            8u,
            (PEVENT_DATA_DESCRIPTOR)v21);
        }
        memset(*(void **)(v8 + 24), 0, 4LL * *(unsigned __int16 *)(v8 + 12));
        v14 = *(_DWORD *)(v8 + 36);
        if ( *(_DWORD *)(v8 + 32) > v14 && v14 < *(_DWORD *)(v8 + 40) )
          *(_DWORD *)(v8 + 36) = 2 * v14;
        *(_DWORD *)(v8 + 32) = 0;
      }
      ExFreePoolWithTag(v4, 0);
    }
    while ( v1 );
  }
}
