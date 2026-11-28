/*
 * XREFs of ?SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1803E4090
 * Callers:
 *     ??1WindowManagementEventsTelemetryAggregator@@QEAA@XZ @ 0x1803E3484 (--1WindowManagementEventsTelemetryAggregator@@QEAA@XZ.c)
 *     ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z @ 0x1803E414C (-UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z.c)
 * Callees:
 *     ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@$$QEAI@Z @ 0x180024130 (--A-$map@IUInputCount@WindowManagementEventsTelemetry@@U-$less@I@std@@V-$allocator@U-$pair@$$CBI.c)
 *     ?WindowResizeDragManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@0@Z @ 0x1803E4240 (-WindowResizeDragManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@0@Z.c)
 */

void __fastcall WindowManagementEventsTelemetryAggregator::SendResizeDragEvent(LARGE_INTEGER *this)
{
  __int64 v2; // rax
  const struct WindowManagementEventsTelemetry::InputCount *v3; // rbx
  const struct WindowManagementEventsTelemetry::InputCount *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // [rsp+50h] [rbp+10h] BYREF

  v7 = 2;
  v2 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64)this, (__int64)&v7);
  v7 = 0;
  v3 = (const struct WindowManagementEventsTelemetry::InputCount *)v2;
  v4 = (const struct WindowManagementEventsTelemetry::InputCount *)std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[](
                                                                     (__int64)this,
                                                                     (__int64)&v7);
  WindowManagementEventsTelemetry::WindowResizeDragManipulationSummary(v4, v3);
  QueryPerformanceCounter(this + 2);
  v7 = 0;
  v5 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64)this, (__int64)&v7);
  v7 = 2;
  *(_OWORD *)v5 = 0LL;
  *(_QWORD *)(v5 + 16) = 0LL;
  v6 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64)this, (__int64)&v7);
  *(_OWORD *)v6 = 0LL;
  *(_QWORD *)(v6 + 16) = 0LL;
  LOBYTE(this[4].LowPart) = 0;
}
