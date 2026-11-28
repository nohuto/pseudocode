/*
 * XREFs of ??$make_shared@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x18023F710
 * Callers:
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x18024239C (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x180094170 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::AgentEscalationScenarioDef,_GUID &>(
        _QWORD *a1,
        const struct _GUID *a2)
{
  _DWORD *v5; // [rsp+50h] [rbp+8h]

  v5 = operator new(0x2E8uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::AgentEscalationScenarioDef>::`vftable';
  *((_QWORD *)v5 + 3) = 0LL;
  *((_QWORD *)v5 + 2) = &Microsoft::Diagnostics::AgentEscalationScenarioDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::ScenarioDef((Microsoft::Diagnostics::ScenarioDef *)(v5 + 8), a2);
  *((_QWORD *)v5 + 89) = 0LL;
  *((_QWORD *)v5 + 90) = 0LL;
  *((_QWORD *)v5 + 91) = 0LL;
  v5[184] = 0;
  *a1 = v5 + 4;
  a1[1] = v5;
  return a1;
}
