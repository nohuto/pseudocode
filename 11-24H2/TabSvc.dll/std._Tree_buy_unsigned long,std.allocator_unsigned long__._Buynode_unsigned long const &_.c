/*
 * XREFs of ??$_Buynode@AEBK@?$_Tree_buy@KV?$allocator@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@1@AEBK@Z
 * Callers:
 *     ??$_Insert_at@AEBKU_Nil@std@@@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@IEAA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@@1@_NPEAU?$_Tree_node@KPEAX@1@AEBKU_Nil@1@@Z
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@KV?$allocator@K@std@@@std@@QEAAPEAU?$_Tree_node@KPEAX@2@XZ
 */

_QWORD *__fastcall std::_Tree_buy<unsigned long>::_Buynode<unsigned long const &>(_QWORD *a1, _DWORD *a2)
{
  _QWORD *result; // rax

  result = std::_Tree_buy<unsigned long>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  *((_DWORD *)result + 7) = *a2;
  return result;
}
