/*
 * XREFs of ??$?0V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1802B312C
 * Callers:
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1802B454C (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_node@_KPEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1802126A4 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree_node@_KPEAX@std@@SAPEAU01@.c)
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@_KPEAX@1@PEAU21@0@Z @ 0x1802B334C (--$_Copy_nodes@$0A@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@.c)
 *     ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@2@@std@@QEAA@XZ @ 0x1802B35A8 (--1-$_Tree_head_scoped_ptr@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@V-$_Tree_val@U-$_Tree_si.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdx
  __int64 **v6; // r8
  __int64 *i; // rcx
  __int64 v8; // rax
  __int64 j; // rcx
  _QWORD *v11; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v12; // [rsp+28h] [rbp-10h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v11 = a1;
  v12 = a1;
  v4 = std::_Tree_node<unsigned __int64,void *>::_Buyheadnode<std::allocator<std::_Tree_node<unsigned __int64,void *>>>();
  *a1 = v4;
  *(_QWORD *)(*a1 + 8LL) = std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Copy_nodes<0>(
                             a1,
                             *(_QWORD *)(*a2 + 8LL),
                             v4);
  a1[1] = a2[1];
  v5 = (_QWORD *)*a1;
  v6 = *(__int64 ***)(*a1 + 8LL);
  if ( *((_BYTE *)v6 + 25) )
  {
    *v5 = v5;
    *(_QWORD *)(*a1 + 16LL) = *a1;
  }
  else
  {
    for ( i = *v6; !*((_BYTE *)i + 25); i = (__int64 *)*i )
      v6 = (__int64 **)i;
    *v5 = v6;
    v8 = *(_QWORD *)(*a1 + 8LL);
    for ( j = *(_QWORD *)(v8 + 16); !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
      v8 = j;
    *(_QWORD *)(*a1 + 16LL) = v8;
  }
  v12 = 0LL;
  std::_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<unsigned __int64,void *>>,std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>>::~_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<unsigned __int64,void *>>,std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>>(&v11);
  return a1;
}
