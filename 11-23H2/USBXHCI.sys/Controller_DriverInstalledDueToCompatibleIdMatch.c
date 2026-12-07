/*
 * XREFs of Controller_DriverInstalledDueToCompatibleIdMatch
 * Callers:
 *     Controller_SetDeviceDescription
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     WPP_RECORDER_SF_d
 */

char __fastcall Controller_DriverInstalledDueToCompatibleIdMatch(__int64 a1)
{
  char v2; // bl
  _DEVICE_OBJECT *v3; // rax
  NTSTATUS DevicePropertyData; // eax
  int v5; // edi
  const wchar_t **i; // rsi
  PVOID Data; // [rsp+28h] [rbp-250h]
  ULONG Type; // [rsp+40h] [rbp-238h] BYREF
  ULONG RequiredSize[7]; // [rsp+44h] [rbp-234h] BYREF
  wchar_t Str1[256]; // [rsp+60h] [rbp-218h] BYREF

  v2 = 0;
  Type = 0;
  RequiredSize[0] = 0;
  memset(Str1, 0, 0x1FEuLL);
  v3 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 264))(
                           WdfDriverGlobals,
                           *(_QWORD *)a1);
  DevicePropertyData = IoGetDevicePropertyData(
                         v3,
                         &DEVPKEY_Device_MatchingDeviceId,
                         0,
                         0,
                         0x1FCu,
                         Str1,
                         RequiredSize,
                         &Type);
  if ( DevicePropertyData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Data) = DevicePropertyData;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        3u,
        4u,
        0x91u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        Data);
    }
  }
  else
  {
    v5 = 0;
    for ( i = (const wchar_t **)XhciCompatibleIdList; _wcsicmp(Str1, *i); ++i )
    {
      if ( (unsigned int)++v5 >= 2 )
      {
        return v2;
      }
    }
    return 1;
  }
  return v2;
}
