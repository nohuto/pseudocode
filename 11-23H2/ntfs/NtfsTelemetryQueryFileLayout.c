/*
 * XREFs of NtfsTelemetryQueryFileLayout @ 0x1C01DFAE0
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C023685C (NtfsQueryFileLayout.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryQueryFileLayout(__int64 a1)
{
  char result; // al
  __int64 v2; // r9
  int v3; // [rsp+30h] [rbp-39h] BYREF
  __int64 v4; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v6; // [rsp+60h] [rbp-9h]
  __int64 v7; // [rsp+68h] [rbp-1h]
  __int64 v8; // [rsp+70h] [rbp+7h]
  __int64 v9; // [rsp+78h] [rbp+Fh]
  int *v10; // [rsp+80h] [rbp+17h]
  __int64 v11; // [rsp+88h] [rbp+1Fh]
  __int64 v12; // [rsp+90h] [rbp+27h]
  __int64 v13; // [rsp+98h] [rbp+2Fh]
  __int64 v14; // [rsp+A0h] [rbp+37h]
  __int64 v15; // [rsp+A8h] [rbp+3Fh]

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8620));
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8928) > qword_1C00A7D60 )
  {
    *(_QWORD *)(a1 + 8928) = MEMORY[0xFFFFF78000000014];
    if ( (unsigned int)dword_1C00A70B8 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
      if ( result )
      {
        v4 = 0x1000000LL;
        v6 = &v4;
        v7 = 8LL;
        v8 = v2 + 7904;
        v3 = *(_DWORD *)(v2 + 8616);
        v10 = &v3;
        v12 = v2 + 8592;
        v14 = v2 + 8608;
        v9 = 16LL;
        v11 = 4LL;
        v13 = 16LL;
        v15 = 8LL;
        return tlgWriteTransfer_EtwWriteTransfer(
                 (__int64)&dword_1C00A70B8,
                 (unsigned __int8 *)dword_1C007D8C3,
                 0LL,
                 0LL,
                 7u,
                 (PEVENT_DATA_DESCRIPTOR)v5);
      }
    }
  }
  return result;
}
