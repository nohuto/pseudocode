/*
 * XREFs of ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetObjectSafely(struct IShellFolderView *a1, struct _ITEMID_CHILD **a2)
{
  int v3; // ebx

  v3 = ((__int64 (__fastcall *)(struct IShellFolderView *))a1->lpVtbl->SetObjectCount)(a1);
  if ( v3 >= 0 && (unsigned int)ILGetSizeAndDepth(*a2, 0LL) )
  {
    return 0;
  }
  return (unsigned int)v3;
}
