/*
 * XREFs of ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ?_ShouldShow@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DisplayNameOfW
 *     PathIsRestricted
 *     SHBindToFolderIDListParentEx
 */

__int64 __fastcall CBrowseForFolder::_DoesFilterAllow(CBrowseForFolder *this, const ITEMIDLIST *a2, int a3)
{
  unsigned int v5; // ebx
  int ShouldShow; // edi
  LPCITEMIDLIST ppidlLast; // [rsp+30h] [rbp-248h] BYREF
  struct IShellFolder *ppv; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = 0;
  ShouldShow = SHBindToFolderIDListParentEx(
                 0LL,
                 a2,
                 0LL,
                 &GUID_000214e6_0000_0000_c000_000000000046,
                 (void **)&ppv,
                 &ppidlLast);
  if ( ShouldShow >= 0 )
  {
    ShouldShow = DisplayNameOfW((__int64)ppv, ppidlLast, 0x8000LL, pszPath, 0x104u);
    if ( ShouldShow >= 0 )
    {
      if ( (unsigned int)PathIsRestricted(pszPath) )
      {
        ShouldShow = -2147467259;
      }
      else
      {
        ShouldShow = CBrowseForFolder::_ShouldShow(this, ppv, 0LL, ppidlLast, a3);
      }
    }
    ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
  }
  LOBYTE(v5) = ShouldShow == 0;
  return v5;
}
