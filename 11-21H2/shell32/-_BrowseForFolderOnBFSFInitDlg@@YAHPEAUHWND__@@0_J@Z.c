/*
 * XREFs of ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x1802F12B4
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802F1080 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ResourceCStrToStrW @ 0x1800489B0 (ResourceCStrToStrW.c)
 *     Shell_GetImageLists @ 0x18006A5B0 (Shell_GetImageLists.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     SHCloneSpecialIDList @ 0x1800E6DC0 (SHCloneSpecialIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?AdjustDlgCaptionForFlags@@YAXPEAUHWND__@@I@Z @ 0x1802EF5C0 (-AdjustDlgCaptionForFlags@@YAXPEAUHWND__@@I@Z.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x1802EF658 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?SetupTreeControlVisuals@@YAXPEAUHWND__@@@Z @ 0x1802EFF04 (-SetupTreeControlVisuals@@YAXPEAUHWND__@@@Z.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x1802F000C (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x1802F02C8 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802F086C (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 */

__int64 __fastcall _BrowseForFolderOnBFSFInitDlg(HWND hWnd, HWND a2, LONG_PTR a3)
{
  HWND v3; // r14
  LONG_PTR v4; // rdi
  const WCHAR *v5; // rax
  WCHAR *v6; // rbx
  HWND DlgItem; // rax
  HWND v8; // rsi
  UINT uFlags; // ebx
  int v10; // eax
  HWND v11; // rbx
  HWND v12; // rcx
  HWND v13; // rax
  const ITEMIDLIST *v14; // rcx
  const ITEMIDLIST *v15; // rax
  const ITEMIDLIST *v16; // r15
  struct _TREEITEM *v17; // rax
  LPARAM v18; // rbx
  ITEMIDLIST *v19; // rcx
  const ITEMIDLIST *v20; // rax
  const ITEMIDLIST *v21; // r13
  struct _TREEITEM *v22; // rax
  ITEMIDLIST *v23; // r12
  struct _TREEITEM *v24; // r15
  LONG x; // r14d
  const ITEMIDLIST *v26; // rdi
  ITEMIDLIST *v27; // rax
  ITEMIDLIST *v28; // r12
  LRESULT v29; // rax
  struct _TREEITEM *v30; // rbx
  tagNMTREEVIEWW v34; // [rsp+50h] [rbp-B0h] BYREF
  LPARAM lParam[7]; // [rsp+F0h] [rbp-10h] BYREF
  tagPOINT Points; // [rsp+128h] [rbp+28h] BYREF
  tagRECT Rect; // [rsp+130h] [rbp+30h] BYREF
  tagRECT v38; // [rsp+140h] [rbp+40h] BYREF

  v3 = hWnd;
  v4 = a3;
  v5 = ResourceCStrToStrW(g_hinst, *(const WCHAR **)(a3 + 32));
  v6 = (WCHAR *)v5;
  if ( v5 )
  {
    SetDlgItemTextW(v3, 14146, v5);
    LocalFree(v6);
  }
  if ( (GetWindowLongW(*(HWND *)v4, -20) & 0x400000) == 0 )
    SHSetWindowBits(v3, 4294967276LL, 0x400000LL, 0LL);
  SetWindowLongPtrW(v3, 16, v4);
  *(_QWORD *)(v4 + 64) = v3;
  DlgItem = GetDlgItem(v3, 14145);
  *(_QWORD *)(v4 + 72) = DlgItem;
  v8 = DlgItem;
  if ( DlgItem )
  {
    Points.x = 0;
    Points.y = 0;
    uFlags = 55;
    GetClientRect(DlgItem, &Rect);
    MapWindowPoints(v8, v3, (LPPOINT)&Rect, 2u);
    *(_QWORD *)(v4 + 80) = GetDlgItem(v3, 14148);
    v10 = *(_DWORD *)(v4 + 40);
    if ( (v10 & 4) == 0 )
    {
      v11 = GetDlgItem(v3, 14147);
      ShowWindow(v11, 0);
      MapWindowPoints(v11, v3, &Points, 1u);
      uFlags = 52;
      Rect.top = Points.y;
      v10 = *(_DWORD *)(v4 + 40);
    }
    v12 = *(HWND *)(v4 + 80);
    if ( (v10 & 0x10) != 0 )
    {
      GetClientRect(v12, &v38);
      SetWindowPos(*(HWND *)(v4 + 80), 0LL, Rect.left, Rect.top, 0, 0, 0x15u);
      uFlags = 52;
      Rect.top += v38.bottom + 4 * GetSystemMetrics(46) - v38.top;
      v13 = GetDlgItem(v3, 14148);
      SHAutoComplete(v13, 0x17u);
    }
    else
    {
      DestroyWindow(v12);
      *(_QWORD *)(v4 + 80) = 0LL;
    }
    if ( Shell_GetImageLists(0LL, (HIMAGELIST *)&v38) )
      SendMessageW(v8, 0x1109u, 0LL, *(LPARAM *)&v38.left);
    SetupTreeControlVisuals(v8);
    SetWindowPos(v8, 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, uFlags);
  }
  v14 = *(const ITEMIDLIST **)(v4 + 8);
  if ( v14 )
  {
    if ( (unsigned __int64)v14 >= 0x10000 )
      v15 = ILClone(v14);
    else
      v15 = SHCloneSpecialIDList(0LL, (int)v14, 1);
    v16 = v15;
    if ( !v15 )
      goto LABEL_40;
    v17 = _BFSFAddItemToTree(v8, (struct _TREEITEM *)0xFFFFFFFFFFFF0000LL, 0LL, v15, 1);
    v18 = (LPARAM)v17;
    if ( v17 )
      SendMessageW(v8, 0x1102u, 2uLL, (LPARAM)v17);
    v19 = (ITEMIDLIST *)v16;
  }
  else
  {
    v20 = SHCloneSpecialIDList(0LL, 0, 0);
    v21 = v20;
    if ( !v20 )
    {
LABEL_40:
      EndDialog(v3, 0LL);
      return 0LL;
    }
    v22 = _BFSFAddItemToTree(v8, (struct _TREEITEM *)0xFFFFFFFFFFFF0000LL, 0LL, v20, 1);
    v18 = (LPARAM)v22;
    if ( v22 )
    {
      SendMessageW(v8, 0x1102u, 2uLL, (LPARAM)v22);
      *(_QWORD *)&v38.left = SHCloneSpecialIDList(0LL, 17, 0);
      v23 = *(ITEMIDLIST **)&v38.left;
      if ( *(_QWORD *)&v38.left )
      {
        Points.x = 0;
        v24 = (struct _TREEITEM *)SendMessageW(v8, 0x110Au, 4uLL, v18);
        if ( v24 )
        {
          x = Points.x;
          v26 = v23;
          do
          {
            if ( x )
              break;
            v27 = _BFSFGetIDListFromTreeItem(v8, v24);
            v28 = v27;
            if ( v27 )
            {
              x = ILIsEqual(v27, v26);
              if ( x )
              {
                SendMessageW(v8, 0x1102u, 2uLL, (LPARAM)v24);
                SendMessageW(v8, 0x110Bu, 9uLL, (LPARAM)v24);
              }
              CoTaskMemFree(v28);
            }
            v24 = (struct _TREEITEM *)SendMessageW(v8, 0x110Au, 1uLL, (LPARAM)v24);
          }
          while ( v24 );
          v4 = a3;
          v3 = hWnd;
          v23 = *(ITEMIDLIST **)&v38.left;
        }
        CoTaskMemFree(v23);
      }
    }
    v19 = (ITEMIDLIST *)v21;
  }
  CoTaskMemFree(v19);
  if ( !v18 )
    goto LABEL_40;
  v29 = SendMessageW(v8, 0x110Au, 9uLL, 0LL);
  v30 = (struct _TREEITEM *)v29;
  if ( v29 )
  {
    LODWORD(lParam[0]) = 4;
    lParam[1] = v29;
    SendMessageW(v8, 0x113Eu, 0LL, (LPARAM)lParam);
    v34.itemNew.lParam = lParam[6];
    v34.itemNew.hItem = v30;
    _BFSFHandleSelChanged((struct BFSF *)v4, &v34);
  }
  AdjustDlgCaptionForFlags(v3, *(_DWORD *)(v4 + 40));
  BFSFCallback((struct BFSF *)v4, 1LL, 0LL);
  return 1LL;
}
