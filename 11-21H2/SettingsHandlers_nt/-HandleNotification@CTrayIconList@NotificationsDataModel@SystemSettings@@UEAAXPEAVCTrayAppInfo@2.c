/*
 * XREFs of ?HandleNotification@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVCTrayAppInfo@23@@Z @ 0x1800B1A80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??0CTrayIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVCTrayAppInfo@12@@Z @ 0x1800B0510 (--0CTrayIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVCTrayAppInfo@12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::HandleNotification(
        SystemSettings::NotificationsDataModel::CTrayIconList *this,
        struct SystemSettings::NotificationsDataModel::CTrayAppInfo *a2)
{
  SystemSettings::NotificationsDataModel::CTrayIconListItem *v4; // rbx
  SystemSettings::NotificationsDataModel::CTrayIconListItem *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // r8d

  v4 = 0LL;
  v5 = (SystemSettings::NotificationsDataModel::CTrayIconListItem *)operator new(
                                                                      0x140uLL,
                                                                      (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = SystemSettings::NotificationsDataModel::CTrayIconListItem::CTrayIconListItem(v5, a2);
  if ( v4 )
  {
    v6 = *((_QWORD *)this - 6);
    if ( v6 )
    {
      if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                  v6,
                  0,
                  (__int64)v4,
                  1) >= 0
        && *((_BYTE *)this + 32) )
      {
        *((_BYTE *)this + 32) = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::NotificationsDataModel::CTrayIconList *)((char *)this - 256),
          L"IsEmpty",
          v7);
      }
    }
  }
  if ( v4 )
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayIconListItem *))(*(_QWORD *)v4 + 16LL))(v4);
}
