/*
 * XREFs of Controller_GetDeviceEnumerator
 * Callers:
 *     Controller_Create
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_L
 */

__int64 __fastcall Controller_GetDeviceEnumerator(__int64 a1, void *a2)
{
  unsigned int v3; // ebx
  _DEVICE_OBJECT *v4; // rax
  NTSTATUS DeviceProperty; // eax
  __int64 v7; // [rsp+28h] [rbp-40h]
  char v8[4]; // [rsp+28h] [rbp-40h]
  ULONG ResultLength; // [rsp+30h] [rbp-38h] BYREF
  wchar_t PropertyBuffer[8]; // [rsp+38h] [rbp-30h] BYREF

  v3 = 0;
  ResultLength = 0;
  v4 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 264))(
                           WdfDriverGlobals,
                           a1);
  DeviceProperty = IoGetDeviceProperty(v4, DevicePropertyEnumeratorName, 0x10u, PropertyBuffer, &ResultLength);
  if ( DeviceProperty < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return v3;
    }
    *(_DWORD *)v8 = DeviceProperty;
    WPP_RECORDER_SF_d(a2, 2u, 4u, 0x5Eu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *(_DWORD *)v8);
  }
  else if ( _wcsicmp(PropertyBuffer, L"ACPI") )
  {
    if ( !_wcsicmp(PropertyBuffer, L"URS") )
    {
      v3 = 2;
    }
  }
  else
  {
    v3 = 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v7) = v3;
    WPP_RECORDER_SF_L(a2, 4u, 4u, 0x5Fu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, v7);
  }
  return v3;
}
