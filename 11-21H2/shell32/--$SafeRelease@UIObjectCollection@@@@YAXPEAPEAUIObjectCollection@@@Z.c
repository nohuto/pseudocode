/*
 * XREFs of ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z @ 0x18007D50C
 * Callers:
 *     ??1CItemStoreFilter@@AEAA@XZ @ 0x18002A410 (--1CItemStoreFilter@@AEAA@XZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18007D440 (-SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800A46E8 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ??1CFilterControl@@EEAA@XZ @ 0x180246C30 (--1CFilterControl@@EEAA@XZ.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x180249AD8 (--1CScopeDialog@@AEAA@XZ.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x1803A7CB0 (--1CSuggestFilterWorker@@EEAA@XZ.c)
 *     IItemFilter_ResolveFilters @ 0x1804A9548 (IItemFilter_ResolveFilters.c)
 *     ??1CFilterDispatchEvent@@UEAA@XZ @ 0x1804B9320 (--1CFilterDispatchEvent@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IObjectCollection>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
