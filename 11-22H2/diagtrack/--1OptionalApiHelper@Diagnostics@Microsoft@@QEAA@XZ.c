/*
 * XREFs of ??1OptionalApiHelper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013A490
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013A374 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$3 @ 0x18035807E (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x18013A778 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::~OptionalApiHelper(
        Microsoft::Diagnostics::OptionalApiHelper *this)
{
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((char *)this + 440);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((char *)this + 432);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((char *)this + 424);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((char *)this + 416);
  Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>((char *)this + 408);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 328));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 248));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 168));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 88));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::OptionalApiHelper *)((char *)this + 8));
}
