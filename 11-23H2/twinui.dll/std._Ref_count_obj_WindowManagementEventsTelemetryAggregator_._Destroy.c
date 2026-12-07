/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VWindowManagementEventsTelemetryAggregator@@@std@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Ref_count_obj<WindowManagementEventsTelemetryAggregator>::_Destroy(LARGE_INTEGER *a1)
{
  LARGE_INTEGER *v1; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 2;
  WindowManagementEventsTelemetryAggregator::SendPendingEvents(a1 + 2);
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    v1,
    &v3,
    *(_QWORD **)v1->QuadPart,
    v1->QuadPart);
  return operator delete(v1->QuadPart);
}
