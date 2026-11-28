/*
 * XREFs of ?deallocate@?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@QEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K@Z @ 0x180080D9C
 * Callers:
 *     _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Emplace_reallocate_SystemSettings::DataModel::CInBoxATRegListItem_const_&__::_1_::catch$1 @ 0x18023CBE2 (_std--vector_SystemSettings--DataModel--CInBoxATRegListItem_std--allocator_SystemSettings--DataM.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 40 * a3);
}
