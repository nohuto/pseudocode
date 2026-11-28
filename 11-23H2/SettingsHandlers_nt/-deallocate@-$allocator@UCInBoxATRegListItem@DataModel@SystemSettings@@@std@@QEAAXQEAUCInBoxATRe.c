/*
 * XREFs of ?deallocate@?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@QEAAXQEAUCInBoxATRegListItem@DataModel@SystemSettings@@_K@Z @ 0x18007F968
 * Callers:
 *     _std::vector_SystemSettings::DataModel::CInBoxATRegListItem_std::allocator_SystemSettings::DataModel::CInBoxATRegListItem___::_Insert_range_SystemSettings::DataModel::CInBoxATRegListItem_const____::_1_::catch$0 @ 0x180263240 (_std--vector_SystemSettings--DataModel--CInBoxATRegListItem_std--allocator_SystemSettings--DataM.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 40 * a3);
}
