/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBVAgentMessageType@Diagnostics@Microsoft@@@Z @ 0x18020C984
 * Callers:
 *     ?SetHRESULTForAgentMessageType@AgentUtcApiManager@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@J@Z @ 0x18020AE58 (-SetHRESULTForAgentMessageType@AgentUtcApiManager@Diagnostics@Microsoft@@QEAAJVAgentMessageType@.c)
 *     ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x18020C100 (-WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z.c)
 * Callees:
 *     ??$_Find_lower_bound@VAgentMessageType@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@AEBVAgentMessageType@Diagnostics@Microsoft@@@Z @ 0x18020A2FC (--$_Find_lower_bound@VAgentMessageType@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@VAgentMes.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::find(
        __int64 *a1,
        __int64 a2,
        char *a3)
{
  __int64 *v5; // r11
  __int64 v6; // r10
  __int64 *result; // rax
  _BYTE v8[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::_Find_lower_bound<Microsoft::Diagnostics::AgentMessageType>(
    a1,
    (__int64)v8,
    a3);
  v6 = v9;
  if ( *(_BYTE *)(v9 + 25) || *a3 < *(char *)(v9 + 32) )
    v6 = *a1;
  result = v5;
  *v5 = v6;
  return result;
}
