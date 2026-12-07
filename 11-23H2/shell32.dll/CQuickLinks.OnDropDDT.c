/*
 * XREFs of ?OnDropDDT@CQuickLinks@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateQuickLinksFolder@CQuickLinks@@AEAAJPEAGK@Z
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z
 *     __security_check_cookie
 */

__int64 __fastcall CQuickLinks::OnDropDDT(
        CQuickLinks *this,
        struct IDropTarget *a2,
        struct IDataObject *a3,
        unsigned int *a4)
{
  unsigned int v8; // edi
  BOOL v9; // ebx
  LPVOID pv; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-248h] BYREF

  if ( *((_DWORD *)this + 63) != -1 )
  {
    return (unsigned int)CSFToolbar::OnDropDDT(this, a2, a3, a4);
  }
  CQuickLinks::_CreateQuickLinksFolder(this, (char *)v12);
  v8 = 1;
  if ( (int)DataObj_GetIDList(a3, DOGIF_TRAVERSE_LINK, (LPITEMIDLIST *)&pv) < 0 )
  {
    return (unsigned int)CSFToolbar::OnDropDDT(this, a2, a3, a4);
  }
  v9 = IsLinkSafe(*((HWND *)this - 6), (const ITEMIDLIST *)pv);
  CoTaskMemFree(pv);
  if ( v9 )
  {
    return (unsigned int)CSFToolbar::OnDropDDT(this, a2, a3, a4);
  }
  return v8;
}
