/*
 * XREFs of ?SignalMarshalingCompleted@CRIMBase@@IEAAXW4DispatcherHandleName@1@@Z
 * Callers:
 *     ?OnDispatcherObjectSignaled@CBaseInput@@AEAAJPEAX@Z
 * Callees:
 *     ?_Signal@MarshalingCompletion@SensorDispatcherObject@CRIMBase@@AEBAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CRIMBase::SignalMarshalingCompleted(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  PRKEVENT *v4; // rcx

  v2 = a2;
  if ( a2 >= 0x11 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 410);
  }
  if ( *(_DWORD *)((v2 << 6) + a1 + 184) != (_DWORD)v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 413);
  }
  v4 = (PRKEVENT *)((v2 << 6) + a1 + 224);
  if ( *v4 )
  {
    CRIMBase::SensorDispatcherObject::MarshalingCompletion::_Signal(v4);
  }
}
