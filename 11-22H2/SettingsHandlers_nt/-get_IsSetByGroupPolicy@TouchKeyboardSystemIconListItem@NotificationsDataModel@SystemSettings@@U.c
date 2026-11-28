/*
 * XREFs of ?get_IsSetByGroupPolicy@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B5A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::get_IsSetByGroupPolicy(
        SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *this,
        unsigned __int8 *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(_BYTE *)(*((_QWORD *)this + 26) + 58LL);
  return result;
}
