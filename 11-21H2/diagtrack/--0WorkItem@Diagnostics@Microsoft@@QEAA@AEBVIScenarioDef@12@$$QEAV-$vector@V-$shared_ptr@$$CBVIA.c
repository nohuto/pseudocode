/*
 * XREFs of ??0WorkItem@Diagnostics@Microsoft@@QEAA@AEBVIScenarioDef@12@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x1800AB954
 * Callers:
 *     ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x1800AB3FC (--0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@VScenarioInst@Diagnostics@Mic.c)
 * Callees:
 *     ?_Reset_move@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@2@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@2@@std@@IEAAX$$QEAV12@@Z @ 0x1800ABA80 (-_Reset_move@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@JAEA.c)
 */

__int64 __fastcall Microsoft::Diagnostics::WorkItem::WorkItem(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v5; // rcx
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::WorkItem::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 16) = *a3;
  *(_QWORD *)(a1 + 24) = a3[1];
  *(_QWORD *)(a1 + 32) = a3[2];
  v5 = a1 + 40;
  *a3 = 0LL;
  a3[1] = 0LL;
  a3[2] = 0LL;
  *(_QWORD *)(v5 + 56) = 0LL;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,long,std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>> &,std::vector<wil::FailureInfo> *>::_Reset_move(
    v5,
    a4);
  result = a1;
  *(_BYTE *)(a1 + 104) = 0;
  return result;
}
