/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KUProcessInfo@DTraceManager@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@DTraceManager@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x180236CA8
 * Callers:
 *     ?OnProcessDestroyed@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z @ 0x180235B20 (-OnProcessDestroyed@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F194 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@1@@Z @ 0x180163600 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@.c)
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU?$pair@KV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@_K@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180167304 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU-$pair@KV-$basic_string@_WU-$char_traits@_W.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18020B490 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::DTraceManager::ProcessInfo,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::DTraceManager::ProcessInfo>>,0>>::erase(
        __int64 ***a1,
        unsigned int *a2)
{
  __int64 **v2; // rdi
  __int64 *v4; // r9
  __int64 *v5; // rbx
  __int64 *v6; // rax
  unsigned int v7; // ecx
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rsi
  __int64 *v12; // r9
  __int64 *v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v4 = (__int64 *)*a1;
  v5 = (__int64 *)*a1;
  v6 = (*a1)[1];
  if ( !*((_BYTE *)v6 + 25) )
  {
    v7 = *a2;
    do
    {
      if ( *((_DWORD *)v6 + 8) >= v7 )
      {
        if ( *((_BYTE *)v5 + 25) && v7 < *((_DWORD *)v6 + 8) )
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
    v8 = v2[1];
  else
    v8 = (__int64 *)*v5;
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( *a2 >= *((_DWORD *)v8 + 8) )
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
  if ( v4 == *v2 && *((_BYTE *)v5 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,void *>>>(
      (__int64)a1,
      (__int64)a1,
      v2[1]);
    v2[1] = (__int64 *)v2;
    *v2 = (__int64 *)v2;
    v2[2] = (__int64 *)v2;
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
      std::_Tree_node<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<std::pair<unsigned long,std::wstring> const,unsigned __int64>,void *>>>(
        v14,
        (char *)v13);
      v4 = v15;
    }
  }
  return v10;
}
