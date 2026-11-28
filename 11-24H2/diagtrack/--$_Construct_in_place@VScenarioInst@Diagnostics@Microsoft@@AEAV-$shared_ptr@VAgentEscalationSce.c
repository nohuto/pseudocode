/*
 * XREFs of ??$_Construct_in_place@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@_N@std@@YAXAEAVScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@$$QEA_N@Z @ 0x180285A5C
 * Callers:
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x180288A08 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@_N@Z @ 0x18010FA2C (--0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micro.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Construct_in_place<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::AgentEscalationScenarioDef> &,_GUID &,bool>(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        char *a4)
{
  char v4; // r9
  __int64 v5; // rax
  std::_Ref_count_base *v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]

  v4 = *a4;
  v5 = a2[1];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v7 = *a2;
  v8 = (std::_Ref_count_base *)a2[1];
  v6 = v8;
  Microsoft::Diagnostics::ScenarioInst::ScenarioInst(a1, &v7, a3, v4);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
