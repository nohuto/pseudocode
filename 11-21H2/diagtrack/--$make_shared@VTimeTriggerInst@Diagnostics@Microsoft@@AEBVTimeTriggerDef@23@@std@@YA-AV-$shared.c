/*
 * XREFs of ??$make_shared@VTimeTriggerInst@Diagnostics@Microsoft@@AEBVTimeTriggerDef@23@@std@@YA?AV?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@0@AEBVTimeTriggerDef@Diagnostics@Microsoft@@@Z @ 0x180222ECC
 * Callers:
 *     ?UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180036330 (-UpdateInternalTriggers@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x180276640 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::TimeTriggerInst,Microsoft::Diagnostics::TimeTriggerDef const &>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::TimeTriggerDef *a2)
{
  _DWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(0x418uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TimeTriggerInst>::`vftable';
  Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst((Microsoft::Diagnostics::TimeTriggerInst *)(v5 + 4), a2);
  *a1 = v5 + 4;
  a1[1] = v5;
  return a1;
}
