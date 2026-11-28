/*
 * XREFs of ?erase@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1801DA28C
 * Callers:
 *     ??1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x180051668 (--1ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@AEAU1234@@Z @ 0x1800EC1B0 (--$addressof@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@YAPEAUThreadTimeoutSpec.c)
 *     ?_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z @ 0x1800F4A58 (-_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z.c)
 */

std::_Iterator_base0 *__fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::erase(
        _QWORD *a1,
        std::_Iterator_base0 *a2,
        char *a3)
{
  __int64 v5; // [rsp+40h] [rbp-28h]

  v5 = *(_QWORD *)a3;
  **((_QWORD **)a3 + 1) = *(_QWORD *)a3;
  *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *((_QWORD *)a3 + 1);
  --a1[1];
  std::addressof<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>((__int64)(a3 + 16));
  std::_Deallocate<16,0>(a3, 0x500uLL);
  *(_QWORD *)a2 = v5;
  std::_Iterator_base0::_Adopt(a2, a1);
  return a2;
}
