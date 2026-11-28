/*
 * XREFs of ??$emplace_back@AEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?A_TAEAV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@1@@Z @ 0x180251750
 * Callers:
 *     ?ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180251DA0 (-ParseFromXml@TransitionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> &>(
        _QWORD *a1,
        _QWORD *a2)
{
  char *v3; // rcx
  __int64 v4; // r9
  _QWORD *result; // rax

  v3 = (char *)a1[1];
  if ( v3 == (char *)a1[2] )
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const> &>(
             a1,
             v3,
             a2);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v3,
    a2);
  result = *(_QWORD **)(v4 + 8);
  *(_QWORD *)(v4 + 8) = result + 2;
  return result;
}
