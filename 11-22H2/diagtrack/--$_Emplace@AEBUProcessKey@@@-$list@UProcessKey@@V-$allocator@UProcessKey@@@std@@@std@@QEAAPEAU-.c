/*
 * XREFs of ??$_Emplace@AEBUProcessKey@@@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAAPEAU?$_List_node@UProcessKey@@PEAX@1@QEAU21@AEBUProcessKey@@@Z @ 0x1800EBC24
 * Callers:
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x18004BA40 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::list<ProcessKey>::_Emplace<ProcessKey const &>(__int64 a1, __int64 a2, _OWORD *a3)
{
  _QWORD *result; // rax
  _QWORD *v7; // rcx

  if ( *(_QWORD *)(a1 + 8) == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("list too long");
  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  *((_OWORD *)result + 1) = *a3;
  ++*(_QWORD *)(a1 + 8);
  v7 = *(_QWORD **)(a2 + 8);
  *result = a2;
  result[1] = v7;
  *(_QWORD *)(a2 + 8) = result;
  *v7 = result;
  return result;
}
