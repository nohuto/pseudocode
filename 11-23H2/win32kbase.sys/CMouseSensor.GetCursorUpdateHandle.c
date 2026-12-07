/*
 * XREFs of ?GetCursorUpdateHandle@CMouseSensor@@QEBAPEAXXZ
 * Callers:
 *     GetCursorUpdateHandle
 * Callees:
 *     ?GetDispatcherHandleByName@CRIMBase@@IEBAPEAXW4DispatcherHandleName@1@W4HandleAccessMode@1@@Z
 *     ?GetSensorHostingProcessHandle@CBaseInput@@IEBAPEAXXZ
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

HANDLE __fastcall CMouseSensor::GetCursorUpdateHandle(CMouseSensor *this)
{
  HANDLE SensorHostingProcessHandle; // rbx
  void *DispatcherHandleByName; // rax
  NTSTATUS v4; // eax
  __int64 v5; // rcx
  HANDLE TargetHandle; // [rsp+70h] [rbp+18h] BYREF

  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 160);
  }
  TargetHandle = (HANDLE)-1LL;
  SensorHostingProcessHandle = CBaseInput::GetSensorHostingProcessHandle(this);
  if ( SensorHostingProcessHandle != (HANDLE)-1LL )
  {
    DispatcherHandleByName = (void *)CRIMBase::GetDispatcherHandleByName((__int64)this, 0xDu, 0);
    if ( DispatcherHandleByName )
    {
      v4 = ZwDuplicateObject(
             SensorHostingProcessHandle,
             DispatcherHandleByName,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &TargetHandle,
             0x100000u,
             0,
             2u);
      v5 = (__int64)TargetHandle;
      if ( v4 < 0 )
      {
        v5 = -1LL;
      }
      TargetHandle = (HANDLE)v5;
    }
    ZwClose(SensorHostingProcessHandle);
  }
  return TargetHandle;
}
