/*
 * XREFs of ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z
 * Callers:
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z
 *     ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z
 * Callees:
 *     ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z
 *     __security_check_cookie
 *     SetPositionItemsPoints
 */

void __fastcall CDefView::_SetPoints(HWND *this, int a2, const struct _ITEMID_CHILD *const *a3, struct IDataObject *a4)
{
  LPARAM lParam; // [rsp+30h] [rbp-48h] BYREF
  struct tagPOINT v9; // [rsp+38h] [rbp-40h] BYREF

  if ( this[88] )
  {
    CDefView::GetDragPoint((CDefView *)(this + 3), &v9);
    SendMessageW(this[88], 0x1029u, 0LL, (LPARAM)&lParam);
    SetPositionItemsPoints(
      (unsigned __int64)(this + 1) & -(__int64)(this != 0LL),
      (__int64)a3,
      a2,
      (__int64)&v9,
      (__int64)a4,
      (__int64)&lParam);
  }
}
