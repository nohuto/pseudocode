/*
 * XREFs of ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801D487C
 * Callers:
 *     ??$_Emplace@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@1@QEAU21@$$QEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@Z @ 0x1801D28C0 (--$_Emplace@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@-$list@UThreadTimeoutSpec@Utc.c)
 * Callees:
 *     ??$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@AEAU1234@@Z @ 0x1800EC1B0 (--$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec.c)
 *     ??1?$_Alloc_construct_ptr@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801D477C (--1-$_Alloc_construct_ptr@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@.c)
 */

void __fastcall std::_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    std::addressof<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(*(_QWORD *)(a1 + 8) + 16LL);
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(a1);
}
