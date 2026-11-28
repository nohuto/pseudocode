/*
 * XREFs of ??$_Construct_in_place@PEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@AEBQEAU12@@std@@YAXAEAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@0@AEBQEAU10@@Z @ 0x1801C7EB8
 * Callers:
 *     ??$_Attach_before@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@?$_List_node_insert_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@1@AEAV?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@1@QEAU21@@Z @ 0x1801C7BB4 (--$_Attach_before@U-$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@s.c)
 *     ??$_Emplace@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1801C8340 (--$_Emplace@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@-$list@UThreadTimeoutSpec@Utc.c)
 * Callees:
 *     ??2@YAPEAX_KPEAX@Z @ 0x18013386C (--2@YAPEAX_KPEAX@Z.c)
 */

_QWORD *__fastcall std::_Construct_in_place<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> *,std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *> * const &>(
        void *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax

  result = operator new(8LL, a1);
  *result = *a2;
  return result;
}
