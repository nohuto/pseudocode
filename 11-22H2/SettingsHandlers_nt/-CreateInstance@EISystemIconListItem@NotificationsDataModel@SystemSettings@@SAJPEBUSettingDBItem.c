/*
 * XREFs of ?CreateInstance@EISystemIconListItem@NotificationsDataModel@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800B1F30
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180027060 (-QueryInterface@-$CDisplayStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAP.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180027630 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@Data.c)
 *     ??$Make@VEISystemIconListItem@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VEISystemIconListItem@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800AB55C (--$Make@VEISystemIconListItem@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  unsigned int Interface; // eax
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::EISystemIconListItem,>(&v9);
  v5 = v9;
  if ( v9 )
  {
    if ( a1 )
    {
      *(_QWORD *)(v9 + 88) = *((_QWORD *)a1 + 5);
      v5 = v9;
    }
    *(_QWORD *)(v5 + 96) = a1;
    Interface = SystemSettings::DataModel::CDisplayStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::QueryInterface(
                  v9,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  a2);
    v7 = v9;
    v4 = Interface;
    if ( v9 )
    {
      v9 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(v7);
    }
  }
  return v4;
}
