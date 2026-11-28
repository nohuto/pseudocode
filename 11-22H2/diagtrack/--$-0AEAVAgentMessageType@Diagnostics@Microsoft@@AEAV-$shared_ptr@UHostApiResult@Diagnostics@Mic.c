/*
 * XREFs of ??$?0AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@1@@Z @ 0x18020A13C
 * Callers:
 *     ??$_Emplace@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@1@@Z @ 0x18020A224 (--$_Emplace@AEAVAgentMessageType@Diagnostics@Microsoft@@AEAV-$shared_ptr@UHostApiResult@Diagnost.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        _QWORD *a5)
{
  _QWORD *v8; // rdx
  __int64 v9; // rax
  __int64 i; // rcx

  *a1 = a2;
  a1[1] = 0LL;
  a1[1] = 0LL;
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  a1[1] = v8;
  *((_BYTE *)v8 + 32) = *a4;
  v8[5] = 0LL;
  v8[6] = 0LL;
  v9 = a5[1];
  if ( v9 )
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
  v8[5] = *a5;
  v8[6] = a5[1];
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(i + a1[1] + 24) = 0;
  return a1;
}
