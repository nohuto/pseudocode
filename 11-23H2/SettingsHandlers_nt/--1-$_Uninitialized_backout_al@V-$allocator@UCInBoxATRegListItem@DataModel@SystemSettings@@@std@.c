/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800770B0
 * Callers:
 *     _std::_Uninitialized_copy_SystemSettings::DataModel::CInBoxATRegListItem_const___std::allocator_SystemSettings::DataModel::CInBoxATRegListItem____::_1_::dtor$0 @ 0x18026341C (_std--_Uninitialized_copy_SystemSettings--DataModel--CInBoxATRegListItem_const___std--allocator_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>::~_Uninitialized_backout_al<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(
        __int64 *a1)
{
  return std::_Destroy_range<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>(*a1, a1[1]);
}
