/*
 * XREFs of RIMLoadDeviceLegacyInfo
 * Callers:
 *     RIMCreateDev
 *     RIMVirtCreateDev
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetCheckForLegacyTouchPad
 *     rimBlockingDeviceIoControlFile
 *     RIMGetDeviceObjectPointer
 *     RIMIsHIDMouse
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMLoadDeviceLegacyInfo(UNICODE_STRING *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // dl
  char v9; // dl
  PVOID Object; // [rsp+48h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-30h] BYREF
  PVOID v12; // [rsp+58h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-20h] BYREF
  int v14; // [rsp+68h] [rbp-18h]

  Handle = 0LL;
  v12 = 0LL;
  Object = 0LL;
  v4 = 0;
  if ( (int)RIMGetDeviceObjectPointer(a1 + 13, a2, a3, &Handle, &v12, (PDEVICE_OBJECT *)&Object) < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v8 = 0;
    }
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x1Bu,
        (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids);
    }
  }
  else
  {
    if ( !v12 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1552);
    }
    if ( !Object )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1553);
    }
    ObfReferenceObject(Object);
    if ( (unsigned int)RIMIsHIDMouse((_DEVICE_OBJECT *)Object) )
    {
      v13 = 0LL;
      v4 = 1;
      v14 = 0;
      if ( (int)rimBlockingDeviceIoControlFile(Handle, v5, v6, v7, &v13) < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v9 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v9 = 0;
        }
        if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v9,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0x1Cu,
            (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids);
        }
      }
      else
      {
        a1[55].MaximumLength = HIWORD(v13);
        *(&a1[55].MaximumLength + 1) = v14;
      }
    }
    RIMApiSetCheckForLegacyTouchPad(
      (struct DEVICEINFO *)a1,
      (struct _FILE_OBJECT *)v12,
      (struct _DEVICE_OBJECT *)Object,
      v4);
  }
  if ( Handle )
  {
    ZwClose(Handle);
    ObfDereferenceObject(v12);
    ObfDereferenceObject(Object);
  }
}
