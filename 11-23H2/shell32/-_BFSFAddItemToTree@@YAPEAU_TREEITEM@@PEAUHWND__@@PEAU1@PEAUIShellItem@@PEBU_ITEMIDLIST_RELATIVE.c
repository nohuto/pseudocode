/*
 * XREFs of ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x1803431AC
 * Callers:
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1803435A4 (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x180344444 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803328B4 (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 */

struct _TREEITEM *__fastcall _BFSFAddItemToTree(
        HWND hWnd,
        struct _TREEITEM *a2,
        struct IShellItem *a3,
        const ITEMIDLIST *a4,
        int a5)
{
  LRESULT v8; // rsi
  const struct _GUID *v10; // r8
  int v11; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-71h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-69h] BYREF
  void *ppv; // [rsp+40h] [rbp-61h] BYREF
  __int64 v16; // [rsp+48h] [rbp-59h] BYREF
  LPARAM lParam[2]; // [rsp+50h] [rbp-51h] BYREF
  int v18; // [rsp+60h] [rbp-41h]
  __int64 v19; // [rsp+78h] [rbp-29h]
  int v20; // [rsp+84h] [rbp-1Dh]
  int v21; // [rsp+88h] [rbp-19h]
  int v22; // [rsp+8Ch] [rbp-15h]
  LPITEMIDLIST v23; // [rsp+90h] [rbp-11h]

  v8 = 0LL;
  memset_0(lParam, 0, 0x60uLL);
  v18 = 103;
  v20 = -1;
  v21 = -1;
  v19 = -1LL;
  v22 = a5;
  lParam[0] = (LPARAM)a2;
  lParam[1] = -65535LL;
  if ( a3 )
  {
    ppv = a3;
    ((void (__fastcall *)(struct IShellItem *))a3->lpVtbl->AddRef)(a3);
    ppidl = 0LL;
  }
  else
  {
    ppidl = 0LL;
    if ( SHCreateItemFromIDList(a4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
      return (struct _TREEITEM *)v8;
  }
  v11 = _ConvertToNavigationItem((IUnknown *)ppv, 1u, v10, (void **)&punk);
  if ( v11 >= 0 )
  {
    if ( a3 )
    {
      v11 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
              punk,
              &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
              &v16);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPITEMIDLIST *))(*(_QWORD *)v16 + 32LL))(
                v16,
                0LL,
                0LL,
                &ppidl);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    else
    {
      v11 = SHGetIDListFromObject(punk, &ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( v11 >= 0 )
  {
    v23 = ppidl;
    v8 = SendMessageW(hWnd, 0x1132u, 0LL, (LPARAM)lParam);
    if ( !v8 )
      CoTaskMemFree(ppidl);
  }
  return (struct _TREEITEM *)v8;
}
