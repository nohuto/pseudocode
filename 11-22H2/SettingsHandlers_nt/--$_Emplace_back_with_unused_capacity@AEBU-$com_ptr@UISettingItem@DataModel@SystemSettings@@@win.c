/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAA?A_TAEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z @ 0x180137DF4
 * Callers:
 *     ??$emplace@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@1@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z @ 0x180139B0C (--$emplace@AEBU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@-$vector@U-$com_ptr@UI.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x18014E9E8 (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 * Callees:
 *     ??$construct@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEBU12@@?$_Default_allocator_traits@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@SAXAEAV?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@1@QEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEBU34@@Z @ 0x180139A30 (--$construct@U-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEBU12@@-$_Default_alloc.c)
 */

__int64 __fastcall std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Emplace_back_with_unused_capacity<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  std::_Default_allocator_traits<std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>::construct<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
    a1,
    *(_QWORD *)(a1 + 8),
    a2);
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 8;
  return result;
}
