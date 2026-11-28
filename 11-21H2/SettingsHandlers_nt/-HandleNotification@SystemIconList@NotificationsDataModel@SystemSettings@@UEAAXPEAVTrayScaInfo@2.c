/*
 * XREFs of ?HandleNotification@SystemIconList@NotificationsDataModel@SystemSettings@@UEAAXPEAVTrayScaInfo@23@@Z @ 0x1800B59B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004171C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??0SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@12@@Z @ 0x1800B4590 (--0SystemIconListItem@NotificationsDataModel@SystemSettings@@QEAA@PEAVTrayScaInfo@12@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::NotificationsDataModel::SystemIconList::HandleNotification(
        SystemSettings::NotificationsDataModel::SystemIconList *this,
        struct SystemSettings::NotificationsDataModel::TrayScaInfo *a2)
{
  SystemSettings::NotificationsDataModel::SystemIconListItem *v4; // rbx
  SystemSettings::NotificationsDataModel::SystemIconListItem *v5; // rax
  unsigned int v6; // r8d

  v4 = 0LL;
  v5 = (SystemSettings::NotificationsDataModel::SystemIconListItem *)operator new(
                                                                       0x120uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = SystemSettings::NotificationsDataModel::SystemIconListItem::SystemIconListItem(v5, a2);
  if ( v4
    && (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)this - 6),
              0,
              (__int64)v4,
              1) >= 0
    && *((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::NotificationsDataModel::SystemIconList *)((char *)this - 256),
      L"IsEmpty",
      v6);
  }
  if ( v4 )
    (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::SystemIconListItem *))(*(_QWORD *)v4 + 16LL))(v4);
}
