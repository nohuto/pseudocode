/*
 * XREFs of ??1CItemStoreFilter@@AEAA@XZ @ 0x1800544EC
 * Callers:
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x1800BDC50 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z @ 0x1800BDE3C (--$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z.c)
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800E1F78 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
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
