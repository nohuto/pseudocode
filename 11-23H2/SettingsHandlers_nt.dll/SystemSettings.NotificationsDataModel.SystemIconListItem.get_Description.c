/*
 * XREFs of ?get_Description@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::get_Description(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        HSTRING *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)(*((_QWORD *)this + 11) + 32LL) + 64LL))(
           *(_QWORD *)(*((_QWORD *)this + 11) + 32LL),
           a2);
}
