/*
 * XREFs of ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x1800AF92C
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800A9D50 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetCommonDialogViewFlags@CDefView@@AEAAKXZ @ 0x1800AF99C (-_GetCommonDialogViewFlags@CDefView@@AEAAKXZ.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC558 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180374530 (-SelectItem@CDefView@@UEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 */

__int64 __fastcall CDefView::_SelectFromPreviousView(LPCITEMIDLIST *this, IUnknown *punk)
{
  unsigned int v4; // ebx
  const struct _ITEMIDLIST_RELATIVE *v6; // rax
  const struct _ITEMIDLIST_RELATIVE *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  if ( (CDefView::_GetCommonDialogViewFlags((CDefView *)this) & 0x22) == 0 && SHGetIDListFromObject(punk, &ppidl) >= 0 )
  {
    v6 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(this[98], ppidl, 0);
    if ( !(unsigned int)ILIsEmpty(v6) && (int)SHILCloneFirst(v7, (struct _ITEMID_CHILD **)&pv) >= 0 )
    {
      v4 = CDefView::SelectItem((CDefView *)this, (const struct _ITEMID_CHILD *)pv, 0x4000001Du);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree(ppidl);
  }
  return v4;
}
