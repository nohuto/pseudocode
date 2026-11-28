/*
 * XREFs of ??$_Construct_in_place@PEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@AEAPEAU12@@std@@YAXAEAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@0@0@Z @ 0x1801C7E64
 * Callers:
 *     ??$_Append_range_unchecked@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@U_Iterator_base0@2@@1@V21@@Z @ 0x1801C7708 (--$_Append_range_unchecked@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@.c)
 *     ?_Alloc_sentinel_and_proxy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801CD390 (-_Alloc_sentinel_and_proxy@-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$alloc.c)
 * Callees:
 *     ??2@YAPEAX_KPEAX@Z @ 0x18013386C (--2@YAPEAX_KPEAX@Z.c)
 */

_QWORD *__fastcall std::_Construct_in_place<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> *,std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> * &>(
        void *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax

  result = operator new(8LL, a1);
  *result = *a2;
  return result;
}
