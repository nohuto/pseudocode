/*
 * XREFs of ?DoGenericAsyncWork@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x18010F9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x1801109E4 (-SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::DoGenericAsyncWork(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this)
{
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton *v2; // rcx
  wil::details::runtime_init_wrapper *v3; // rcx
  int v4; // [rsp+30h] [rbp+8h]

  v4 = RoInitialize(1LL);
  SystemSettings::NotificationsDataModel::CTraySettingsSingleton::SetTrayItemToggleValue(
    v2,
    *((struct SystemSettings::NotificationsDataModel::CTrayAppInfo **)this + 38),
    *((_BYTE *)this + 312));
  if ( v4 >= 0 )
    RoUninitialize(v3);
}
