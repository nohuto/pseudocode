/*
 * XREFs of ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x180299288
 * Callers:
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18029F334 (--0AggregateField@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU?$_Tree_node@URuneRange@re2@@PEAX@2@PEAU32@@Z @ 0x18003F604 (-_Min@-$_Tree_val@U-$_Tree_simple_types@URuneRange@re2@@@std@@@std@@SAPEAU-$_Tree_node@URuneRang.c)
 *     ??$_Buyheadnode@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@1@@Z @ 0x180069730 (--$_Buyheadnode@V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnostics@Microso.c)
 *     ??$_Copy_nodes@U_Copy_tag@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@@?$_Tree@V?$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@U?$less@VFieldAggregationMode@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@5@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@1@PEAU21@0U_Copy_tag@01@@Z @ 0x18029DE34 (--$_Copy_nodes@U_Copy_tag@-$_Tree@V-$_Tmap_traits@VFieldAggregationMode@Diagnostics@Microsoft@@V.c)
 *     ??1?$_Tree_head_scoped_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@PEAX@std@@@std@@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVFieldAggregationMode@Diagnostics@Microsoft@@V?$vector@EV?$allocator@E@std@@@std@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18029F748 (--1-$_Tree_head_scoped_ptr@V-$allocator@U-$_Tree_node@U-$pair@$$CBVFieldAggregationMode@Diagnost.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>(
        __int64 *a1,
        _QWORD *a2,
        char a3)
{
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // r8
  __int64 v10; // rax
  __int64 i; // rcx
  __int64 *v13; // [rsp+20h] [rbp-18h] BYREF
  __int64 *v14; // [rsp+28h] [rbp-10h]

  *a1 = 0LL;
  a1[1] = 0LL;
  v13 = a1;
  v14 = a1;
  v5 = std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>::_Buyheadnode<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>>();
  *a1 = v5;
  LOBYTE(v6) = a3;
  *(_QWORD *)(*a1 + 8) = std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::_Copy_nodes<std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::FieldAggregationMode,std::vector<unsigned char>,std::less<Microsoft::Diagnostics::FieldAggregationMode>,std::allocator<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>,0>>::_Copy_tag>(
                           a1,
                           *(_QWORD *)(*a2 + 8LL),
                           v5,
                           v6,
                           v13,
                           v14);
  a1[1] = a2[1];
  v7 = *(_QWORD *)(*a1 + 8);
  if ( *(_BYTE *)(v7 + 25) )
  {
    *(_QWORD *)*a1 = *a1;
    *(_QWORD *)(*a1 + 16) = *a1;
  }
  else
  {
    v8 = std::_Tree_val<std::_Tree_simple_types<re2::RuneRange>>::_Min((_QWORD *)v7);
    *v9 = v8;
    v10 = *(_QWORD *)(*a1 + 8);
    for ( i = *(_QWORD *)(v10 + 16); !*(_BYTE *)(i + 25); i = *(_QWORD *)(i + 16) )
      v10 = i;
    *(_QWORD *)(*a1 + 16) = v10;
  }
  v14 = 0LL;
  std::_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>>>::~_Tree_head_scoped_ptr<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>,void *>>,std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::Diagnostics::FieldAggregationMode const,std::vector<unsigned char>>>>>(&v13);
  return a1;
}
