/*
 * XREFs of ??$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1801D3110
 * Callers:
 *     ?_Copy_assign@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1801D9CD8 (-_Copy_assign@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadT.c)
 * Callees:
 *     ??$_Append_range_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1801D2CF8 (--$_Append_range_unchecked@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@.c)
 *     ??$_Attach_before@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@1@AEAV?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@1@QEAU21@@Z @ 0x1801D3274 (--$_Attach_before@U-$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@s.c)
 *     ??1?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801D59C0 (--1-$_List_node_insert_op2@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics.c)
 *     ?_Unchecked_erase@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1801DB06C (-_Unchecked_erase@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Assign_cast<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v4; // [rsp+28h] [rbp-70h]
  _QWORD **v5; // [rsp+30h] [rbp-68h]
  __int64 v6[8]; // [rsp+58h] [rbp-40h] BYREF

  v5 = (_QWORD **)*a1;
  v4 = *(_QWORD **)*a1;
  while ( 1 )
  {
    if ( v4 == v5 )
    {
      v6[0] = (__int64)a1;
      v6[1] = 0LL;
      std::_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Append_range_unchecked<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>,std::_Iterator_base0>>(
        v6,
        a2,
        a3);
      std::_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::_Attach_before<std::_List_simple_types<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>>(
        v6,
        a1,
        *a1);
      return std::_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(v6);
    }
    if ( a2 == a3 )
      break;
    qmemcpy(v4 + 2, a2 + 2, 0x4F0uLL);
    v4 = (_QWORD *)*v4;
    a2 = (_QWORD *)*a2;
  }
  return std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Unchecked_erase(a1, v4, v5);
}
