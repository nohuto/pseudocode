/*
 * XREFs of ?_Destroy@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@AEAAXPEAUCInBoxATRegListItem@DataModel@SystemSettings@@0@Z @ 0x180080D88
 * Callers:
 *     _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Emplace_reallocate_SystemSettings::DataModel::CInBoxATRegListItem_const_&__::_1_::catch$1 @ 0x18023CBE2 (_std--vector_SystemSettings--DataModel--CInBoxATRegListItem_std--allocator_SystemSettings--DataM.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(a2, a3);
}
