/*
 * XREFs of NtfsTelemetryBadReparse @ 0x1C0270194
 * Callers:
 *     NtfsGetReparsePointValue @ 0x1C00EFE54 (NtfsGetReparsePointValue.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryBadReparse(__int64 a1, int a2, unsigned int a3, int *a4)
{
  int v4; // ebx
  int v5; // edi
  int v7; // eax
  __int64 v8; // r10
  __int64 v9; // r9
  int v10; // r10d
  int v11; // r11d
  bool v13; // [rsp+38h] [rbp-59h] BYREF
  int v14; // [rsp+3Ch] [rbp-55h] BYREF
  int v15; // [rsp+40h] [rbp-51h] BYREF
  int v16; // [rsp+44h] [rbp-4Dh] BYREF
  int v17; // [rsp+48h] [rbp-49h] BYREF
  __int64 v18; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v19[32]; // [rsp+58h] [rbp-39h] BYREF
  __int64 *v20; // [rsp+78h] [rbp-19h]
  int v21; // [rsp+80h] [rbp-11h]
  int v22; // [rsp+84h] [rbp-Dh]
  int *v23; // [rsp+88h] [rbp-9h]
  int v24; // [rsp+90h] [rbp-1h]
  int v25; // [rsp+94h] [rbp+3h]
  int *v26; // [rsp+98h] [rbp+7h]
  int v27; // [rsp+A0h] [rbp+Fh]
  int v28; // [rsp+A4h] [rbp+13h]
  bool *v29; // [rsp+A8h] [rbp+17h]
  int v30; // [rsp+B0h] [rbp+1Fh]
  int v31; // [rsp+B4h] [rbp+23h]
  int *v32; // [rsp+B8h] [rbp+27h]
  int v33; // [rsp+C0h] [rbp+2Fh]
  int v34; // [rsp+C4h] [rbp+33h]
  int *v35; // [rsp+C8h] [rbp+37h]
  int v36; // [rsp+D0h] [rbp+3Fh]
  int v37; // [rsp+D4h] [rbp+43h]

  v4 = 0;
  v5 = 0;
  LOBYTE(v7) = MEMORY[0xFFFFF78000000014];
  v8 = *(_QWORD *)(a1 + 96);
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v8 + 9008) > *((__int64 *)&xmmword_1C00A7D48 + 1) )
  {
    *(_QWORD *)(v8 + 9008) = MEMORY[0xFFFFF78000000014];
    if ( a4 && a3 >= 4 )
      v4 = *a4;
    v7 = *(_DWORD *)(a1 + 4);
    if ( (v7 & 8) != 0 )
      v5 = *(_DWORD *)(a1 + 176);
    if ( (unsigned int)dword_1C00A70B8 > 4 )
    {
      LOBYTE(v7) = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
      if ( (_BYTE)v7 )
      {
        v22 = 0;
        v25 = 0;
        v28 = 0;
        v20 = &v18;
        v18 = 0x1000000LL;
        v23 = &v14;
        v13 = v9 != 0;
        v31 = 0;
        v34 = 0;
        v37 = 0;
        v26 = &v15;
        v29 = &v13;
        v32 = &v16;
        v35 = &v17;
        v21 = 8;
        v14 = a2;
        v24 = v10;
        v15 = v11;
        v27 = v10;
        v30 = 1;
        v16 = v4;
        v33 = v10;
        v17 = v5;
        v36 = v10;
        LOBYTE(v7) = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)&dword_1C00A70B8,
                       (unsigned __int8 *)dword_1C007CEB8,
                       0LL,
                       0LL,
                       8u,
                       (PEVENT_DATA_DESCRIPTOR)v19);
      }
    }
  }
  return v7;
}
