/*
 * XREFs of ??1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180190920
 * Callers:
 *     ??_ETouchKeyboardSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801909B0 (--_ETouchKeyboardSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardSingleton__ @ 0x18027BD00 (SystemSettings--Personalization--_dynamic_atexit_destructor_for__g_touchKeyboardSingleton__.c)
 * Callees:
 *     ??1InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAA@XZ @ 0x1801908F0 (--1InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x180195D4C (-Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::~TouchKeyboardSingleton(
        SystemSettings::Personalization::TouchKeyboardSingleton *this)
{
  bool v1; // zf
  SystemSettings::Personalization::InputProfileAvailabilityManager *v2; // rdi

  v1 = *((_BYTE *)this + 233) == 0;
  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboardSingleton::`vftable';
  v2 = (SystemSettings::Personalization::TouchKeyboardSingleton *)((char *)this + 184);
  if ( !v1 )
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::TouchKeyboardSingleton *)((char *)this + 184));
  SystemSettings::Personalization::InputProfileAvailabilityManager::~InputProfileAvailabilityManager(v2);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
