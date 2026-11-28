/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@PEAVRegexp@re2@@HU?$less@PEAVRegexp@re2@@@std@@V?$allocator@U?$pair@QEAVRegexp@re2@@H@std@@@4@$0A@@std@@@std@@QEAA_KAEBQEAVRegexp@re2@@@Z @ 0x1802C9318
 * Callers:
 *     ?Decref@Regexp@re2@@QEAAXXZ @ 0x1802C7B5C (-Decref@Regexp@re2@@QEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180062B84 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@@V?$shared_ptr@UHostApiResult@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x18020C5D0 (-_Extract@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBVAgentMessageType@Diagnostics@Microsoft@.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@1@@Z @ 0x1802675FC (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@QEAVRegexp@re2@@H@std@@PEAX@std@@@std@@@-$_Tre.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<re2::Regexp *,int,std::less<re2::Regexp *>,std::allocator<std::pair<re2::Regexp * const,int>>,0>>::erase(
        __int64 *a1,
        unsigned __int64 *a2)
{
  _QWORD *v2; // r14
  __int64 v3; // rdi
  __int64 *v4; // r9
  __int64 *v5; // rbx
  __int64 *v6; // rax
  unsigned __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rsi
  __int64 *v12; // r9
  __int64 *v13; // rax
  __int64 *v14; // [rsp+30h] [rbp+8h] BYREF

  v14 = a1;
  v2 = (_QWORD *)qword_180459548;
  v3 = *(_QWORD *)qword_180459548;
  v4 = *(__int64 **)qword_180459548;
  v5 = *(__int64 **)qword_180459548;
  v6 = *(__int64 **)(*(_QWORD *)qword_180459548 + 8LL);
  if ( !*((_BYTE *)v6 + 25) )
  {
    v7 = *a2;
    do
    {
      if ( v6[4] >= v7 )
      {
        if ( *((_BYTE *)v5 + 25) && v7 < v6[4] )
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
    v8 = *(__int64 **)(v3 + 8);
  else
    v8 = (__int64 *)*v5;
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( *a2 >= v8[4] )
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
  v14 = v4;
  while ( v9 != v5 )
  {
    ++v10;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v14);
    v9 = v14;
  }
  v14 = v4;
  if ( v4 == *(__int64 **)v3 && *((_BYTE *)v5 + 25) )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<re2::Regexp * const,int>,void *>>>(
      (__int64)v2,
      (__int64)v2,
      *(char **)(v3 + 8));
    *(_QWORD *)(v3 + 8) = v3;
    *(_QWORD *)v3 = v3;
    *(_QWORD *)(v3 + 16) = v3;
    v2[1] = 0LL;
  }
  else
  {
    while ( v4 != v5 )
    {
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::IPrivacyGuardPattern>>>>,std::_Iterator_base0>::operator++(&v14);
      v13 = std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::AgentMessageType const,std::shared_ptr<Microsoft::Diagnostics::HostApiResult>>>>::_Extract(
              v2,
              v12);
      std::_Deallocate<16,0>((char *)v13, 0x30uLL);
      v4 = v14;
    }
  }
  return v10;
}
