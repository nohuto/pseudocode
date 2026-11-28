/*
 * XREFs of ??1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1801AC9B8
 * Callers:
 *     ??_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801ACA50 (--_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__ @ 0x18027BF00 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__ @ 0x18027BF20 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800275F0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::~CWorkerWindowSingleton(void **this)
{
  *this = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(this + 23);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
