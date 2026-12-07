/*
 * XREFs of ?DoGetValueAsyncWork@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResult@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ
 *     ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEBAPEAVTrayScaInfo@23@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::DoGetValueAsyncWork(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this)
{
  int v2; // ebx
  struct SystemSettings::NotificationsDataModel::TrayScaInfo *TrayScaInfo; // rsi
  _RTL_CRITICAL_SECTION *v4; // rcx
  int InitResult; // eax
  wil::details::runtime_init_wrapper *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RoInitialize(1LL);
  TrayScaInfo = SystemSettings::NotificationsDataModel::SystemIconListItem::GetTrayScaInfo(this);
  InitResult = SystemSettings::DataModel::CSingletonHelper<int>::GetInitResult(v4);
  if ( InitResult >= 0 )
  {
    *((_BYTE *)this + 272) = *((_BYTE *)TrayScaInfo + 56);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      69LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\system.cpp",
      (const char *)(unsigned int)InitResult);
  }
  if ( v2 >= 0 )
  {
    RoUninitialize(v6);
  }
}
