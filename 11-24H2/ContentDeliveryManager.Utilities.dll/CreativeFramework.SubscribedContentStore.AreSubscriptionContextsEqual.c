/*
 * XREFs of ?AreSubscriptionContextsEqual@SubscribedContentStore@CreativeFramework@@YA_NAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@0@Z
 * Callers:
 *     ?ActivateSubscriptionIfInactive@SubscribedContentStore@CreativeFramework@@YAXPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEAW4SubscriptionActivationFlags@12@@Z
 * Callees:
 *     ??$_Find_if@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@U_Iterator_base0@2@@std@@V_lambda_30b10436083aba01be8f7c4a25a13343_@@@std@@YA?AV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@U_Iterator_base0@2@@0@V10@0V_lambda_30b10436083aba01be8f7c4a25a13343_@@@Z
 *     ??0?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@AEBU01@@Z
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall CreativeFramework::SubscribedContentStore::AreSubscriptionContextsEqual(__int64 **a1, __int64 **a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rax
  __int64 *v5; // rsi
  __int64 v6; // rdi
  __int64 *v7; // rdi
  void *v9[8]; // [rsp+20h] [rbp-49h] BYREF
  WCHAR v10[48]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v11; // [rsp+D0h] [rbp+67h] BYREF
  void **v12; // [rsp+D8h] [rbp+6Fh]
  __int64 v13; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( a1[1] != a2[1] )
  {
    return 0;
  }
  v3 = *a1;
  v4 = **a1;
  v11 = v4;
  while ( (__int64 *)v4 != v3 )
  {
    std::pair<std::wstring const,std::wstring>::pair<std::wstring const,std::wstring>((__int64)v9, (void **)(v4 + 32));
    v12 = v9;
    v5 = *a2;
    v6 = **a2;
    std::pair<std::wstring const,std::wstring>::pair<std::wstring const,std::wstring>((__int64)v10, v9);
    v7 = (__int64 *)*std::_Find_if<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>,std::_Iterator_base0>,_lambda_30b10436083aba01be8f7c4a25a13343_>(
                       &v13,
                       v6,
                       (__int64)v5,
                       v10);
    std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((const void **)v9);
    if ( v7 == *a2 )
    {
      return 0;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>,std::_Iterator_base0>::operator++(&v11);
    v4 = v11;
  }
  return 1;
}
