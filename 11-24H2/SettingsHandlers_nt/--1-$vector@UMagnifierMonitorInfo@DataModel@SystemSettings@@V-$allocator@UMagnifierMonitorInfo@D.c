/*
 * XREFs of ??1?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800C5998
 * Callers:
 *     _SystemSettings::DataModel::CMagnifierDisplayCountSetting::HandleNotification_::_1_::dtor$0 @ 0x1802BAA03 (_SystemSettings--DataModel--CMagnifierDisplayCountSetting--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::MagnifierGetDisplayCountText_::_1_::dtor$0 @ 0x1802BABE2 (_SystemSettings--DataModel--MagnifierGetDisplayCountText_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMagnifierMonitorListSetting::PopulateMonitorList_::_1_::dtor$0 @ 0x1802BABF4 (_SystemSettings--DataModel--CMagnifierMonitorListSetting--PopulateMonitorList_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x1800C40C8 (--$_Destroy_range@V-$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPE.c)
 */

void __fastcall std::vector<SystemSettings::DataModel::MagnifierMonitorInfo>::~vector<SystemSettings::DataModel::MagnifierMonitorInfo>(
        __int64 a1)
{
  SystemSettings::DataModel::MagnifierMonitorInfo *v2; // rcx

  v2 = *(SystemSettings::DataModel::MagnifierMonitorInfo **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(
      v2,
      *(SystemSettings::DataModel::MagnifierMonitorInfo **)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
