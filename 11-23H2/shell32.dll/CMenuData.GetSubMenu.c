/*
 * XREFs of ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z
 * Callers:
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CMenuData::GetSubMenu(CMenuData *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  IUnknown *v4; // rcx

  *a4 = 0LL;
  v4 = (IUnknown *)*((_QWORD *)this + 4);
  if ( !v4 )
  {
    return -2147467262;
  }
  if ( a2 )
  {
    return IUnknown_QueryService(v4, a2, a3, a4);
  }
  return ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))v4->lpVtbl->QueryInterface)(v4, a3, a4);
}
