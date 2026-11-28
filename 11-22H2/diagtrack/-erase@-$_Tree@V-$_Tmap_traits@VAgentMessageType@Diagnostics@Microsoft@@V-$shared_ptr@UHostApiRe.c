/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@VAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@U?$less@VAgentMessageType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA_KAEBVAgentMessageType@Diagnostics@Microsoft@@@Z @ 0x18020C868
 * Callers:
 *     wil::details::lambda_call__lambda_78ab32c1a7cb78bfc3ccba6f5fdddf43___::_lambda_call__lambda_78ab32c1a7cb78bfc3ccba6f5fdddf43___ @ 0x18020A570 (wil--details--lambda_call__lambda_78ab32c1a7cb78bfc3ccba6f5fdddf43___--_lambda_call__lambda_78ab.c)
 *     ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x18020C100 (-WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180062B84 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800B0E08 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$shared_ptr@VAgentTransport@Diagnostics@.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1801983CC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_JV-$shared_ptr@VITriggerInst@Diagnostics@.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18020C5D0 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AgentMessageType,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>,std::less<Microsoft::Diagnostics::AgentMessageType>,std::allocator<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>,0>>::erase(
        _QWORD *a1,
        char *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // r9
  _QWORD *v5; // rbx
  __int64 *v6; // rax
  char v7; // cl
  __int64 *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rsi
  __int64 *v12; // r9
  __int64 *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)*a1;
  v4 = (_QWORD *)*a1;
  v5 = (_QWORD *)*a1;
  v6 = *(__int64 **)(*a1 + 8LL);
  if ( !*((_BYTE *)v6 + 25) )
  {
    v7 = *a2;
    do
    {
      if ( *((char *)v6 + 32) >= v7 )
      {
        if ( *((_BYTE *)v5 + 25) && v7 < *((char *)v6 + 32) )
          v5 = v6;
        v4 = v6;
        v6 = (__int64 *)*v6;
      }
      else
      {
        v6 = (__int64 *)v6[2];
      }
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  if ( *((_BYTE *)v5 + 25) )
    v8 = (__int64 *)v2[1];
  else
    v8 = (__int64 *)*v5;
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( *a2 >= *((char *)v8 + 32) )
    {
      v8 = (__int64 *)v8[2];
    }
    else
    {
      v5 = v8;
      v8 = (__int64 *)*v8;
    }
  }
  v9 = v4;
  v10 = 0LL;
  v15 = v4;
  while ( v9 != v5 )
  {
    ++v10;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v15);
    v9 = v15;
  }
  v15 = v4;
  if ( v4 == (_QWORD *)*v2 && *((_BYTE *)v5 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *>>>(
      (__int64)a1,
      (__int64)a1,
      v2[1]);
    v2[1] = v2;
    *v2 = v2;
    v2[2] = v2;
    a1[1] = 0LL;
  }
  else
  {
    while ( v4 != v5 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v15);
      v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>>::_Extract(
              a1,
              v12);
      std::_Tree_node<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>,void *>>>(
        v14,
        (__int64)v13);
      v4 = v15;
    }
  }
  return v10;
}
