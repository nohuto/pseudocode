/*
 * XREFs of ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z @ 0x18007A08C
 * Callers:
 *     ??1CItemStoreFilter@@AEAA@XZ @ 0x18006AD84 (--1CItemStoreFilter@@AEAA@XZ.c)
 *     ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180079390 (-SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18007A64C (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B76BC (--1CDefView@@EEAA@XZ.c)
 *     ??1CFilterControl@@EEAA@XZ @ 0x180288984 (--1CFilterControl@@EEAA@XZ.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x18028B904 (--1CScopeDialog@@AEAA@XZ.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x1804299E0 (--1CSuggestFilterWorker@@EEAA@XZ.c)
 *     ??1CFilterDispatchEvent@@UEAA@XZ @ 0x180567648 (--1CFilterDispatchEvent@@UEAA@XZ.c)
 *     IItemFilter_ResolveFilters @ 0x180569354 (IItemFilter_ResolveFilters.c)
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
