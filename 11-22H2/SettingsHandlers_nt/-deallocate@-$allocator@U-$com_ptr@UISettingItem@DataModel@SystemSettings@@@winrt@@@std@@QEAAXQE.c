/*
 * XREFs of ?deallocate@?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@QEAAXQEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@_K@Z @ 0x180155150
 * Callers:
 *     _std::vector_winrt::com_ptr_SystemSettings::DataModel::ISettingItem__std::allocator_winrt::com_ptr_SystemSettings::DataModel::ISettingItem_____::_Emplace_reallocate_winrt::com_ptr_SystemSettings::DataModel::ISettingItem__const_&__::_1_::catch$0 @ 0x18026C01D (_std--vector_winrt--com_ptr_SystemSettings--DataModel--ISettingItem__std--allocator_winrt--com_p.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 8 * a3);
}
