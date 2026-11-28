/*
 * XREFs of ??1?$map@IUInputCount@WindowManagementEventsTelemetry@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUInputCount@WindowManagementEventsTelemetry@@@std@@@4@@std@@QEAA@XZ @ 0x180270C74
 * Callers:
 *     _WindowManagementEventsTelemetryAggregator::WindowManagementEventsTelemetryAggregator_::_1_::dtor$0 @ 0x1800DAD96 (_WindowManagementEventsTelemetryAggregator--WindowManagementEventsTelemetryAggregator_--_1_--dto.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$16 @ 0x1800DB89B (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$16.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$17 @ 0x1800DB8B4 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$17.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@_KU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@_K@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@_K@std@@@std@@@std@@@2@0@Z @ 0x180278054 (-erase@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@_KU-$less@PEAUHWND__@@@std@@V-$allocator@U-$pair@QEAU.c)
 */

void __fastcall std::map<unsigned int,WindowManagementEventsTelemetry::InputCount>::~map<unsigned int,WindowManagementEventsTelemetry::InputCount>(
        void **a1)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::erase(
    a1,
    &v2,
    *(_QWORD *)*a1);
  operator delete(*a1);
}
