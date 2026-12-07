/*
 * XREFs of Controller_TelemetryOkToGenerateReport
 * Callers:
 *     Controller_TelemetryReport
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_L
 */

char __fastcall Controller_TelemetryOkToGenerateReport(_QWORD *a1, __int64 a2, int a3)
{
  char v3; // bl
  __int64 v4; // rax
  int v7; // r8d
  int v8; // r8d
  int v9; // ecx
  USHORT v10; // r9
  int v11; // eax
  int v12; // eax
  int v13; // eax
  char v14[8]; // [rsp+28h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+70h] [rbp+20h] BYREF
  int v17; // [rsp+80h] [rbp+30h] BYREF
  __int64 v18; // [rsp+88h] [rbp+38h] BYREF

  v17 = 0;
  v18 = 0LL;
  v16 = 0LL;
  v3 = 0;
  v4 = a1[47];
  DestinationString = 0LL;
  if ( !_bittest64(&v4, a3 & 0x3F) )
  {
    v7 = a3 - 4109;
    if ( !v7 )
    {
      v13 = *(_DWORD *)(a2 + 84);
      if ( (v13 & 1) == 0 )
      {
        v3 = 1;
        *(_DWORD *)(a2 + 84) = v13 | 1;
        return v3;
      }
      goto LABEL_4;
    }
    v8 = v7 - 2;
    if ( v8 )
    {
      if ( v8 != 3 )
      {
        return 1;
      }
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 384))(
             WdfDriverGlobals,
             *a1,
             1LL,
             131078LL,
             0LL,
             &v16);
      if ( v9 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_4;
        }
        v10 = 223;
        goto LABEL_21;
      }
      RtlInitUnicodeString(&DestinationString, L"OutOfOrderCommandCompletion");
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01023 + 1880))(
              WdfDriverGlobals,
              v16,
              &DestinationString,
              4LL,
              &v17,
              0LL,
              0LL);
      v9 = v11;
      if ( (int)(v11 + 0x80000000) >= 0 && v11 != -1073741772 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_4;
        }
        v10 = 224;
        goto LABEL_21;
      }
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01023 + 384))(
             WdfDriverGlobals,
             *a1,
             1LL,
             131078LL,
             0LL,
             &v16);
      if ( v9 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_4;
        }
        v10 = 221;
        goto LABEL_21;
      }
      RtlInitUnicodeString(&DestinationString, L"OutdatedFirmwareVersion");
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *, __int64, __int64 *, _QWORD, _QWORD))(WdfFunctions_01023 + 1880))(
              WdfDriverGlobals,
              v16,
              &DestinationString,
              8LL,
              &v18,
              0LL,
              0LL);
      v9 = v12;
      if ( v12 >= 0 )
      {
        if ( a1[41] == v18 )
        {
          goto LABEL_4;
        }
      }
      else if ( v12 != -1073741772 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_4;
        }
        v10 = 222;
LABEL_21:
        *(_DWORD *)v14 = v9;
        WPP_RECORDER_SF_d(
          (PVOID)a1[9],
          3u,
          4u,
          v10,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          *(_QWORD *)v14);
        goto LABEL_4;
      }
    }
    v3 = 1;
    goto LABEL_4;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    return v3;
  }
  WPP_RECORDER_SF_L((PVOID)a1[9], 4u, 4u, 0xDCu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, a3);
LABEL_4:
  if ( v16 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01023 + 1848))(WdfDriverGlobals);
  }
  return v3;
}
