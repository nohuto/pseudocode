/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VWindowManagementEventsTelemetryAggregator@@@std@@EEAAXXZ @ 0x1803E21D0
 * Callers:
 *     <none>
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z @ 0x18028F83C (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1803E2644 (-SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::_Ref_count_obj<WindowManagementEventsTelemetryAggregator>::_Destroy(__int64 a1)
{
  void **v1; // rbx
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)(a1 + 16);
  WindowManagementEventsTelemetryAggregator::SendPendingEvents((WindowManagementEventsTelemetryAggregator *)(a1 + 16));
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    (_QWORD **)v1,
    &v2,
    *(_QWORD **)*v1,
    *v1);
  operator delete(*v1);
}
