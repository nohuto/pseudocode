/*
 * XREFs of ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VWindowManagementEventsTelemetryAggregator@@@std@@EEAAXXZ
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z
 *     ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z
 * Callees:
 *     ?SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ
 *     ?WindowSnapManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@@Z
 */

void __fastcall WindowManagementEventsTelemetryAggregator::SendPendingEvents(LARGE_INTEGER *this)
{
  if ( LOBYTE(this[7].LowPart) )
  {
    WindowManagementEventsTelemetryAggregator::SendResizeDragEvent((WindowManagementEventsTelemetryAggregator *)this);
  }
  if ( BYTE1(this[7].LowPart) )
  {
    WindowManagementEventsTelemetry::WindowSnapManipulationSummary((const struct WindowManagementEventsTelemetry::InputCount *)&this[2]);
    *(_OWORD *)&this[2].LowPart = 0LL;
    this[4].QuadPart = 0LL;
    BYTE1(this[7].LowPart) = 0;
  }
  QueryPerformanceCounter(this + 5);
}
