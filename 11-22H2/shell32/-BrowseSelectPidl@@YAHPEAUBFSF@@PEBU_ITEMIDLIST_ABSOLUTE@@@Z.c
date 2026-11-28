/*
 * XREFs of ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180343040
 * Callers:
 *     ?_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z @ 0x1803445B4 (-_BFSFSetSelectionA@@YAHPEAUBFSF@@H_J@Z.c)
 *     ?_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z @ 0x18034466C (-_BFSFSetSelectionW@@YAHPEAUBFSF@@H_J@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     _ILIsParent @ 0x1800574C0 (_ILIsParent.c)
 *     ILGetNext @ 0x1800679D0 (ILGetNext.c)
 *     ILClone @ 0x1800A4180 (ILClone.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x180343C70 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 */

__int64 __fastcall BrowseSelectPidl(HWND *a1, const ITEMIDLIST *a2)
{
  unsigned int v2; // edi
  ITEMIDLIST *v5; // rbp
  ITEMIDLIST *v6; // r15
  struct _TREEITEM *v7; // rsi
  LPITEMIDLIST v8; // rax
  const struct _ITEMIDLIST_RELATIVE *v9; // rcx
  const ITEMIDLIST *v10; // rcx
  LPITEMIDLIST v11; // rax
  WPARAM i; // r8
  const ITEMIDLIST *v13; // rax
  ITEMIDLIST *v14; // r12
  BOOL v15; // ebx
  struct _TREEITEM *v16; // rax

  v2 = 0;
  v5 = 0LL;
  v6 = 0LL;
  v7 = (struct _TREEITEM *)SendMessageW(a1[9], 0x110Au, 4uLL, 0LL);
  if ( v7 )
  {
LABEL_2:
    SendMessageW(a1[9], 0x1102u, 2uLL, (LPARAM)v7);
    v6 = (ITEMIDLIST *)_BFSFGetIDListFromTreeItem(a1[9], v7);
    if ( v6 )
    {
      v8 = ILClone(a2);
      v5 = v8;
      if ( v8 )
      {
        v9 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(v6, v8, 0);
        if ( v9 )
        {
          if ( (unsigned int)ILIsEmpty(v9) )
          {
            SendMessageW(a1[9], 0x110Bu, 9uLL, (LPARAM)v7);
            v2 = 1;
          }
          else
          {
            v11 = ILGetNext(v10);
            if ( v11 )
            {
              v11->mkid.cb = 0;
              for ( i = 4LL; ; i = 1LL )
              {
                v16 = (struct _TREEITEM *)SendMessageW(a1[9], 0x110Au, i, (LPARAM)v7);
                v7 = v16;
                if ( !v16 )
                  break;
                v13 = (const ITEMIDLIST *)_BFSFGetIDListFromTreeItem(a1[9], v16);
                v14 = (ITEMIDLIST *)v13;
                if ( !v13 )
                  break;
                v15 = ILIsEqual(v13, v5);
                CoTaskMemFree(v14);
                if ( v15 )
                {
                  if ( !v7 )
                    break;
                  CoTaskMemFree(v6);
                  CoTaskMemFree(v5);
                  goto LABEL_2;
                }
              }
            }
          }
        }
      }
    }
  }
  CoTaskMemFree(v6);
  CoTaskMemFree(v5);
  return v2;
}
