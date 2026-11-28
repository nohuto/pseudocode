/*
 * XREFs of ??1WindowManagementEventsTelemetryAggregator@@QEAA@XZ @ 0x1803E3484
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VWindowManagementEventsTelemetryAggregator@@@std@@EEAAXXZ @ 0x1803E3E40 (-_Destroy@-$_Ref_count_obj@VWindowManagementEventsTelemetryAggregator@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z @ 0x180278054 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 *     ?SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1803E4090 (-SendResizeDragEvent@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowManagementEventsTelemetryAggregator::~WindowManagementEventsTelemetryAggregator(
        WindowManagementEventsTelemetryAggregator *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 32) )
    WindowManagementEventsTelemetryAggregator::SendResizeDragEvent(this);
  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    (_QWORD **)this,
    &v2,
    **(_QWORD ***)this,
    *(_QWORD **)this);
  operator delete(*(void **)this);
}
