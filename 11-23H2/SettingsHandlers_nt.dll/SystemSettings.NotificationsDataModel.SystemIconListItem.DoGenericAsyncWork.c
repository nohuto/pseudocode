/*
 * XREFs of ?DoGenericAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::DoGenericAsyncWork(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  int v2; // ebx
  SystemSettings::NotificationsDataModel::SystemSettingsSingleton *v3; // rcx
  int v4; // eax
  wil::details::runtime_init_wrapper *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  v4 = SystemSettings::NotificationsDataModel::SystemSettingsSingleton::SetSystemItemToggleValue(
         v3,
         *(struct SystemSettings::NotificationsDataModel::TrayScaInfo **)(*((_QWORD *)this + 11) + 32LL),
         *((_BYTE *)this + 272));
  v5 = retaddr;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      251LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( v2 >= 0 )
  {
    RoUninitialize(v5);
  }
}
