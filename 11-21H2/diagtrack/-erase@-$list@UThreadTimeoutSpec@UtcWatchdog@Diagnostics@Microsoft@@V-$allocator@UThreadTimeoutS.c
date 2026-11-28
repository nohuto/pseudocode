/*
 * XREFs of ?erase@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800DA688
 * Callers:
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800DA1AC (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@AEAU1234@@Z @ 0x180137148 (--$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec.c)
 *     ?_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z @ 0x18013B0E0 (-_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z.c)
 *     ??$_Freenode0@V?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@std@@@?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x1801C913C (--$_Freenode0@V-$allocator@U-$_List_node@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@P.c)
 */

std::_Iterator_base0 *__fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::erase(
        _QWORD *a1,
        std::_Iterator_base0 *a2,
        __int64 *a3)
{
  __int64 v6; // [rsp+40h] [rbp-28h]

  v6 = *a3;
  *(_QWORD *)a3[1] = *a3;
  *(_QWORD *)(*a3 + 8) = a3[1];
  --a1[1];
  std::addressof<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>(a3 + 2);
  std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>::_Freenode0<std::allocator<std::_List_node<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec,void *>>>(
    a1,
    a3);
  *(_QWORD *)a2 = v6;
  std::_Iterator_base0::_Adopt(a2, a1);
  return a2;
}
