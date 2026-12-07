/*
 * XREFs of WfpAleAuthLogHistogramDatapointWorkQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     memset
 *     NetioHistogramLog
 *     WfpAleAuthHistogramUpload
 */

void __fastcall WfpAleAuthLogHistogramDatapointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // r13
  _QWORD *v3; // rax
  _DWORD *v4; // rsi
  bool v5; // zf
  char v6; // al
  __int64 v7; // rcx
  unsigned int v8; // r15d
  __int64 v9; // rdi
  int v10; // r14d
  unsigned int v11; // r12d
  unsigned int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // r9
  unsigned int v15; // eax
  __int64 v16; // rsi
  char v17; // [rsp+38h] [rbp-79h] BYREF
  __int16 v18; // [rsp+3Ch] [rbp-75h] BYREF
  unsigned __int16 v19; // [rsp+40h] [rbp-71h] BYREF
  _DWORD *v20; // [rsp+48h] [rbp-69h] BYREF
  __int64 v21; // [rsp+50h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v23; // [rsp+78h] [rbp-39h]
  __int64 v24; // [rsp+80h] [rbp-31h]
  _QWORD *v25; // [rsp+88h] [rbp-29h]
  __int64 v26; // [rsp+90h] [rbp-21h]
  __int16 *v27; // [rsp+98h] [rbp-19h]
  __int64 v28; // [rsp+A0h] [rbp-11h]
  char *v29; // [rsp+A8h] [rbp-9h]
  __int64 v30; // [rsp+B0h] [rbp-1h]
  unsigned __int16 *v31; // [rsp+B8h] [rbp+7h]
  __int64 v32; // [rsp+C0h] [rbp+Fh]
  __int64 v33; // [rsp+C8h] [rbp+17h]
  int v34; // [rsp+D0h] [rbp+1Fh]
  int v35; // [rsp+D4h] [rbp+23h]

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
      v20 = v4;
      if ( v5 )
      {
        v7 = (unsigned __int8)(v6 - 3) <= 1u;
      }
      else
      {
        v7 = 2LL;
      }
      v8 = v4[2];
      v9 = WfpAleAuthTelemetryData + 48 * v7;
      v10 = (unsigned __int16)KfdGetLayerCountWithIndexType(2LL) != 0;
      v11 = gTrieIndexEnabled;
      if ( v10 != gTrieIndexEnabled )
      {
        v16 = 3LL;
        do
        {
          WfpAleAuthHistogramUpload((__int16 *)(v2 + WfpAleAuthTelemetryData), 1, v11);
          v2 += 48LL;
          --v16;
        }
        while ( v16 );
        v4 = v20;
        v2 = 0LL;
        gTrieIndexEnabled = v10;
      }
      NetioHistogramLog(v9 + 8, v8);
      v12 = gAleAuthTelemetryThreshold;
      v13 = *(_DWORD *)(v9 + 32) + 1;
      *(_DWORD *)(v9 + 32) = v13;
      if ( !v12 )
      {
        v12 = *(_DWORD *)(v9 + 36);
      }
      if ( v13 > v12 )
      {
        if ( *(_QWORD *)(v9 + 24)
          && (unsigned int)dword_1C021B840 > 5
          && tlgKeywordOn((__int64)&dword_1C021B840, 0x400000000000LL) )
        {
          v33 = v14;
          v23 = &v21;
          v31 = &v19;
          v25 = &v20;
          v18 = *(_WORD *)v9;
          v21 = 2048LL;
          v27 = &v18;
          v17 = *(_BYTE *)(v9 + 4);
          v29 = &v17;
          v19 = *(_WORD *)(v9 + 12);
          v34 = 4 * v19;
          v24 = 8LL;
          LODWORD(v20) = v10;
          v26 = 4LL;
          v28 = 2LL;
          v30 = 1LL;
          v32 = 2LL;
          v35 = 0;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_1C021B840,
            (unsigned __int8 *)dword_1C01EB0C8,
            0LL,
            0LL,
            8u,
            &v22);
        }
        memset(*(void **)(v9 + 24), 0, 4LL * *(unsigned __int16 *)(v9 + 12));
        v15 = *(_DWORD *)(v9 + 36);
        if ( *(_DWORD *)(v9 + 32) > v15 && v15 < *(_DWORD *)(v9 + 40) )
        {
          *(_DWORD *)(v9 + 36) = 2 * v15;
        }
        *(_DWORD *)(v9 + 32) = 0;
      }
      ExFreePoolWithTag(v4, 0);
    }
    while ( v1 );
  }
}
