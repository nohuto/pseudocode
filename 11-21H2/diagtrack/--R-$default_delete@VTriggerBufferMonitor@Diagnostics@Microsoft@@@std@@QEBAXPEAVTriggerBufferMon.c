/*
 * XREFs of ??R?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVTriggerBufferMonitor@Diagnostics@Microsoft@@@Z @ 0x18019FA38
 * Callers:
 *     ??1?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18019ECA8 (--1-$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U-$default_delete@VTriggerBufferMon.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1802755E8 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019F48C (--1TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::TriggerBufferMonitor>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::TriggerBufferMonitor *a2)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::TriggerBufferMonitor::~TriggerBufferMonitor(a2);
    operator delete(a2);
  }
}
