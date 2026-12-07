/*
 * XREFs of ?CreateInstance@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int Interface; // esi
  __int64 v5; // rbx
  void *v6; // rax
  SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *v7; // rax
  void *v9; // [rsp+40h] [rbp+18h] BYREF

  Interface = -2147024882;
  v5 = 0LL;
  v6 = operator new(216LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v6;
  if ( v6 )
  {
    v7 = SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::TouchKeyboardSystemIconListItem((SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *)v6);
    v9 = 0LL;
    v5 = (__int64)v7;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v9);
  if ( v5 )
  {
    if ( a1 )
    {
      *(_QWORD *)(v5 + 88) = *((_QWORD *)a1 + 5);
    }
    *(_QWORD *)(v5 + 96) = a1;
    Interface = SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::QueryInterface(
                  v5,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  a2);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(v5);
  }
  return Interface;
}
