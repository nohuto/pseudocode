/*
 * XREFs of ??1?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801CA3A8
 * Callers:
 *     ??$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1801C7A50 (--$_Assign_cast@AEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$_List_unchecked_cons.c)
 *     _std::list_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_std::allocator_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec___::_Assign_cast_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec_&_std::_List_unchecked_const_iterator_std::_List_val_std::_List_simple_types_Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec____std::_Iterator_base0____::_1_::dtor$0 @ 0x18031E7AF (_std--list_Microsoft--Diagnostics--UtcWatchdog--ThreadTimeoutSpec_std--allocator_Microsoft--Diag.c)
 * Callees:
 *     ??$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@AEAU1234@@Z @ 0x180137148 (--$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec.c)
 *     ??$_Construct_in_place@PEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@PEAU12@@std@@YAXAEAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@0@$$QEAPEAU10@@Z @ 0x1801C7F0C (--$_Construct_in_place@PEAU-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@_ea_1801C7F0C.c)
 *     ??$_Freenode0@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1801C913C (--$_Freenode0@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@P.c)
 */

void __fastcall std::_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_List_node_insert_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
        __int64 a1)
{
  char *v1; // [rsp+20h] [rbp-48h]
  char *v2; // [rsp+28h] [rbp-40h]
  __int64 v3; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v4[2]; // [rsp+38h] [rbp-30h] BYREF
  char *v5; // [rsp+48h] [rbp-20h]
  __int64 v6; // [rsp+50h] [rbp-18h]

  if ( *(_QWORD *)(a1 + 8) )
  {
    v3 = 0LL;
    std::_Construct_in_place<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> *,std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> *>(
      (void *)(*(_QWORD *)(a1 + 24) + 8LL),
      &v3);
    v4[0] = 0LL;
    std::_Construct_in_place<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> *,std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> *>(
      *(void **)(a1 + 16),
      v4);
    v1 = *(char **)(a1 + 24);
    while ( v1 )
    {
      v4[1] = v1;
      v5 = v1;
      v1 = *(char **)v1;
      v2 = v5;
      v6 = *(_QWORD *)a1;
      std::addressof<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>((__int64)(v5 + 16));
      std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>::_Freenode0<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
        v6,
        v2);
    }
  }
}
