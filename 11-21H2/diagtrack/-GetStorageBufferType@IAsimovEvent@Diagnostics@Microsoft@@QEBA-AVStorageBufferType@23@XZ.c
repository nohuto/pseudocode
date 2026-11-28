/*
 * XREFs of ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180129A9C
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VStorageBufferType@23@PEAVHeartBeat@23@AEAVIEventStore@23@@Z @ 0x18009A170 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1802064EC (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 *     ?GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x180268140 (-GetTelemetryEventMessage@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEvent.c)
 *     ?GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x18026A880 (-GetTelemetryEventMessage@ETWTriggerInst@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEventMessag.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?BUAgentTelemetryEventMessage@23@XZ @ 0x1802767B0 (-GetTelemetryEventMessage@TimeTriggerInst@Diagnostics@Microsoft@@UEBA-BUAgentTelemetryEventMessa.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(__int64 a1, _BYTE *a2)
{
  if ( !*(_BYTE *)(a1 + 273) )
  {
    _o_terminate(a1, a2);
    __debugbreak();
    JUMPOUT(0x180129AC7LL);
  }
  *a2 = *(_BYTE *)(a1 + 274);
  return a2;
}
