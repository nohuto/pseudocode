/*
 * XREFs of ??1TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B1254
 * Callers:
 *     ??_GEISystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B19E0 (--_GEISystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::~TouchKeyboardSystemIconListItem(
        SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 26);
  if ( v2 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
