/*
 * XREFs of ?get_Id@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800B9600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::get_Id(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        HSTRING *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)(*((_QWORD *)this + 11) + 32LL) + 56LL))(
           *(_QWORD *)(*((_QWORD *)this + 11) + 32LL),
           a2);
}
