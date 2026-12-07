/*
 * XREFs of ?SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ
 * Callers:
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ
 * Callees:
 *     ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@$$QEAI@Z
 *     ?WindowResizeDragManipulationSummary@WindowManagementEventsTelemetry@@SAXAEBUInputCount@1@0@Z
 */

void __fastcall WindowManagementEventsTelemetryAggregator::SendResizeDragEvent(
        WindowManagementEventsTelemetryAggregator *this)
{
  const struct WindowManagementEventsTelemetry::InputCount *v2; // rax
  const struct WindowManagementEventsTelemetry::InputCount *v3; // rbx
  const struct WindowManagementEventsTelemetry::InputCount *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  int v7; // [rsp+50h] [rbp+10h] BYREF

  v7 = 2;
  v2 = (const struct WindowManagementEventsTelemetry::InputCount *)std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[](
                                                                     (__int64 *)this,
                                                                     &v7);
  v7 = 0;
  v3 = v2;
  v4 = (const struct WindowManagementEventsTelemetry::InputCount *)std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[](
                                                                     (__int64 *)this,
                                                                     &v7);
  WindowManagementEventsTelemetry::WindowResizeDragManipulationSummary(v4, v3);
  v7 = 0;
  v5 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64 *)this, &v7);
  v7 = 2;
  *(_OWORD *)v5 = 0LL;
  v5[2] = 0LL;
  v6 = std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[]((__int64 *)this, &v7);
  *(_OWORD *)v6 = 0LL;
  v6[2] = 0LL;
  *((_BYTE *)this + 56) = 0;
}
