/*
 * XREFs of ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree_node@U_GUID@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x1800AA294
 * Callers:
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1800AA268 (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@XZ.c)
 *     ??$?0V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@1@@Z @ 0x180148204 (--$-0V-$allocator@U-$_Tree_node@U_GUID@@PEAX@std@@@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@ULessGu.c)
 *     ??0?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x1802B3B3C (--0-$set@U_GUID@@ULessGuid@@V-$allocator@U_GUID@@@std@@@std@@QEAA@$$QEAV01@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *std::_Tree_node<_GUID,void *>::_Buyheadnode<std::allocator<std::_Tree_node<_GUID,void *>>>()
{
  _QWORD *result; // rax

  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 12) = 257;
  return result;
}
