/*
 * XREFs of ??1TrackingData@Discover@PenWorkspace@@QEAA@XZ
 * Callers:
 *     _PenWorkspace::Discover::RecentAppsCache::RecentAppsCache_::_1_::dtor$2
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall PenWorkspace::Discover::TrackingData::~TrackingData(PenWorkspace::Discover::TrackingData *this)
{
  std::_Ref_count_base *v1; // rcx

  v1 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    std::_Ref_count_base::_Decref(v1);
  }
}
