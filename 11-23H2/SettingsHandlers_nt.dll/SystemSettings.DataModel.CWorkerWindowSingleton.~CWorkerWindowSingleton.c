/*
 * XREFs of ??1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::~CWorkerWindowSingleton(void **this)
{
  *this = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(this + 23);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
