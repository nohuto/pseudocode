/*
 * XREFs of ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z @ 0x1800BDE3C
 * Callers:
 *     ??1CItemStoreFilter@@AEAA@XZ @ 0x1800544EC (--1CItemStoreFilter@@AEAA@XZ.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x18009E894 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800A89CC (--1CDefView@@EEAA@XZ.c)
 *     ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BDD70 (-SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??1CFilterControl@@EEAA@XZ @ 0x180288934 (--1CFilterControl@@EEAA@XZ.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x18028B8B4 (--1CScopeDialog@@AEAA@XZ.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x1804291C0 (--1CSuggestFilterWorker@@EEAA@XZ.c)
 *     ??1CFilterDispatchEvent@@UEAA@XZ @ 0x180566D68 (--1CFilterDispatchEvent@@UEAA@XZ.c)
 *     IItemFilter_ResolveFilters @ 0x180568A74 (IItemFilter_ResolveFilters.c)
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
