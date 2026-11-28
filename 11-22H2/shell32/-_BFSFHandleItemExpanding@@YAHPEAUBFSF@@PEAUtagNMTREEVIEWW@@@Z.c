/*
 * XREFs of ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x180343D94
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180344A00 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180076E2C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z @ 0x180343568 (-IsFileJunctionOrFolderShortcutItem@@YAHPEAUIShellItem@@@Z.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x18034399C (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x180343C70 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z @ 0x18034480C (-_BFSFSort@@YAXPEAUBFSF@@PEAU_TREEITEM@@PEAUIShellFolder@@@Z.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x180347788 (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall _BFSFHandleItemExpanding(struct BFSF *a1, struct tagNMTREEVIEWW *a2)
{
  HTREEITEM hItem; // rax
  HWND v5; // rcx
  struct _TREEITEM *v6; // rax
  ITEMIDLIST *v7; // r15
  int v9; // r12d
  unsigned int v10; // edx
  __int64 v11; // r8
  int v12; // edi
  int v13; // r14d
  GUID *v14; // rdx
  GUID *p_rguid1; // rcx
  HTREEITEM v16; // rcx
  HWND v17; // rcx
  void *ppvItem; // [rsp+30h] [rbp-69h] BYREF
  IShellFolder *psfParent; // [rsp+38h] [rbp-61h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-59h] BYREF
  __int64 v21; // [rsp+48h] [rbp-51h] BYREF
  LPARAM lParam; // [rsp+50h] [rbp-49h] BYREF
  HTREEITEM v23; // [rsp+58h] [rbp-41h]
  int v24; // [rsp+60h] [rbp-39h]
  int v25; // [rsp+64h] [rbp-35h]
  int v26; // [rsp+7Ch] [rbp-1Dh]
  int v27; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v28[4]; // [rsp+8Ch] [rbp-Dh] BYREF
  _BYTE v29[8]; // [rsp+90h] [rbp-9h] BYREF
  GUID rguid1; // [rsp+98h] [rbp-1h] BYREF
  GUID v31; // [rsp+A8h] [rbp+Fh] BYREF
  GUID v32; // [rsp+B8h] [rbp+1Fh] BYREF

  if ( a2->action != 2 )
    return 0LL;
  if ( (a2->itemNew.state & 0x40) != 0 )
    return 0LL;
  hItem = a2->itemNew.hItem;
  v24 = 64;
  v25 = 64;
  v5 = (HWND)*((_QWORD *)a1 + 9);
  v23 = hItem;
  LODWORD(lParam) = 8;
  SendMessageW(v5, 0x113Fu, 0LL, (LPARAM)&lParam);
  v6 = a2->itemNew.hItem;
  if ( !v6 )
  {
    v6 = (struct _TREEITEM *)SendMessageW(*((HWND *)a1 + 9), 0x110Au, 9uLL, 0LL);
    a2->itemNew.hItem = v6;
    if ( !v6 )
      return 0LL;
  }
  v7 = _BFSFGetIDListFromTreeItem(*((HWND *)a1 + 9), v6);
  if ( !v7 )
    return 0LL;
  if ( SHBindToObject(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&psfParent) < 0 )
  {
LABEL_7:
    CoTaskMemFree(v7);
    return 0LL;
  }
  v9 = 0;
  if ( (*((_DWORD *)a1 + 10) & 0x2000) != 0 )
    v10 = 608;
  else
    v10 = (*((_DWORD *)a1 + 10) & 0x4000 | 0x2000u) >> 8;
  v11 = v10;
  LODWORD(v11) = v10 | 0x80;
  if ( !*((_DWORD *)a1 + 28) )
    v11 = v10;
  if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))psfParent->lpVtbl->EnumObjects)(
         psfParent,
         *((_QWORD *)a1 + 8),
         v11,
         &v21) )
  {
    ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    goto LABEL_7;
  }
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v21 + 24LL))(v21, 1LL, &pidl) )
  {
    if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) < 0 )
      goto LABEL_48;
    v12 = -1;
    v13 = 1;
    if ( (*((_BYTE *)a1 + 40) & 2) != 0 )
    {
      if ( (int)GetItemNamespaceCLSID((struct IShellItem *)ppvItem, &rguid1) < 0 )
        goto LABEL_38;
      if ( IsEqualGUID(&rguid1, &CLSID_NetworkServer) )
        goto LABEL_31;
      v14 = &CLSID_NetworkDomain;
      p_rguid1 = &rguid1;
      goto LABEL_25;
    }
    if ( (*((_DWORD *)a1 + 10) & 0x1000) != 0 )
    {
      if ( (int)GetItemNamespaceCLSID((struct IShellItem *)ppvItem, &v31) < 0 )
        goto LABEL_38;
      v14 = &CLSID_NetworkServer;
      p_rguid1 = &v31;
LABEL_25:
      if ( !IsEqualGUID(p_rguid1, v14) )
        goto LABEL_38;
LABEL_36:
      v12 = 0;
      goto LABEL_38;
    }
    if ( (*((_DWORD *)a1 + 10) & 0x2000) != 0 )
    {
      if ( (*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppvItem + 48LL))(
             ppvItem,
             0x10000000LL,
             v28) != 1 )
      {
        if ( (int)IUnknown_GetClassID(psfParent, &v32) < 0 || !IsEqualGUID(&v32, &CLSID_NetworkServer) )
          goto LABEL_38;
LABEL_31:
        v13 = 0;
        goto LABEL_38;
      }
      goto LABEL_36;
    }
    if ( !(unsigned int)IsFileJunctionOrFolderShortcutItem((struct IShellItem *)ppvItem) )
      goto LABEL_38;
    if ( (*((_DWORD *)a1 + 10) & 0x10000) == 0 && !(unsigned int)_TreatAsFolder((struct IShellItem *)ppvItem) )
    {
      if ( (*((_DWORD *)a1 + 10) & 0x4000) == 0 )
        goto LABEL_31;
      goto LABEL_36;
    }
    v12 = 1;
LABEL_38:
    if ( (*((_BYTE *)a1 + 40) & 9) != 0
      && (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvItem + 48LL))(ppvItem, 1342177280LL, &v27) >= 0 )
    {
      v13 = (v27 & 0x50000000) != 0 ? v13 : 0;
    }
    if ( v12 == -1 && (*((_DWORD *)a1 + 10) & 0x4000) != 0 )
      v12 = (*(__int64 (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppvItem + 48LL))(
              ppvItem,
              0x20000000LL,
              v29) == 0;
    if ( v13 )
    {
      if ( _BFSFAddItemToTree(*((HWND *)a1 + 9), a2->itemNew.hItem, (struct IShellItem *)ppvItem, pidl, v12) )
        ++v9;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
LABEL_48:
    CoTaskMemFree((LPVOID)pidl);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  _BFSFSort(a1, a2->itemNew.hItem, psfParent);
  ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
  CoTaskMemFree(v7);
  if ( !v9 )
  {
    v16 = a2->itemNew.hItem;
    v26 = 0;
    v23 = v16;
    v17 = (HWND)*((_QWORD *)a1 + 9);
    LODWORD(lParam) = 80;
    SendMessageW(v17, 0x113Fu, 0LL, (LPARAM)&lParam);
  }
  return 1LL;
}
