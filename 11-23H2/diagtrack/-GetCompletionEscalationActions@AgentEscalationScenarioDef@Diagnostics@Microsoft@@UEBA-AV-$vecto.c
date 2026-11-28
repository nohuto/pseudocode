/*
 * XREFs of ?GetCompletionEscalationActions@AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1802428E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct_n@AEBQEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBQEAV12@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_KAEBQEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@1@Z @ 0x18023E0E4 (--$_Construct_n@AEBQEAV-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBQEAV12@@-$ve.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AgentEscalationScenarioDef::GetCompletionEscalationActions(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  std::vector<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::_Construct_n<std::shared_ptr<Microsoft::Diagnostics::IActionDef const> * const &,std::shared_ptr<Microsoft::Diagnostics::IActionDef const> * const &>(
    a2,
    (__int64)(*(_QWORD *)(a1 + 704) - *(_QWORD *)(a1 + 696)) >> 4,
    (_QWORD **)(a1 + 696),
    (__int64 *)(a1 + 704));
  return a2;
}
