/*
 * XREFs of ??1?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@XZ
 * Callers:
 *     _PenWorkspace::Discover::RecentAppsCache::CreateRecentItem_::_1_::dtor$0
 *     _PenWorkspace::Discover::RecentAppsCache::LoadJsonDataFromDisk_::_1_::dtor$11
 *     _PenWorkspace::Discover::RecentAppsCache::PrependDefaultApp_::_1_::dtor$0
 *     _PenWorkspace::Discover::RecentAppsCache::TrackProcess_::_1_::dtor$2
 *     _std::_Insertion_sort_unchecked_std::shared_ptr_PenWorkspace::Discover::AppUsageData____bool_(__cdecl_)(std::shared_ptr_PenWorkspace::Discover::AppUsageData__&_std::shared_ptr_PenWorkspace::Discover::AppUsageData__&)__::_1_::dtor$0
 *     _std::_Make_heap_unchecked_std::shared_ptr_PenWorkspace::Discover::AppUsageData____bool_(__cdecl_)(std::shared_ptr_PenWorkspace::Discover::AppUsageData__&_std::shared_ptr_PenWorkspace::Discover::AppUsageData__&)__::_1_::dtor$0
 *     _std::_Sort_heap_unchecked_std::shared_ptr_PenWorkspace::Discover::AppUsageData____bool_(__cdecl_)(std::shared_ptr_PenWorkspace::Discover::AppUsageData__&_std::shared_ptr_PenWorkspace::Discover::AppUsageData__&)__::_1_::dtor$0
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall std::shared_ptr<PenWorkspace::Discover::AppUsageData>::~shared_ptr<PenWorkspace::Discover::AppUsageData>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
