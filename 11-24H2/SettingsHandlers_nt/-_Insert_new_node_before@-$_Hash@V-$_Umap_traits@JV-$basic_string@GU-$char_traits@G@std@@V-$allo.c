/*
 * XREFs of ?_Insert_new_node_before@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@_KQEAU32@1@Z @ 0x18008F364
 * Callers:
 *     _lambda_0cc237de0033270eed86e58b52897475_::operator() @ 0x180034EF8 (_lambda_0cc237de0033270eed86e58b52897475_--operator().c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Insert_new_node_before(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // r10
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // rdx

  v4 = (_QWORD *)a3[1];
  ++qword_180409610;
  *a4 = a3;
  a4[1] = v4;
  *v4 = a4;
  a3[1] = a4;
  v5 = qword_180409618;
  v6 = 2 * (a2 & qword_180409630);
  v7 = *(_QWORD **)(qword_180409618 + 16 * (a2 & qword_180409630));
  if ( v7 == qword_180409608 )
  {
    *(_QWORD *)(qword_180409618 + 8 * v6) = a4;
LABEL_6:
    *(_QWORD *)(v5 + 8 * v6 + 8) = a4;
    return a4;
  }
  if ( v7 == a3 )
  {
    *(_QWORD *)(qword_180409618 + 8 * v6) = a4;
  }
  else if ( *(_QWORD **)(qword_180409618 + 8 * v6 + 8) == v4 )
  {
    goto LABEL_6;
  }
  return a4;
}
