/*
 * XREFs of ?HandleRemoteLocalDeviceDetached@CBaseInput@@AEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecutingInSensorHostingProcess@CBaseInput@@IEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectCreateKernelHandle
 *     RIMDirectStopDeviceClassNotifications
 */

__int64 __fastcall CBaseInput::HandleRemoteLocalDeviceDetached(CBaseInput *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  _DWORD *v5; // rcx
  HANDLE v6; // rcx
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  v4 = -1073741823;
  Handle = 0LL;
  if ( !*((_QWORD *)this + 1) || !*((_DWORD *)this + 334) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1380);
  }
  if ( CBaseInput::ExecutingInSensorHostingProcess(this, a2, a3) )
  {
    v6 = (HANDLE)*((_QWORD *)this + 1);
    Handle = v6;
  }
  else
  {
    v5 = (_DWORD *)*((_QWORD *)this + 2);
    if ( v5 )
    {
      RawInputManagerObjectCreateKernelHandle(v5, 3u, 0, 0, &Handle);
    }
    v6 = Handle;
  }
  if ( v6 )
  {
    v4 = RIMDirectStopDeviceClassNotifications((char *)v6);
    if ( Handle != *((HANDLE *)this + 1) )
    {
      ZwClose(Handle);
    }
  }
  return v4;
}
