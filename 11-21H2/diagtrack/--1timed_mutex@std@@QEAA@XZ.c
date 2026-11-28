/*
 * XREFs of ??1timed_mutex@std@@QEAA@XZ @ 0x1801783A8
 * Callers:
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x18018F7F8 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019F5C0 (--1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801CA7B8 (--1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E9330 (--1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802122AC (--1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$6 @ 0x18031AB62 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$2 @ 0x18031E867 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$7 @ 0x18031E8C8 (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::UtcApiManagerBase::UtcApiManagerBase_::_1_::dtor$3 @ 0x18031FC59 (_Microsoft--Diagnostics--UtcApiManagerBase--UtcApiManagerBase_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$1 @ 0x18032036A (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$2 @ 0x180320383 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata_::_1_::dtor$1 @ 0x180322532 (_Microsoft--Diagnostics--WerUploadTimesMetadata--WerUploadTimesMetadata_--_1_--dtor$1.c)
 *     _dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__ @ 0x18032FCE0 (_dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__.c)
 * Callees:
 *     <none>
 */

void __fastcall std::timed_mutex::~timed_mutex(std::timed_mutex *this)
{
  _Cnd_destroy_in_situ((std::timed_mutex *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
