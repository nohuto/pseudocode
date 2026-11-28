/*
 * XREFs of NtfsTelemetryNamedStreams @ 0x1C015A5F4
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryNamedStreams(__int64 a1, signed __int64 a2)
{
  signed __int64 i; // rax
  char result; // al
  __int64 v4; // r9
  __int64 v5; // r10
  int v6; // [rsp+30h] [rbp-59h] BYREF
  __int64 v7; // [rsp+38h] [rbp-51h] BYREF
  __int64 v8; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-39h] BYREF
  __int64 *v10; // [rsp+70h] [rbp-19h]
  __int64 v11; // [rsp+78h] [rbp-11h]
  __int64 v12; // [rsp+80h] [rbp-9h]
  __int64 v13; // [rsp+88h] [rbp-1h]
  int *v14; // [rsp+90h] [rbp+7h]
  __int64 v15; // [rsp+98h] [rbp+Fh]
  __int64 v16; // [rsp+A0h] [rbp+17h]
  __int64 v17; // [rsp+A8h] [rbp+1Fh]
  __int64 v18; // [rsp+B0h] [rbp+27h]
  __int64 v19; // [rsp+B8h] [rbp+2Fh]
  __int64 *v20; // [rsp+C0h] [rbp+37h]
  __int64 v21; // [rsp+C8h] [rbp+3Fh]

  for ( i = *(_QWORD *)(a1 + 8648); a2 > i; i = *(_QWORD *)(a1 + 8648) )
    _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8648), a2, i);
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8920) > qword_1C00A7D60 )
  {
    *(_QWORD *)(a1 + 8920) = MEMORY[0xFFFFF78000000014];
    if ( (unsigned int)dword_1C00A70B8 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
      if ( result )
      {
        v7 = 0x1000000LL;
        v11 = 8LL;
        v10 = &v7;
        v19 = 8LL;
        v12 = v4 + 7904;
        v6 = *(_DWORD *)(v4 + 8616);
        v14 = &v6;
        v16 = v4 + 8592;
        v18 = v4 + 8608;
        v21 = 8LL;
        v20 = &v8;
        v13 = 16LL;
        v15 = 4LL;
        v17 = 16LL;
        v8 = v5;
        return tlgWriteTransfer_EtwWriteTransfer(
                 (__int64)&dword_1C00A70B8,
                 (unsigned __int8 *)dword_1C007D927,
                 0LL,
                 0LL,
                 8u,
                 (PEVENT_DATA_DESCRIPTOR)v9);
      }
    }
  }
  return result;
}
