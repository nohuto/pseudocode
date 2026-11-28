/*
 * XREFs of NtfsTelemetryBadReparse @ 0x1C0266A6C
 * Callers:
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryBadReparse(int a1)
{
  char result; // al
  __int64 v3; // r9
  int v4; // r10d
  int v5; // r11d
  bool v6; // [rsp+30h] [rbp-49h] BYREF
  int v7; // [rsp+34h] [rbp-45h] BYREF
  int v8; // [rsp+38h] [rbp-41h] BYREF
  int v9; // [rsp+3Ch] [rbp-3Dh] BYREF
  __int64 v10; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v11[32]; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v12; // [rsp+70h] [rbp-9h]
  int v13; // [rsp+78h] [rbp-1h]
  int v14; // [rsp+7Ch] [rbp+3h]
  int *v15; // [rsp+80h] [rbp+7h]
  int v16; // [rsp+88h] [rbp+Fh]
  int v17; // [rsp+8Ch] [rbp+13h]
  int *v18; // [rsp+90h] [rbp+17h]
  int v19; // [rsp+98h] [rbp+1Fh]
  int v20; // [rsp+9Ch] [rbp+23h]
  bool *v21; // [rsp+A0h] [rbp+27h]
  int v22; // [rsp+A8h] [rbp+2Fh]
  int v23; // [rsp+ACh] [rbp+33h]
  int *v24; // [rsp+B0h] [rbp+37h]
  int v25; // [rsp+B8h] [rbp+3Fh]
  int v26; // [rsp+BCh] [rbp+43h]

  ++dword_1C00A3D88;
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] > qword_1C00A3D90 )
  {
    dword_1C00A3D88 = 0;
    qword_1C00A3D90 = MEMORY[0xFFFFF78000000014] + 36000000000LL;
  }
  if ( (unsigned int)dword_1C00A3D88 <= 0x32 && (unsigned int)dword_1C00A30C8 > 4 )
  {
    result = tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL);
    if ( result )
    {
      v14 = 0;
      v17 = 0;
      v20 = 0;
      v12 = &v10;
      v10 = 0x1000000LL;
      v15 = &v7;
      v6 = v3 != 0;
      v23 = 0;
      v26 = 0;
      v18 = &v8;
      v13 = 8;
      v21 = &v6;
      v24 = &v9;
      v7 = a1;
      v16 = 4;
      v8 = v4;
      v19 = 4;
      v22 = 1;
      v9 = v5;
      v25 = 4;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1C00A30C8,
               (unsigned __int8 *)dword_1C007A1C5,
               0LL,
               0LL,
               7u,
               (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return result;
}
