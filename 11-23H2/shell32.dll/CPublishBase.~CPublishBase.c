/*
 * XREFs of ??1CPublishBase@@MEAA@XZ
 * Callers:
 *     ??1CPublishedItem@@EEAA@XZ
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ
 *     ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z
 *     ??_ECPublishBase@@MEAAPEAXI@Z
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z
 */

void __fastcall CPublishBase::~CPublishBase(CPublishBase *this)
{
  *(_QWORD *)this = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  LocalFree(*((HLOCAL *)this + 4));
  SafeRelease<INamedPropertyStore>((__int64 *)this + 3);
}
