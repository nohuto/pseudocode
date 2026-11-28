/*
 * XREFs of ?DoGetValueAsyncWork@InstalledVoicesCollection@Speech@SystemSettings@@MEAAXXZ @ 0x18011C430
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResultWait@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180119B20 (-GetInitResultWait@-$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataMod.c)
 */

void __fastcall SystemSettings::Speech::InstalledVoicesCollection::DoGetValueAsyncWork(
        SystemSettings::Speech::InstalledVoicesCollection *this)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Speech::AddVoicesNotificationData>::GetInitResultWait((__int64)this);
  SystemSettings::Speech::InstalledVoicesCollection::RefreshSettingsCollection(this);
}
