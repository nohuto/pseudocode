/*
 * XREFs of ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803448F4
 * Callers:
 *     ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x180343B80 (-_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1803441F0 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180011EE0 (SHBindToFolderIDListParentEx.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2560 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x180343C70 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 */

const struct _ITEMID_CHILD *__fastcall _BFSFUpdateISHCache(struct BFSF *a1, struct _TREEITEM *a2, const ITEMIDLIST *a3)
{
  _QWORD *v5; // rbx
  struct _TREEITEM *v6; // rbp
  ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // r14
  bool v9; // zf

  if ( !a3 || !a1 )
    return 0LL;
  v5 = (_QWORD *)((char *)a1 + 96);
  v6 = (struct _TREEITEM *)SendMessageW(*((HWND *)a1 + 9), 0x110Au, 3uLL, (LPARAM)a2);
  if ( v6 == *((struct _TREEITEM **)a1 + 11) )
  {
    if ( *v5 )
      return (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  }
  SafeRelease<IShellFolder>((__int64 *)a1 + 12);
  if ( v6 )
  {
    v7 = _BFSFGetIDListFromTreeItem(*((HWND *)a1 + 9), v6);
    v8 = v7;
    if ( v7 )
    {
      SHBindToObject(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)a1 + 12);
      CoTaskMemFree(v8);
    }
  }
  else
  {
    SHBindToFolderIDListParentEx(0LL, a3, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)a1 + 12, 0LL);
  }
  v9 = *v5 == 0LL;
  *((_QWORD *)a1 + 11) = v6;
  if ( !v9 )
    return (const struct _ITEMID_CHILD *)ILFindLastID(a3);
  else
    return 0LL;
}
