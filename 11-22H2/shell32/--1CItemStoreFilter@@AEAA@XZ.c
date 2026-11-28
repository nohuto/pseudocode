/*
 * XREFs of ??1CItemStoreFilter@@AEAA@XZ @ 0x18006AD84
 * Callers:
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x180079270 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z @ 0x18007A08C (--$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800E1DB8 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 */

void __fastcall CItemStoreFilter::~CItemStoreFilter(CItemStoreFilter *this)
{
  *(_QWORD *)this = &CItemStoreFilter::`vftable'{for `IItemFilterOwner'};
  *((_QWORD *)this + 1) = &CItemStoreFilter::`vftable'{for `IPersistIDList'};
  SafeRelease<IObjectCollection>((char *)this + 40);
  SafeRelease<IFilterCondition>((char *)this + 48);
  SafeRelease<IFilterCondition>((char *)this + 56);
  LocalFree(*((HLOCAL *)this + 8));
  SafeRelease<IFilterCondition>((char *)this + 80);
  SafeRelease<IFilterCondition>((char *)this + 112);
  SafeRelease<IUnknown>((char *)this + 24);
}
