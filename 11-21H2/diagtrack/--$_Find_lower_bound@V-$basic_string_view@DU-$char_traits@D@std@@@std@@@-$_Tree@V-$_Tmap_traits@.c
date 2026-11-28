/*
 * XREFs of ??$_Find_lower_bound@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1801DC3EC
 * Callers:
 *     ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1801DC8BC (--$find@V-$basic_string_view@DU-$char_traits@D@std@@@std@@UCaseInsensitiveLessThanPredicate@Stri.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x180104BF0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>>,0>>::_Find_lower_bound<std::string_view>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3)
{
  __int64 v3; // rax
  __int64 *v6; // rbx
  _QWORD *v7; // rax
  int v8; // eax
  __int128 v10; // [rsp+20h] [rbp-38h]
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int128 v12; // [rsp+40h] [rbp-18h] BYREF

  v3 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v3;
  v6 = *(__int64 **)(v3 + 8);
  *(_QWORD *)a2 = v6;
  while ( !*((_BYTE *)v6 + 25) )
  {
    v7 = v6 + 4;
    *(_QWORD *)a2 = v6;
    if ( (unsigned __int64)v6[7] >= 0x10 )
      v7 = (_QWORD *)*v7;
    *((_QWORD *)&v10 + 1) = v6[6];
    *(_QWORD *)&v10 = v7;
    v11 = *a3;
    v12 = v10;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v12, (__int64)&v11) >= 0 )
    {
      *(_QWORD *)(a2 + 16) = v6;
      v8 = 1;
      v6 = (__int64 *)*v6;
    }
    else
    {
      v6 = (__int64 *)v6[2];
      v8 = 0;
    }
    *(_DWORD *)(a2 + 8) = v8;
  }
  return a2;
}
