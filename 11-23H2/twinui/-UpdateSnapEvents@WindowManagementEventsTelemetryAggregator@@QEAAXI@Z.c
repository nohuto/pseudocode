/*
 * XREFs of ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z @ 0x1803E27B4
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x18006AA04 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?IncrementInputCount@@YAXAEAUInputCount@WindowManagementEventsTelemetry@@I@Z @ 0x1803E2604 (-IncrementInputCount@@YAXAEAUInputCount@WindowManagementEventsTelemetry@@I@Z.c)
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1803E2644 (-SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 *     ?ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ @ 0x1803E2754 (-ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ.c)
 */

void __fastcall WindowManagementEventsTelemetryAggregator::UpdateSnapEvents(
        WindowManagementEventsTelemetryAggregator *this,
        int a2)
{
  *((_BYTE *)this + 57) = 1;
  IncrementInputCount((WindowManagementEventsTelemetryAggregator *)((char *)this + 16), a2);
  if ( WindowManagementEventsTelemetryAggregator::ShouldSendPendingEvents(this) )
    WindowManagementEventsTelemetryAggregator::SendPendingEvents((LARGE_INTEGER *)this);
}
