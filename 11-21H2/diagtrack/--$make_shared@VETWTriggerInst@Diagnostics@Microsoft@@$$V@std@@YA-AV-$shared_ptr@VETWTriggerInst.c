/*
 * XREFs of ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800B9A40
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180018F68 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180046A4C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9AB4 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(_QWORD *a1)
{
  _DWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0x440uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)(v3 + 4));
  *a1 = v3 + 4;
  a1[1] = v3;
  return a1;
}
