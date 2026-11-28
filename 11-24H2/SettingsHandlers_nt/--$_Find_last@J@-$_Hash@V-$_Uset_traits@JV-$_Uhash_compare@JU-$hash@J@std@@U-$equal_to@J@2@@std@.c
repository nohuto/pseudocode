/*
 * XREFs of ??$_Find_last@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@JPEAX@std@@@1@AEBJ_K@Z @ 0x180044638
 * Callers:
 *     _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18002E82C (_lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator().c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x18007C454 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Find_last<long>(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        __int64 a4)
{
  _QWORD *v4; // rcx

  v4 = *(_QWORD **)(qword_1804095D8 + 16 * (a4 & qword_1804095F0) + 8);
  if ( v4 == qword_1804095C8 )
  {
    *a2 = qword_1804095C8;
LABEL_3:
    a2[1] = 0LL;
  }
  else
  {
    while ( *a3 != *((_DWORD *)v4 + 4) )
    {
      if ( v4 == *(_QWORD **)(qword_1804095D8 + 16 * (a4 & qword_1804095F0)) )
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
