/*
 * XREFs of ??$_Find_last@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@JPEAX@std@@@1@AEBJ_K@Z @ 0x18002EB24
 * Callers:
 *     ??$emplace@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@@std@@_N@1@$$QEAJ@Z @ 0x180030A74 (--$emplace@J@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@@V-.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x18003BE88 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Find_last<long>(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        __int64 a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(qword_180383558 + 16 * (a4 & qword_180383570) + 8);
  if ( v4 == qword_180383548 )
  {
    *a2 = qword_180383548;
LABEL_3:
    a2[1] = 0LL;
  }
  else
  {
    while ( *a3 != *(_DWORD *)(v4 + 16) )
    {
      if ( v4 == *(_QWORD *)(qword_180383558 + 16 * (a4 & qword_180383570)) )
      {
        *a2 = v4;
        goto LABEL_3;
      }
      v4 = *(_QWORD *)(v4 + 8);
    }
    *a2 = *(_QWORD *)v4;
    a2[1] = v4;
  }
  return a2;
}
