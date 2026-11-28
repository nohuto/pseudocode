/*
 * XREFs of ??1?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802A7834
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1802A8574 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers_::_1_::dtor$2 @ 0x18036523E (_Microsoft--Diagnostics--AgentETWConsumer--GetAgentScenarioTriggers_--_1_--dtor$2.c)
 * Callees:
 *     ??R?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180166BF4 (--R-$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWTriggerDef@Diagnosti.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>::~unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::ETWTriggerDef>::operator()((__int64)a1, *a1);
  return result;
}
