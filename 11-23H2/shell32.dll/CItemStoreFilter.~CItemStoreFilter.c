/*
 * XREFs of ??1CItemStoreFilter@@AEAA@XZ
 * Callers:
 *     ?Release@CItemStoreFilter@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CItemStoreFilter::~CItemStoreFilter(CItemStoreFilter *this)
{
  *(_QWORD *)this = &CItemStoreFilter::`vftable'{for `IItemFilterOwner'};
  *((_QWORD *)this + 1) = &CItemStoreFilter::`vftable'{for `IPersistIDList'};
  SafeRelease<IObjectCollection>((__int64 *)this + 5);
  SafeRelease<IFilterCondition>((__int64 *)this + 6);
  SafeRelease<IFilterCondition>((__int64 *)this + 7);
  LocalFree(*((HLOCAL *)this + 8));
  SafeRelease<IFilterCondition>((__int64 *)this + 10);
  SafeRelease<IFilterCondition>((__int64 *)this + 14);
  SafeRelease<IUnknown>((__int64 *)this + 3);
}
