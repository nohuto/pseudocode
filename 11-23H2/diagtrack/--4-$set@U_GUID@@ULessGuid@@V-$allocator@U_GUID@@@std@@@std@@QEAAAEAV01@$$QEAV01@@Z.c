/*
 * XREFs of ??4?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011335C
 * Callers:
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802A9D2C (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?clear@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800426CC (-clear@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEA.c)
 */

__int64 *__fastcall std::set<_GUID,LessGuid,std::allocator<_GUID>>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v5; // r8
  __int64 v6; // r8

  if ( a1 != a2 )
  {
    std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::clear(a1);
    v5 = *a1;
    *a1 = *a2;
    *a2 = v5;
    v6 = a1[1];
    a1[1] = a2[1];
    a2[1] = v6;
  }
  return a1;
}
