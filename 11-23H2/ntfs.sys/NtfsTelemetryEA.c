/*
 * XREFs of NtfsTelemetryEA
 * Callers:
 *     NtfsCommonQueryEa
 *     NtfsCommonSetEa
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall NtfsTelemetryEA(__int64 a1, char a2)
{
  char result; // al
  __int64 v3; // r9
  int v4; // r10d
  int v5; // [rsp+30h] [rbp-49h] BYREF
  int v6; // [rsp+34h] [rbp-45h] BYREF
  __int64 v7; // [rsp+38h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-39h] BYREF
  __int64 *v9; // [rsp+60h] [rbp-19h]
  __int64 v10; // [rsp+68h] [rbp-11h]
  __int64 v11; // [rsp+70h] [rbp-9h]
  __int64 v12; // [rsp+78h] [rbp-1h]
  int *v13; // [rsp+80h] [rbp+7h]
  __int64 v14; // [rsp+88h] [rbp+Fh]
  __int64 v15; // [rsp+90h] [rbp+17h]
  __int64 v16; // [rsp+98h] [rbp+1Fh]
  __int64 v17; // [rsp+A0h] [rbp+27h]
  __int64 v18; // [rsp+A8h] [rbp+2Fh]
  int *v19; // [rsp+B0h] [rbp+37h]
  __int64 v20; // [rsp+B8h] [rbp+3Fh]

  result = SharedUserData.SystemTime.LowPart;
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8628));
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8944) <= qword_1C00A7D60 )
    {
      return result;
    }
    *(_QWORD *)(a1 + 8944) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8624));
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8936) <= qword_1C00A7D60 )
    {
      return result;
    }
    *(_QWORD *)(a1 + 8936) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( (unsigned int)dword_1C00A70B8 > 4 )
  {
    result = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
    if ( result )
    {
      v7 = 0x1000000LL;
      v10 = 8LL;
      v9 = &v7;
      v18 = 8LL;
      v11 = v3 + 7904;
      v5 = *(_DWORD *)(v3 + 8616);
      v13 = &v5;
      v15 = v3 + 8592;
      v17 = v3 + 8608;
      v12 = 16LL;
      v19 = &v6;
      v14 = 4LL;
      v16 = 16LL;
      v6 = v4;
      v20 = 4LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1C00A70B8,
               (unsigned __int8 *)dword_1C007D82F,
               0LL,
               0LL,
               8u,
               &v8);
    }
  }
  return result;
}
