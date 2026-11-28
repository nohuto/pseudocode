/*
 * XREFs of _lambda_bfad3b33521c3b827c8f9eabb319ebe1_::operator() @ 0x18015F32C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_bfad3b33521c3b827c8f9eabb319ebe1__bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const_&_::_Do_call @ 0x18011CA30 (std--_Func_impl_no_alloc__lambda_bfad3b33521c3b827c8f9eabb319ebe1__bool_std--basic_string_wchar_.c)
 * Callees:
 *     ??$_Find_lower_bound@_K@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@AEB_K@Z @ 0x1800EC060 (--$_Find_lower_bound@_K@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Micr.c)
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x1800F2A78 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

char __fastcall lambda_bfad3b33521c3b827c8f9eabb319ebe1_::operator()(__int64 a1, __int64 a2)
{
  bool v2; // cf
  const OLECHAR *v3; // rax
  __int64 *v5; // rdi
  unsigned __int64 v6; // r10
  __int64 v7; // rdx
  unsigned __int64 ScenarioGuidHash; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[16]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h]
  CLSID pclsid; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 24) < 8uLL;
  v3 = (const OLECHAR *)a2;
  pclsid = GUID_NULL;
  if ( !v2 )
    v3 = *(const OLECHAR **)a2;
  if ( CLSIDFromString(v3, &pclsid) >= 0 )
  {
    v5 = *(__int64 **)(a1 + 8);
    ScenarioGuidHash = Microsoft::Diagnostics::ScenarioStorageSql::GetScenarioGuidHash(&pclsid);
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Find_lower_bound<unsigned __int64>(
      v5,
      (__int64)v10,
      &ScenarioGuidHash);
    v7 = v11;
    if ( *(_BYTE *)(v11 + 25) || v6 < *(_QWORD *)(v11 + 32) )
      v7 = *v5;
    if ( v7 != **(_QWORD **)(a1 + 8) )
    {
      *(_BYTE *)(v7 + 40) = 1;
      return 1;
    }
    *(_BYTE *)(v7 + 40) = 0;
  }
  return 0;
}
