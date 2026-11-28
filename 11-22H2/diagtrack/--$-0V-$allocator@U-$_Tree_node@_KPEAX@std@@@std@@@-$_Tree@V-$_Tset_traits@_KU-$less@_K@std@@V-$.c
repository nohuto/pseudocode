/*
 * XREFs of ??$?0V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1802750DC
 * Callers:
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802768D8 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_node@_KPEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1801CDEC4 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree_node@_KPEAX@std@@SAPEAU01@.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@_KPEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x18027530C (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@.c)
 *     ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@2@@std@@QEAA@XZ @ 0x1802756B8 (--1-$_Tree_head_scoped_ptr@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@V-$_Tree_val@U-$_Tree_si.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>(
        _QWORD *a1,
        _QWORD *a2,
        char a3)
{
  _QWORD *v5; // rax
  __int64 v6; // r9
  _QWORD *v7; // rdx
  __int64 **v8; // r8
  __int64 *i; // rcx
  __int64 v10; // rax
  __int64 j; // rcx
  _QWORD *v13; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v14; // [rsp+28h] [rbp-10h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v13 = a1;
  v14 = a1;
  v5 = std::_Tree_node<unsigned __int64,void *>::_Buyheadnode<std::allocator<std::_Tree_node<unsigned __int64,void *>>>();
  *a1 = v5;
  LOBYTE(v6) = a3;
  *(_QWORD *)(*a1 + 8LL) = std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Copy_nodes<std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Copy_tag>(
                             a1,
                             *(_QWORD *)(*a2 + 8LL),
                             v5,
                             v6,
                             v13,
                             v14);
  a1[1] = a2[1];
  v7 = (_QWORD *)*a1;
  v8 = *(__int64 ***)(*a1 + 8LL);
  if ( *((_BYTE *)v8 + 25) )
  {
    *v7 = v7;
    *(_QWORD *)(*a1 + 16LL) = *a1;
  }
  else
  {
    for ( i = *v8; !*((_BYTE *)i + 25); i = (__int64 *)*i )
      v8 = (__int64 **)i;
    *v7 = v8;
    v10 = *(_QWORD *)(*a1 + 8LL);
    for ( j = *(_QWORD *)(v10 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
      v10 = j;
    *(_QWORD *)(*a1 + 16LL) = v10;
  }
  v14 = 0LL;
  std::_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<unsigned __int64,void *>>,std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>>::~_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<unsigned __int64,void *>>,std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>>(&v13);
  return a1;
}
