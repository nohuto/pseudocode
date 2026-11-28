/*
 * XREFs of ??$?4U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802DA27C
 * Callers:
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1802DA32C (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     ??R?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVTriggerBufferMonitor@Diagnostics@Microsoft@@@Z @ 0x1801ECE98 (--R-$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVTriggerBufferMon.c)
 */

Microsoft::Diagnostics::TriggerBufferMonitor **__fastcall std::unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>::operator=<std::default_delete<Microsoft::Diagnostics::TriggerBufferMonitor>,0>(
        Microsoft::Diagnostics::TriggerBufferMonitor **a1,
        Microsoft::Diagnostics::TriggerBufferMonitor **a2)
{
  Microsoft::Diagnostics::TriggerBufferMonitor *v2; // rax
  Microsoft::Diagnostics::TriggerBufferMonitor *v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    std::default_delete<Microsoft::Diagnostics::TriggerBufferMonitor>::operator()((__int64)a1, v4);
  return a1;
}
