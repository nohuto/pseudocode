/*
 * XREFs of ?IsMouseDeviceOnWhiteList@@YAHPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@H@Z
 * Callers:
 *     RIMApiSetCheckForLegacyTouchPad
 * Callees:
 *     ?IsDeviceOnRegistryList@@YAHU_UNICODE_STRING@@0H@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_BOOL8 __fastcall IsMouseDeviceOnWhiteList(struct DEVICEINFO *a1, struct _DEVICE_OBJECT *a2, int a3)
{
  BOOL v5; // ebx
  char v6; // dl
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  struct _UNICODE_STRING v9; // [rsp+50h] [rbp-28h] BYREF
  struct _UNICODE_STRING v10; // [rsp+60h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad\\LegacyDevices");
  v9 = *(struct _UNICODE_STRING *)((char *)a1 + 888);
  v10 = DestinationString;
  v5 = IsDeviceOnRegistryList(&v10, &v9, a3);
  if ( !v5 )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        3u,
        1u,
        0x12u,
        &WPP_3ba5ca1bd3d034373d45e0ad3df26bc4_Traceguids);
    }
  }
  return v5;
}
