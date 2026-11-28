/*
 * XREFs of ??R?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVEventRateMonitor@Diagnostics@Microsoft@@@Z @ 0x18026A0D0
 * Callers:
 *     ??$?4U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180268BC4 (--$-4U-$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@VEventRa.c)
 *     ??1?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180269A34 (--1-$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VEventRateMonitor@Dia.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180269E1C (--1EventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::EventRateMonitor>::operator()(
        __int64 a1,
        Microsoft::Diagnostics::EventRateMonitor *a2,
        __int64 a3,
        const char *a4)
{
  if ( a2 )
  {
    Microsoft::Diagnostics::EventRateMonitor::~EventRateMonitor(a2, (__int64)a2, a3, a4);
    operator delete(a2);
  }
}
