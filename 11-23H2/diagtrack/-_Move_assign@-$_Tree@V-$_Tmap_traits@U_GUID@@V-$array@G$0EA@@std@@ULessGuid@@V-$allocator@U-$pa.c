/*
 * XREFs of ?_Move_assign@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$array@G$0EA@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@3@$0A@@std@@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x1800B6E04
 * Callers:
 *     ?Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B6A8C (-Clear@ConsumerEventRateInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$array@G$0EA@@std@@@std@@PEAX@1@@Z @ 0x1800B6E9C (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$array@G$0EA@@std@@@std@@PEAX@st.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::array<unsigned short,64>,LessGuid,std::allocator<std::pair<_GUID const,std::array<unsigned short,64>>>,0>>::_Move_assign(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // rcx

  v2 = (_QWORD *)*a1;
  std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::array<unsigned short,64>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_GUID const,std::array<unsigned short,64>>,void *>>>(
    a1,
    a1,
    *(_QWORD *)(*a1 + 8LL));
  v2[1] = v2;
  *v2 = v2;
  v2[2] = v2;
  a1[1] = 0LL;
  v5 = *a1;
  *a1 = *a2;
  *a2 = v5;
  result = a2[1];
  v7 = a1[1];
  a1[1] = result;
  a2[1] = v7;
  return result;
}
