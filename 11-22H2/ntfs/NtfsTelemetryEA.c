/*
 * XREFs of NtfsTelemetryEA @ 0x1C00F40C8
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 *     NtfsCommonSetEa @ 0x1C0148FA0 (NtfsCommonSetEa.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryEA(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  int v4; // r10d
  int v6; // [rsp+30h] [rbp-49h] BYREF
  int v7; // [rsp+34h] [rbp-45h] BYREF
  __int64 v8; // [rsp+38h] [rbp-41h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-39h] BYREF
  __int64 *v10; // [rsp+60h] [rbp-19h]
  __int64 v11; // [rsp+68h] [rbp-11h]
  __int64 v12; // [rsp+70h] [rbp-9h]
  __int64 v13; // [rsp+78h] [rbp-1h]
  int *v14; // [rsp+80h] [rbp+7h]
  __int64 v15; // [rsp+88h] [rbp+Fh]
  __int64 v16; // [rsp+90h] [rbp+17h]
  __int64 v17; // [rsp+98h] [rbp+1Fh]
  __int64 v18; // [rsp+A0h] [rbp+27h]
  __int64 v19; // [rsp+A8h] [rbp+2Fh]
  int *v20; // [rsp+B0h] [rbp+37h]
  __int64 v21; // [rsp+B8h] [rbp+3Fh]

  v2 = MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8628));
    if ( v2 - *(_QWORD *)(a1 + 8944) <= qword_1C00A7D60 )
      return v2;
    *(_QWORD *)(a1 + 8944) = v2;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8624));
    if ( v2 - *(_QWORD *)(a1 + 8936) <= qword_1C00A7D60 )
      return v2;
    *(_QWORD *)(a1 + 8936) = v2;
  }
  if ( (unsigned int)dword_1C00A70B8 > 4 )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v8 = 0x1000000LL;
      v11 = 8LL;
      v10 = &v8;
      v19 = 8LL;
      v12 = v3 + 7904;
      v6 = *(_DWORD *)(v3 + 8616);
      v14 = &v6;
      v16 = v3 + 8592;
      v18 = v3 + 8608;
      v13 = 16LL;
      v20 = &v7;
      v15 = 4LL;
      v17 = 16LL;
      v7 = v4;
      v21 = 4LL;
      LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_1C00A70B8,
                     (unsigned __int8 *)dword_1C007D82F,
                     0LL,
                     0LL,
                     8u,
                     (PEVENT_DATA_DESCRIPTOR)v9);
    }
  }
  return v2;
}
