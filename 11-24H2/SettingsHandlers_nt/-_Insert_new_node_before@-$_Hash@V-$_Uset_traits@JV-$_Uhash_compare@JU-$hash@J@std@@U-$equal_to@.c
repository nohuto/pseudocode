/*
 * XREFs of ?_Insert_new_node_before@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEAAPEAU?$_List_node@JPEAX@2@_KQEAU32@1@Z @ 0x18008F3C8
 * Callers:
 *     _lambda_4c4884fd4f3d594386a6997b9f988cb3_::operator() @ 0x18002E82C (_lambda_4c4884fd4f3d594386a6997b9f988cb3_--operator().c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Insert_new_node_before(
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
  ++qword_1804095D0;
  *a4 = a3;
  a4[1] = v4;
  *v4 = a4;
  a3[1] = a4;
  v5 = qword_1804095D8;
  v6 = 2 * (a2 & qword_1804095F0);
  v7 = *(_QWORD **)(qword_1804095D8 + 16 * (a2 & qword_1804095F0));
  if ( v7 == qword_1804095C8 )
  {
    *(_QWORD *)(qword_1804095D8 + 8 * v6) = a4;
LABEL_6:
    *(_QWORD *)(v5 + 8 * v6 + 8) = a4;
    return a4;
  }
  if ( v7 == a3 )
  {
    *(_QWORD *)(qword_1804095D8 + 8 * v6) = a4;
  }
  else if ( *(_QWORD **)(qword_1804095D8 + 8 * v6 + 8) == v4 )
  {
    goto LABEL_6;
  }
  return a4;
}
