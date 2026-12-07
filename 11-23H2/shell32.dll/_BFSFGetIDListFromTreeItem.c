/*
 * XREFs of ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z
 * Callers:
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     __security_check_cookie
 *     ILClone
 *     ILCombine
 */

ITEMIDLIST *__fastcall _BFSFGetIDListFromTreeItem(HWND hWnd, struct _TREEITEM *a2)
{
  struct _TREEITEM *v2; // rax
  ITEMIDLIST *i; // rdi
  LPITEMIDLIST v6; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM v8; // [rsp+28h] [rbp-40h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-18h]

  v2 = a2;
  if ( !a2 )
  {
    v2 = (struct _TREEITEM *)SendMessageW(hWnd, 0x110Au, 9uLL, 0LL);
    if ( !v2 )
    {
      return 0LL;
    }
  }
  LODWORD(lParam) = 20;
  v8 = (LPARAM)v2;
  if ( !(unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)&lParam) )
  {
    return 0LL;
  }
  for ( i = ILClone(pidl); ; i = v6 )
  {
    v8 = SendMessageW(hWnd, 0x110Au, 3uLL, v8);
    if ( !v8 || !i || !(unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)&lParam) )
    {
      break;
    }
    v6 = ILCombine(pidl, i);
    CoTaskMemFree(i);
  }
  return i;
}
