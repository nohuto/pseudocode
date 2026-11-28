/*
 * XREFs of ??1timed_mutex@std@@QEAA@XZ @ 0x1801675B8
 * Callers:
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801816BC (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019A7D8 (--1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D4DC0 (--1UtcWatchdog@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801F51B8 (--1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18021C548 (--1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$6 @ 0x1803548A5 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$2 @ 0x1803595EE (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcWatchdog::UtcWatchdog_::_1_::dtor$7 @ 0x18035964F (_Microsoft--Diagnostics--UtcWatchdog--UtcWatchdog_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::UtcApiManagerBase::UtcApiManagerBase_::_1_::dtor$3 @ 0x18035AC1E (_Microsoft--Diagnostics--UtcApiManagerBase--UtcApiManagerBase_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$1 @ 0x18035B3DC (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UtcApiManager::UtcApiManager_::_1_::dtor$2 @ 0x18035B3F5 (_Microsoft--Diagnostics--UtcApiManager--UtcApiManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::WerUploadTimesMetadata::WerUploadTimesMetadata_::_1_::dtor$1 @ 0x18035D947 (_Microsoft--Diagnostics--WerUploadTimesMetadata--WerUploadTimesMetadata_--_1_--dtor$1.c)
 *     _dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__ @ 0x18036DA90 (_dynamic_atexit_destructor_for__g_serviceControlHandlerMutex__.c)
 * Callees:
 *     <none>
 */

void __fastcall std::timed_mutex::~timed_mutex(std::timed_mutex *this)
{
  _Cnd_destroy_in_situ((std::timed_mutex *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
