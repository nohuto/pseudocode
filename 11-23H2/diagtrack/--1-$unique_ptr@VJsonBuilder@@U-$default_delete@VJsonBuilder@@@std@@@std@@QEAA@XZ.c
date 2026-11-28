/*
 * XREFs of ??1?$unique_ptr@VJsonBuilder@@U?$default_delete@VJsonBuilder@@@std@@@std@@QEAA@XZ @ 0x1800F7320
 * Callers:
 *     ??1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016349C (--1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x18024121C (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     _std::_Ref_count_obj2_Microsoft::Diagnostics::ScenarioInst_::_Ref_count_obj2_Microsoft::Diagnostics::ScenarioInst__std::shared_ptr_Microsoft::Diagnostics::IScenarioDef_const___const_&__GUID_&__::_1_::dtor$7 @ 0x1803489D8 (_std--_Ref_count_obj2_Microsoft--Diagnostics--ScenarioInst_--_Ref_count_obj2_Micros_ea_1803489D8.c)
 *     _Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState_::_1_::dtor$1 @ 0x18034D3D2 (_Microsoft--Diagnostics--EscalationWorkItemState--EscalationWorkItemState_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void *__fastcall std::unique_ptr<JsonBuilder>::~unique_ptr<JsonBuilder>(JsonBuilder **a1)
{
  JsonBuilder *v1; // rcx
  void *result; // rax

  v1 = *a1;
  if ( v1 )
    return JsonBuilder::`scalar deleting destructor'(v1, 1u);
  return result;
}
