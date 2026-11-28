/*
 * XREFs of ?UpdateResizeAndDragEvents@WindowManagementEventsTelemetryAggregator@@QEAAXII@Z @ 0x1801182EA
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18006AA04 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ??A?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAAAEAUInputCount@WindowManagementEventsTelemetry@@AEBI@Z @ 0x18011825C (--A-$map@IUInputCount@WindowManagementEventsTelemetry@@U-$less@I@std@@V-$allocator@_ea_18011825C.c)
 *     ?IncrementInputCount@@YAXAEAUInputCount@WindowManagementEventsTelemetry@@I@Z @ 0x1803E2604 (-IncrementInputCount@@YAXAEAUInputCount@WindowManagementEventsTelemetry@@I@Z.c)
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1803E2644 (-SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 *     ?ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ @ 0x1803E2754 (-ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ.c)
 */

void __fastcall WindowManagementEventsTelemetryAggregator::UpdateResizeAndDragEvents(
        WindowManagementEventsTelemetryAggregator *this,
        int a2,
        unsigned int a3)
{
  struct WindowManagementEventsTelemetry::InputCount *v5; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    *((_BYTE *)this + 56) = 1;
    v5 = (struct WindowManagementEventsTelemetry::InputCount *)std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::operator[](
                                                                 (__int64 *)this,
                                                                 &v6);
    IncrementInputCount(v5, a3);
  }
  if ( WindowManagementEventsTelemetryAggregator::ShouldSendPendingEvents(this) )
    WindowManagementEventsTelemetryAggregator::SendPendingEvents(this);
}
