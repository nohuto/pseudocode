/*
 * XREFs of ?HandleNotification@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVCTrayAppInfo@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCTrayIconListItem@NotificationsDataModel@SystemSettings@@AEAPEAVCTrayAppInfo@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayIconListItem@NotificationsDataModel@SystemSettings@@@12@AEAPEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconList *this,
        struct SystemSettings::NotificationsDataModel::CTrayAppInfo *a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconListItem *v3; // rcx
  struct SystemSettings::NotificationsDataModel::CTrayAppInfo *v4; // [rsp+38h] [rbp+10h] BYREF
  SystemSettings::NotificationsDataModel::CTrayIconListItem *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayIconListItem,SystemSettings::NotificationsDataModel::CTrayAppInfo * &>(
    &v5,
    &v4);
  v3 = v5;
  if ( v5 && *((_QWORD *)this - 7) )
  {
    if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                *((_QWORD *)this - 7),
                0,
                (volatile signed __int32 *)v5,
                1) >= 0
      && *((_BYTE *)this + 32) )
    {
      *((_BYTE *)this + 32) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::NotificationsDataModel::CTrayIconList *)((char *)this - 264),
        (const unsigned __int16 *)&stru_18035F5A0);
    }
    v3 = v5;
  }
  if ( v3 )
  {
    v5 = 0LL;
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayIconListItem *))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
