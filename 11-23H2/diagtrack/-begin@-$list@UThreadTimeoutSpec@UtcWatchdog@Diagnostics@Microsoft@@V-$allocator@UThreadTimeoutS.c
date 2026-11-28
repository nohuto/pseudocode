/*
 * XREFs of ?begin@?$list@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@V?$allocator@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@2@XZ @ 0x1801DA094
 * Callers:
 *     ??0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEBU_CONTEXT@@@Z @ 0x180051C70 (--0ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAA@KVExternalHangBucket@EnumDetails@23@AEB.c)
 * Callees:
 *     ?_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z @ 0x1800F4A58 (-_Adopt@_Iterator_base0@std@@QEAAXPEBX@Z.c)
 */

std::_Iterator_base0 *__fastcall std::list<Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec>::begin(
        _QWORD **a1,
        std::_Iterator_base0 *a2)
{
  *(_QWORD *)a2 = **a1;
  std::_Iterator_base0::_Adopt(a2, a1);
  return a2;
}
