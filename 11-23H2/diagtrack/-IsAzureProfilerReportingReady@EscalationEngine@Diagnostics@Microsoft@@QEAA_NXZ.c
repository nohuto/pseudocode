/*
 * XREFs of ?IsAzureProfilerReportingReady@EscalationEngine@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802330FC
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18014440C (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::EscalationEngine::IsAzureProfilerReportingReady(
        Microsoft::Diagnostics::EscalationEngine *this)
{
  char v1; // bl

  v1 = 0;
  if ( !*((_QWORD *)this + 71) || *((_QWORD *)this + 71) + 3600000LL <= GetTickCount64() )
    return 1;
  return v1;
}
