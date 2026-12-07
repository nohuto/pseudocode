/*
 * XREFs of ??0CWinEventNoopDeferral@@QEAA@XZ
 * Callers:
 *     DestroyProcessInfo
 *     xxxInitProcessInfo
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

CWinEventNoopDeferral *__fastcall CWinEventNoopDeferral::CWinEventNoopDeferral(CWinEventNoopDeferral *this)
{
  if ( gdwDeferWinEvent && !(unsigned int)AtomicExecutionCheck::GetCount() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 861);
  }
  ++gdwDeferWinEvent;
  return this;
}
