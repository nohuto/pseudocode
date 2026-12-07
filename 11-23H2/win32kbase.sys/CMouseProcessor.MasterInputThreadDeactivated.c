/*
 * XREFs of ?MasterInputThreadDeactivated@CMouseProcessor@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Disable@MouseInterceptState@CMouseProcessor@@QEAA_NW4DisableReason@12@@Z
 *     ?DropAllMouseInput@BufferedMouseInputList@CMouseProcessor@@QEAAXXZ
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::MasterInputThreadDeactivated(CMouseProcessor *this)
{
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 741);
  }
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5955);
  }
  CMouseProcessor::MouseInterceptState::Disable((__int64)this + 3704);
  CMouseProcessor::BufferedMouseInputList::DropAllMouseInput((CMouseProcessor *)((char *)this + 3848));
  *((_DWORD *)this + 2) = 1;
}
