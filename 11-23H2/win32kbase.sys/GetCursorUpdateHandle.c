/*
 * XREFs of GetCursorUpdateHandle
 * Callers:
 *     NtMITGetCursorUpdateHandle
 * Callees:
 *     ?GetCursorUpdateHandle@CMouseSensor@@QEBAPEAXXZ
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

HANDLE GetCursorUpdateHandle()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  __int64 v2; // rax
  CMouseSensor *v3; // rcx

  v0 = -1LL;
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 985);
  }
  v2 = SGDGetUserSessionState(v1) + 3280;
  if ( v2 )
  {
    v3 = *(CMouseSensor **)(v2 + 24);
    if ( v3 )
    {
      return CMouseSensor::GetCursorUpdateHandle(v3);
    }
  }
  return (HANDLE)v0;
}
