/*
 * XREFs of ?AddRef@EISystemIconListItem@NotificationsDataModel@SystemSettings@@WCA@EAAKXZ @ 0x18006BB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::EISystemIconListItem::AddRef(__int64 a1)
{
  return SystemSettings::WindowsDefender::DefenderProviderList::AddRef((SystemSettings::WindowsDefender::DefenderProviderList *)(a1 - 32));
}
