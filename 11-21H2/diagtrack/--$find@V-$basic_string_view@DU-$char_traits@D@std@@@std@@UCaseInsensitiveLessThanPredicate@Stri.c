/*
 * XREFs of ??$find@V?$basic_string_view@DU?$char_traits@D@std@@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@H@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1801DC8BC
 * Callers:
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801DDED8 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801DE160 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@0@Z @ 0x180104BF0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@std@@@st.c)
 *     ??$_Find_lower_bound@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@@Z @ 0x1801DC3EC (--$_Find_lower_bound@V-$basic_string_view@DU-$char_traits@D@std@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>>,0>>::find<std::string_view,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,int>(
        __int64 *a1,
        __int64 *a2,
        __int128 *a3)
{
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int128 v8; // xmm1
  __int64 *result; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup>>,0>>::_Find_lower_bound<std::string_view>(
    a1,
    (__int64)&v11,
    a3);
  v6 = v12;
  if ( *(_BYTE *)(v12 + 25) )
    goto LABEL_5;
  v7 = (_QWORD *)(v12 + 32);
  if ( *(_QWORD *)(v12 + 56) >= 0x10uLL )
    v7 = (_QWORD *)*v7;
  v8 = *a3;
  v10[1] = *(_QWORD *)(v12 + 48);
  v10[0] = v7;
  v11 = v8;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v11, (__int64)v10) < 0 )
LABEL_5:
    v6 = *a1;
  result = a2;
  *a2 = v6;
  return result;
}
