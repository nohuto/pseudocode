/*
 * XREFs of ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@_N@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@$$QEA_N@Z @ 0x18023F93C
 * Callers:
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x18024239C (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@_N@Z @ 0x1800612DC (--0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Micro.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::AgentEscalationScenarioDef> &,_GUID &,bool>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3,
        char *a4)
{
  _DWORD *v8; // rsi
  __int64 v9; // rbp
  char v10; // r9
  __int64 v11; // rax
  __int64 (__fastcall ***v12)(); // rbx
  __int64 v14; // [rsp+28h] [rbp-30h] BYREF
  __int64 (__fastcall ***v15)(); // [rsp+30h] [rbp-28h]

  v8 = operator new(0xD0uLL);
  *(_OWORD *)v8 = 0LL;
  v8[2] = 1;
  v8[3] = 1;
  *(_QWORD *)v8 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioInst>::`vftable';
  v9 = (__int64)(v8 + 4);
  v10 = *a4;
  v11 = a2[1];
  if ( v11 )
    _InterlockedAdd((volatile signed __int32 *)(v11 + 8), 1u);
  v14 = *a2;
  v15 = (__int64 (__fastcall ***)())a2[1];
  v12 = v15;
  Microsoft::Diagnostics::ScenarioInst::ScenarioInst(v9, &v14, a3, v10);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  *a1 = v9;
  a1[1] = (__int64)v8;
  return a1;
}
