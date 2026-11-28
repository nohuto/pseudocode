/*
 * XREFs of ??$_Find_lower_bound@VAgentMessageType@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@AEBVAgentMessageType@Diagnostics@Microsoft@@@Z @ 0x1801FFF68
 * Callers:
 *     ??$_Emplace@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@1@@Z @ 0x1801FFE90 (--$_Emplace@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV-$shared_ptr@UHostApiResult@Diagnost.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBVAgentMessageType@Diagnostics@Microsoft@@@Z @ 0x1802027DC (-find@-$_Tree@V-$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V-$shared_ptr@UHostApiRes.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::_Find_lower_bound<Microsoft::Diagnostics::AgentMessageType>(
        __int64 *a1,
        __int64 a2,
        char *a3)
{
  __int64 v3; // rax
  char *v4; // rcx
  char v5; // r8
  int v6; // eax

  v3 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v3;
  v4 = *(char **)(v3 + 8);
  *(_QWORD *)a2 = v4;
  if ( !v4[25] )
  {
    v5 = *a3;
    do
    {
      *(_QWORD *)a2 = v4;
      if ( v4[32] >= v5 )
      {
        *(_QWORD *)(a2 + 16) = v4;
        v6 = 1;
        v4 = *(char **)v4;
      }
      else
      {
        v4 = (char *)*((_QWORD *)v4 + 2);
        v6 = 0;
      }
      *(_DWORD *)(a2 + 8) = v6;
    }
    while ( !v4[25] );
  }
  return a2;
}
