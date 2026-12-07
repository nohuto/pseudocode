/*
 * XREFs of ??1?$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ
 * Callers:
 *     ?GetEIIconVisibility@@YAKXZ
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?Invoke@Background_Stickers@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     _SystemSettings::NotificationsDataModel::EISystemIconListItem::SetValue_::_1_::dtor$0
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall tip::test_watcher<_tip_DesktopStickerEditorLaunchTest>::~test_watcher<_tip_DesktopStickerEditorLaunchTest>(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 56);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
