/*
 * XREFs of ??$_Find_last@J@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@AEBJ_K@Z @ 0x18004469C
 * Callers:
 *     _lambda_0cc237de0033270eed86e58b52897475_::operator() @ 0x180034EF8 (_lambda_0cc237de0033270eed86e58b52897475_--operator().c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x18007C454 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Find_last<long>(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        __int64 a4)
{
  _QWORD *v4; // rcx

  v4 = *(_QWORD **)(qword_180409618 + 16 * (a4 & qword_180409630) + 8);
  if ( v4 == qword_180409608 )
  {
    *a2 = qword_180409608;
LABEL_3:
    a2[1] = 0LL;
  }
  else
  {
    while ( *a3 != *((_DWORD *)v4 + 4) )
    {
      if ( v4 == *(_QWORD **)(qword_180409618 + 16 * (a4 & qword_180409630)) )
      {
        *a2 = v4;
        goto LABEL_3;
      }
      v4 = (_QWORD *)v4[1];
    }
    *a2 = *v4;
    a2[1] = v4;
  }
  return a2;
}
