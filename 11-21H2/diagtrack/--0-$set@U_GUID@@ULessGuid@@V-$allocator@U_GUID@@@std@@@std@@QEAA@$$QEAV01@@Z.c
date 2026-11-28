/*
 * XREFs of ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x180279730
 * Callers:
 *     ?UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802CB03C (-UnthrottleAllProviders@ThrottleMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Swap_val@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x180055EE4 (-_Swap_val@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_node@U_GUID@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x18012DF8C (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree_node@U_GUID@@PEAX@st.c)
 */

__int64 *__fastcall std::set<_GUID,LessGuid,std::allocator<_GUID>>::set<_GUID,LessGuid,std::allocator<_GUID>>(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = (__int64)std::_Tree_node<_GUID,void *>::_Buyheadnode<std::allocator<std::_Tree_node<_GUID,void *>>>();
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,LessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Swap_val(
    a1,
    a2);
  return a1;
}
