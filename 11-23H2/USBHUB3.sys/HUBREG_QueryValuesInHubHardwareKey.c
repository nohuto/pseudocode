/*
 * XREFs of HUBREG_QueryValuesInHubHardwareKey
 * Callers:
 *     HUBFDO_EvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 */

NTSTATUS __fastcall HUBREG_QueryValuesInHubHardwareKey(__int64 a1)
{
  __int64 v1; // rdx
  NTSTATUS result; // eax
  USHORT v4; // r9
  char v5[8]; // [rsp+28h] [rbp-18h]
  NTSTATUS v6; // [rsp+60h] [rbp+20h] BYREF
  __int64 v7; // [rsp+68h] [rbp+28h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v6 = 0;
  v7 = 0LL;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 384))(
             WdfDriverGlobals,
             v1,
             1LL,
             131097LL,
             0LL,
             &v7);
  if ( result < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_26;
    }
    v4 = 51;
    goto LABEL_25;
  }
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, NTSTATUS *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
             WdfDriverGlobals,
             v7,
             L"&(",
             4LL,
             &v6,
             0LL,
             0LL);
  if ( result < 0 )
  {
    if ( result != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_26;
      }
      v4 = 52;
      goto LABEL_25;
    }
  }
  else if ( v6 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 40), 0x100u);
  }
  v6 = 0;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *, __int64, NTSTATUS *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
             WdfDriverGlobals,
             v7,
             &g_HubInstHardResetCount,
             4LL,
             &v6,
             0LL,
             0LL);
  if ( result < 0 )
  {
    if ( result != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_26;
      }
      v4 = 53;
      goto LABEL_25;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 56) = v6;
  }
  v6 = 0;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, NTSTATUS *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
             WdfDriverGlobals,
             v7,
             L"&(",
             4LL,
             &v6,
             0LL,
             0LL);
  if ( result >= 0 )
  {
    *(_DWORD *)(a1 + 40) ^= (*(_DWORD *)(a1 + 40) ^ (v6 << 29)) & 0x20000000;
LABEL_11:
    v6 = 0;
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, __int64, NTSTATUS *, _QWORD, _QWORD))(WdfFunctions_01015 + 1880))(
               WdfDriverGlobals,
               v7,
               L"&(",
               4LL,
               &v6,
               0LL,
               0LL);
    if ( result >= 0 )
    {
      result = v6;
      *(_DWORD *)(a1 + 160) = v6;
      goto LABEL_26;
    }
    if ( result == STATUS_OBJECT_NAME_NOT_FOUND || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_26;
    }
    v4 = 55;
    goto LABEL_25;
  }
  if ( result == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    goto LABEL_11;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    goto LABEL_26;
  }
  v4 = 54;
LABEL_25:
  *(_DWORD *)v5 = result;
  result = WPP_RECORDER_SF_d(
             *(PVOID *)(a1 + 2520),
             2u,
             3u,
             v4,
             &WPP_7a0afab5c79d3741c23ff4ee70090e0b_Traceguids,
             *(_QWORD *)v5);
LABEL_26:
  if ( v7 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  }
  return result;
}
