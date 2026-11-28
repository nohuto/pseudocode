/*
 * XREFs of ??1CPublishBase@@MEAA@XZ @ 0x1805A90C8
 * Callers:
 *     ??1CPublishedItem@@EEAA@XZ @ 0x1805A9118 (--1CPublishedItem@@EEAA@XZ.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x1805A91BC (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 *     ??_ECDiscretionaryShareUser@@UEAAPEAXI@Z @ 0x1805A9530 (--_ECDiscretionaryShareUser@@UEAAPEAXI@Z.c)
 *     ??_ECPublishBase@@MEAAPEAXI@Z @ 0x1805A95B0 (--_ECPublishBase@@MEAAPEAXI@Z.c)
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x1805A9628 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z @ 0x18006612C (--$SafeRelease@UINamedPropertyStore@@@@YAXPEAPEAUINamedPropertyStore@@@Z.c)
 */

void __fastcall CPublishBase::~CPublishBase(CPublishBase *this)
{
  *(_QWORD *)this = &CPublishBase::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 1) = &CPublishBase::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 2) = &CPublishBase::`vftable'{for `IPublishedDataPrivate'};
  LocalFree(*((HLOCAL *)this + 4));
  SafeRelease<INamedPropertyStore>((__int64 *)this + 3);
}
