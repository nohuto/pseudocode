/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@2@@Z @ 0x1800E6C34
 * Callers:
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x18006BCC8 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1802486B4 (-GetAllTransitions@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@$$.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::push_back(
        __int64 *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rdx
  unsigned __int64 result; // rax

  v3 = (_QWORD *)a1[1];
  if ( v3 == (_QWORD *)a1[2] )
    return std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
             a1,
             v3,
             a2);
  *v3 = 0LL;
  v3[1] = 0LL;
  *v3 = *a2;
  result = a2[1];
  v3[1] = result;
  *a2 = 0LL;
  a2[1] = 0LL;
  a1[1] += 16LL;
  return result;
}
