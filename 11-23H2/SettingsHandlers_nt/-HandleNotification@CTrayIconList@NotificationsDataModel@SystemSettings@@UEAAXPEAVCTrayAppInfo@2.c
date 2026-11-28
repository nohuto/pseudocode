/*
 * XREFs of ?HandleNotification@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVCTrayAppInfo@23@@Z @ 0x1800BB7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800460C4 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$Make@VCTrayIconListItem@NotificationsDataModel@SystemSettings@@AEAPEAVCTrayAppInfo@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayIconListItem@NotificationsDataModel@SystemSettings@@@12@AEAPEAVCTrayAppInfo@NotificationsDataModel@SystemSettings@@@Z @ 0x1800BA25C (--$Make@VCTrayIconListItem@NotificationsDataModel@SystemSettings@@AEAPEAVCTrayAppInfo@23@@Detail.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconList *this,
        struct SystemSettings::NotificationsDataModel::CTrayAppInfo *a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r8d
  struct SystemSettings::NotificationsDataModel::CTrayAppInfo *v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a2;
  Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayIconListItem,SystemSettings::NotificationsDataModel::CTrayAppInfo * &>(
    &v6,
    &v5);
  v3 = v6;
  if ( v6 && *((_QWORD *)this - 7) )
  {
    if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                *((_QWORD *)this - 7),
                0,
                v6,
                1) >= 0
      && *((_BYTE *)this + 32) )
    {
      *((_BYTE *)this + 32) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::NotificationsDataModel::CTrayIconList *)((char *)this - 264),
        (const WCHAR *)&stru_1802E7A90,
        v4);
    }
    v3 = v6;
  }
  if ( v3 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
