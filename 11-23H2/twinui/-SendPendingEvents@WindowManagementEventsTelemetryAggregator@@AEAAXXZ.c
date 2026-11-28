/*
 * XREFs of ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1803E2644
 * Callers:
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z @ 0x1801182EA (-UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z.c)
 *     ?_Destroy@?$_Ref_count_obj@VWindowManagementEventsTelemetryAggregator@@@std@@EEAAXXZ @ 0x1803E21D0 (-_Destroy@-$_Ref_count_obj@VWindowManagementEventsTelemetryAggregator@@@std@@EEAAXXZ.c)
 *     ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z @ 0x1803E27B4 (-UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z.c)
 * Callees:
 *     ?SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1803E26A8 (-SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 *     ?WindowSnapManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@@Z @ 0x1803E2928 (-WindowSnapManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@@Z.c)
 */

void __fastcall WindowManagementEventsTelemetryAggregator::SendPendingEvents(LARGE_INTEGER *this)
{
  if ( LOBYTE(this[7].LowPart) )
    WindowManagementEventsTelemetryAggregator::SendResizeDragEvent((WindowManagementEventsTelemetryAggregator *)this);
  if ( BYTE1(this[7].LowPart) )
  {
    WindowManagementEventsTelemetry::WindowSnapManipulationSummary((const struct WindowManagementEventsTelemetry::InputCount *)&this[2]);
    *(_OWORD *)&this[2].LowPart = 0LL;
    this[4].QuadPart = 0LL;
    BYTE1(this[7].LowPart) = 0;
  }
  QueryPerformanceCounter(this + 5);
}
