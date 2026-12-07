/*
 * XREFs of ??$_Destroy_range@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@YAXPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU12@AEAV?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@YAPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU12@0PEAU12@AEAV?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@0@@Z
 *     ??1?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAAXQEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@_K1@Z
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     _std::vector_winrt::com_ptr_SystemSettings::DataModel::ISettingItem__std::allocator_winrt::com_ptr_SystemSettings::DataModel::ISettingItem_____::_Emplace_reallocate_winrt::com_ptr_SystemSettings::DataModel::ISettingItem____::_1_::catch$0
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 */

__int64 __fastcall std::_Destroy_range<std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      if ( *v3 )
      {
        result = winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(v3);
      }
      ++v3;
    }
    while ( v3 != a2 );
  }
  return result;
}
