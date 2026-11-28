/*
 * XREFs of ?get_IsSetByGroupPolicy@SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B9780
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEBAPEAVTrayScaInfo@23@XZ @ 0x1800B8280 (-GetTrayScaInfo@SystemIconListItem@NotificationsDataModel@SystemSettings@@AEBAPEAVTrayScaInfo@23.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::SystemIconListItem::get_IsSetByGroupPolicy(
        SystemSettings::NotificationsDataModel::SystemIconListItem *this,
        unsigned __int8 *a2)
{
  char v2; // cl
  __int64 result; // rax
  _BYTE *v4; // rdx

  v2 = *((_BYTE *)SystemSettings::NotificationsDataModel::SystemIconListItem::GetTrayScaInfo(this) + 58);
  result = 0LL;
  *v4 = v2;
  return result;
}
