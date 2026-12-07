/*
 * XREFs of ??1CMouseProcessor@@QEAA@XZ
 * Callers:
 *     ?PreUninitialize@CMouseSensor@@EEAAXXZ
 * Callees:
 *     ??1MouseInterceptState@CMouseProcessor@@QEAA@XZ
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::~CMouseProcessor(CMouseProcessor *this)
{
  *(_QWORD *)this = &CMouseProcessor::`vftable';
  if ( *((_QWORD *)this + 5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 28);
  }
  if ( *((CMouseProcessor **)this + 482) != (CMouseProcessor *)((char *)this + 3856) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7001);
  }
  if ( *((_QWORD *)this + 479) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 28);
  }
  CMouseProcessor::MouseInterceptState::~MouseInterceptState((CMouseProcessor *)((char *)this + 3704));
  CInputDest::SetEmpty((CMouseProcessor *)((char *)this + 3576));
  *(_QWORD *)this = &CBaseProcessor::`vftable';
}
