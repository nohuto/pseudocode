/*
 * XREFs of ?SetItemPos@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::SetItemPos(IShellFolder **this, const ITEMIDLIST *a2, struct tagPOINT *a3)
{
  int Item; // ebx
  __int64 v7[2]; // [rsp+20h] [rbp-38h] BYREF

  Item = CDefView::_FindItem(this - 3, a2, (struct tagLCITEM *)v7);
  if ( Item >= 0 )
  {
    Item = ((__int64 (__fastcall *)(IShellFolder *, __int64 *, struct tagPOINT *))this[155]->lpVtbl[2].QueryInterface)(
             this[155],
             v7,
             a3);
    SafeRelease<IItem>(v7);
  }
  return (unsigned int)Item;
}
