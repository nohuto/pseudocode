/*
 * XREFs of ?ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ @ 0x1803E2B34
 * Callers:
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z @ 0x18011896A (-UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z.c)
 *     ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z @ 0x1803E2B94 (-UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall WindowManagementEventsTelemetryAggregator::ShouldSendPendingEvents(
        WindowManagementEventsTelemetryAggregator *this)
{
  char result; // al
  LARGE_INTEGER PerformanceCount; // [rsp+30h] [rbp+8h] BYREF

  QueryPerformanceCounter(&PerformanceCount);
  result = 0;
  if ( (double)(PerformanceCount.LowPart - *((_DWORD *)this + 10)) / (double)(int)*((_QWORD *)this + 6) > 3600.0
    && (*((_BYTE *)this + 56) || *((_BYTE *)this + 57)) )
  {
    return 1;
  }
  return result;
}
