/*
 * XREFs of ??_GCInBoxATStateWatcher@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180053910
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180024A1C (--1-$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSetting.c)
 */

SystemSettings::DataModel::CInBoxATStateWatcher *__fastcall SystemSettings::DataModel::CInBoxATStateWatcher::`scalar deleting destructor'(
        SystemSettings::DataModel::CInBoxATStateWatcher *this,
        char a2)
{
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
