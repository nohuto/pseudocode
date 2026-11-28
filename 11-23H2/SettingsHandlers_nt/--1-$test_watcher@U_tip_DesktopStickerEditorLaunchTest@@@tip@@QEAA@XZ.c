/*
 * XREFs of ??1?$test_watcher@U_tip_DesktopStickerEditorLaunchTest@@@tip@@QEAA@XZ @ 0x1800B10C8
 * Callers:
 *     ?GetEIIconVisibility@@YAKXZ @ 0x1800B2738 (-GetEIIconVisibility@@YAKXZ.c)
 *     ?GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800B2D00 (-GetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@.c)
 *     ?SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K@Z @ 0x1800B37A4 (-SetRegistryValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@AEAAJPEAUHKEY__@@K.c)
 *     ?SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800B38D0 (-SetValue@EISystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Fo.c)
 *     ?Invoke@Background_Stickers@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18010C290 (-Invoke@Background_Stickers@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     _SystemSettings::NotificationsDataModel::EISystemIconListItem::SetValue_::_1_::dtor$0 @ 0x1802667F0 (_SystemSettings--NotificationsDataModel--EISystemIconListItem--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall tip::test_watcher<_tip_DesktopStickerEditorLaunchTest>::~test_watcher<_tip_DesktopStickerEditorLaunchTest>(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 56);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
