/*
 * XREFs of WfpAleAuthHistogramUpload @ 0x1C00A086C
 * Callers:
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1C00269C0 (WfpAleAuthLogHistogramDatapointWorkQueueRoutine.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0056BEC (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00AC55C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall WfpAleAuthHistogramUpload(__int16 *a1, int a2)
{
  __int64 result; // rax
  void *v4; // r9
  void *v5; // r10
  __int64 v6; // r9
  int v7; // r11d
  char v8; // [rsp+30h] [rbp-59h] BYREF
  __int16 v9; // [rsp+34h] [rbp-55h] BYREF
  unsigned __int16 v10; // [rsp+38h] [rbp-51h] BYREF
  int v11; // [rsp+3Ch] [rbp-4Dh] BYREF
  __int64 v12; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v14; // [rsp+70h] [rbp-19h]
  int v15; // [rsp+78h] [rbp-11h]
  int v16; // [rsp+7Ch] [rbp-Dh]
  int *v17; // [rsp+80h] [rbp-9h]
  int v18; // [rsp+88h] [rbp-1h]
  int v19; // [rsp+8Ch] [rbp+3h]
  __int16 *v20; // [rsp+90h] [rbp+7h]
  int v21; // [rsp+98h] [rbp+Fh]
  int v22; // [rsp+9Ch] [rbp+13h]
  char *v23; // [rsp+A0h] [rbp+17h]
  int v24; // [rsp+A8h] [rbp+1Fh]
  int v25; // [rsp+ACh] [rbp+23h]
  unsigned __int16 *v26; // [rsp+B0h] [rbp+27h]
  int v27; // [rsp+B8h] [rbp+2Fh]
  int v28; // [rsp+BCh] [rbp+33h]
  __int64 v29; // [rsp+C0h] [rbp+37h]
  int v30; // [rsp+C8h] [rbp+3Fh]
  int v31; // [rsp+CCh] [rbp+43h]

  result = (unsigned int)gAleAuthTelemetryThreshold;
  if ( !gAleAuthTelemetryThreshold )
    result = *((unsigned int *)a1 + 9);
  if ( a2 || *((_DWORD *)a1 + 8) > (unsigned int)result )
  {
    v4 = (void *)*((_QWORD *)a1 + 3);
    if ( v4 )
    {
      v5 = (void *)*((_QWORD *)a1 + 3);
      if ( (unsigned int)dword_1C021A840 > 5 && tlgKeywordOn((__int64)&dword_1C021A840, 0x400000000000LL) )
      {
        v16 = 0;
        v19 = 0;
        v22 = 0;
        v25 = 0;
        v28 = 0;
        v31 = 0;
        v14 = &v12;
        v17 = &v11;
        v9 = *a1;
        v20 = &v9;
        v8 = *((_BYTE *)a1 + 4);
        v23 = &v8;
        v10 = a1[6];
        v30 = 4 * v10;
        v21 = 2;
        v26 = &v10;
        v27 = 2;
        v29 = v6;
        v12 = 2048LL;
        v15 = 8;
        v11 = v7;
        v18 = 4;
        v24 = 1;
        tlgWriteTransfer_EtwWriteTransfer(
          (int)&dword_1C021A840,
          (int)&dword_1C01EA0C8,
          0,
          0,
          8u,
          (PEVENT_DATA_DESCRIPTOR)v13);
        v5 = (void *)*((_QWORD *)a1 + 3);
      }
      v4 = v5;
    }
    memset(v4, 0, 4LL * (unsigned __int16)a1[6]);
    result = *((unsigned int *)a1 + 9);
    if ( *((_DWORD *)a1 + 8) > (unsigned int)result && (unsigned int)result < *((_DWORD *)a1 + 10) )
    {
      result = (unsigned int)(2 * result);
      *((_DWORD *)a1 + 9) = result;
    }
    *((_DWORD *)a1 + 8) = 0;
  }
  return result;
}
