/*
 * XREFs of Controller_DriverInstalledDueToCompatibleIdMatch
 * Callers:
 *     Controller_SetDeviceDescription
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     WPP_RECORDER_SF_d
 */

char __fastcall Controller_DriverInstalledDueToCompatibleIdMatch(__int64 a1)
{
  char v2; // di
  _DEVICE_OBJECT *v3; // rax
  NTSTATUS DevicePropertyData; // eax
  unsigned int i; // ebx
  PVOID Data; // [rsp+28h] [rbp-250h]
  ULONG Type; // [rsp+40h] [rbp-238h] BYREF
  ULONG RequiredSize[7]; // [rsp+44h] [rbp-234h] BYREF
  wchar_t Str1[256]; // [rsp+60h] [rbp-218h] BYREF

  v2 = 0;
  Type = 0;
  RequiredSize[0] = 0;
  memset(Str1, 0, 0x1FEuLL);
  v3 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 264))(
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
  if ( DevicePropertyData >= 0 )
  {
    for ( i = 0; i < 2; ++i )
    {
      if ( !_wcsicmp(Str1, (&XhciCompatibleIdList)[i]) )
      {
        return 1;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Data) = DevicePropertyData;
    WPP_RECORDER_SF_d(
      *(PVOID *)(a1 + 72),
      3u,
      4u,
      0xB0u,
      (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
      Data);
  }
  return v2;
}
