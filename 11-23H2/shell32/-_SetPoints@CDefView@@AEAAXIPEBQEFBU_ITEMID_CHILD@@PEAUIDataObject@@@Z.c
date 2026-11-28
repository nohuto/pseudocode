/*
 * XREFs of ?_SetPoints@CDefView@@AEAAXIPEBQEFBU_ITEMID_CHILD@@PEAUIDataObject@@@Z @ 0x180383A80
 * Callers:
 *     ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z @ 0x180374D90 (-SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z @ 0x18037E73C (-_GetUIObjectFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18036CE70 (-GetDragPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     SetPositionItemsPoints @ 0x18055E500 (SetPositionItemsPoints.c)
 */

void __fastcall CDefView::_SetPoints(HWND *this, int a2, const struct _ITEMID_CHILD *const *a3, struct IDataObject *a4)
{
  int v5; // esi
  LPARAM lParam; // [rsp+30h] [rbp-48h] BYREF
  struct tagPOINT v9; // [rsp+38h] [rbp-40h] BYREF

  v5 = (int)a3;
  if ( this[88] )
  {
    CDefView::GetDragPoint((CDefView *)(this + 3), &v9);
    SendMessageW(this[88], 0x1029u, 0LL, (LPARAM)&lParam);
    SetPositionItemsPoints(this != 0LL ? (_DWORD)this + 8 : 0, v5, a2, (unsigned int)&v9, (__int64)a4, (__int64)&lParam);
  }
}
