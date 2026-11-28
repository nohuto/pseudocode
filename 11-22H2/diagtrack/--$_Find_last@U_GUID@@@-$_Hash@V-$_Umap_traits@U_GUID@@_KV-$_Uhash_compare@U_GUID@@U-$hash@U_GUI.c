/*
 * XREFs of ??$_Find_last@U_GUID@@@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@@1@AEBU_GUID@@_K@Z @ 0x1800C5C50
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@_K@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x180224790 (--$_Try_emplace@AEBU_GUID@@$$V@-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$ha.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_Find_last<_GUID>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v4; // rax
  _QWORD *v5; // r11
  _QWORD *v6; // r9
  __int64 v7; // rax
  _QWORD *result; // rax

  v4 = (_QWORD *)a1[1];
  v5 = (_QWORD *)(a1[3] + 16 * (a4 & a1[6]));
  v6 = (_QWORD *)v5[1];
  if ( v6 == v4 )
  {
    *a2 = v4;
    result = a2;
    a2[1] = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v7 = *a3 - v6[2];
      if ( *a3 == v6[2] )
        v7 = a3[1] - v6[3];
      if ( !v7 )
      {
        *a2 = *v6;
        result = a2;
        a2[1] = v6;
        return result;
      }
      if ( v6 == (_QWORD *)*v5 )
        break;
      v6 = (_QWORD *)v6[1];
    }
    *a2 = v6;
    result = a2;
    a2[1] = 0LL;
  }
  return result;
}
