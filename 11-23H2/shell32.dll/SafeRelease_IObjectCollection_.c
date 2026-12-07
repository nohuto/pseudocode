/*
 * XREFs of ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ??1CFilterControl@@EEAA@XZ
 *     ??1CFilterDispatchEvent@@UEAA@XZ
 *     ??1CItemStoreFilter@@AEAA@XZ
 *     ??1CScopeDialog@@AEAA@XZ
 *     ??1CSuggestFilterWorker@@EEAA@XZ
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ
 *     ?SetIDList@CItemStoreFilter@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     IItemFilter_ResolveFilters
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IObjectCollection>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
