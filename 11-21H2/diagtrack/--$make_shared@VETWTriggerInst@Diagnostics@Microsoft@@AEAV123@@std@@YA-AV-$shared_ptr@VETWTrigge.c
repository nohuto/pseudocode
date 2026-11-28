/*
 * XREFs of ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@AEAVETWTriggerInst@Diagnostics@Microsoft@@@Z @ 0x18012B548
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180046A4C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B5CC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,Microsoft::Diagnostics::ETWTriggerInst &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(0x440uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWTriggerInst>::`vftable';
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)(v5 + 4), a2);
  *a1 = v5 + 4;
  a1[1] = v5;
  return a1;
}
