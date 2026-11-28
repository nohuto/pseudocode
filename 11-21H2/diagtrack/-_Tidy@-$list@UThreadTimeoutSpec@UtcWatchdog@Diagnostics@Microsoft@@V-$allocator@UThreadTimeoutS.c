/*
 * XREFs of ?_Tidy@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801CEAE4
 * Callers:
 *     ??1?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801CA6B8 (--1-$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V-$allocator@UThreadTimeoutSpec@.c)
 *     ?CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801CAE40 (-CheckForDynamicTimeout@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Release@_Fake_proxy_ptr_impl@std@@QEAAXXZ @ 0x180164438 (-_Release@_Fake_proxy_ptr_impl@std@@QEAAXXZ.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1801C90C0 (--$_Free_non_head@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsof.c)
 *     ??$_Freenode0@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1801C913C (--$_Freenode0@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@P.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::_Tidy(std::_Fake_proxy_ptr_impl *a1)
{
  std::_Fake_proxy_ptr_impl::_Release(a1);
  std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
    (__int64)a1,
    *(_QWORD ***)a1);
  std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>::_Freenode0<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
    (__int64)a1,
    *(char **)a1);
}
