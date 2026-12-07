/*
 * XREFs of ??1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ
 * Callers:
 *     ??_GCCacheEntry@SyncStatus@Shell@Windows@@EEAAPEAXI@Z
 * Callees:
 *     ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall Windows::Shell::SyncStatus::CCacheEntry::~CCacheEntry(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  *(_QWORD *)this = &Windows::Shell::SyncStatus::CCacheEntry::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 5));
  Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection((_RTL_CRITICAL_SECTION *)((char *)this + 48));
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
