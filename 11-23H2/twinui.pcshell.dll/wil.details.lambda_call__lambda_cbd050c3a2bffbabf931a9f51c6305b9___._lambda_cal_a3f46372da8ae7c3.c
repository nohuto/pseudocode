/*
 * XREFs of wil::details::lambda_call__lambda_cbd050c3a2bffbabf931a9f51c6305b9___::_lambda_call__lambda_cbd050c3a2bffbabf931a9f51c6305b9___
 * Callers:
 *     _TouchEdgeGripperWindow::GetMonitorDisplayInfo_::_1_::dtor$0
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

int __fastcall wil::details::lambda_call__lambda_cbd050c3a2bffbabf931a9f51c6305b9___::_lambda_call__lambda_cbd050c3a2bffbabf931a9f51c6305b9___(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  return result;
}
