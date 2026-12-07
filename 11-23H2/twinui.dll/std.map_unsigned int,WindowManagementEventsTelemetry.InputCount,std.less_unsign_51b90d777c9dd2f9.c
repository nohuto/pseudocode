/*
 * XREFs of ??1?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAA@XZ
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$16
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$17
 *     _WindowManagementEventsTelemetryAggregator::WindowManagementEventsTelemetryAggregator_::_1_::dtor$0
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z
 */

__int64 __fastcall std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::~map<unsigned int,WindowManagementEventsTelemetry::InputCount>(
        __int64 *a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    a1,
    &v3,
    *(_QWORD **)*a1,
    (_QWORD *)*a1);
  return operator delete(*a1);
}
