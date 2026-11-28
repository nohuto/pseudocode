/*
 * XREFs of ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1803441F0
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180344A00 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x180344C34 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800122A0 (SHCreateItemWithParent.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180076E2C (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     SHGetItemFromObject @ 0x1800BB260 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x180342F68 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z @ 0x180343320 (-DlgEnableOk@@YAXPEAUHWND__@@_J@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x180343C70 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803448F4 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x180347788 (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 */

void __fastcall _BFSFHandleSelChanged(struct BFSF *a1, struct tagNMTREEVIEWW *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v4; // rax
  const ITEMIDLIST *v5; // rsi
  IUnknown *v6; // r10
  unsigned int v7; // edi
  __int64 v8; // rcx
  HWND v9; // rcx
  ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // rdi
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  WCHAR *v16; // [rsp+58h] [rbp-A8h]
  __int128 v17; // [rsp+60h] [rbp-A0h]
  __int64 v18; // [rsp+70h] [rbp-90h]
  VARIANTARG pvarg; // [rsp+78h] [rbp-88h] BYREF
  GUID rguid1; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+A0h] [rbp-60h] BYREF

  if ( (*((_DWORD *)a1 + 10) & 0x14000) == 0 || (*((_DWORD *)a1 + 10) & 0x3009) != 0 )
  {
    v4 = _BFSFUpdateISHCache(a1, a2->itemNew.hItem, (const struct _ITEMIDLIST_RELATIVE *)a2->itemNew.lParam);
    v5 = (const ITEMIDLIST *)v4;
    if ( v4 )
    {
      if ( *((_QWORD *)a1 + 12) )
      {
        ppv = 0LL;
        if ( (unsigned int)ILIsEmpty(v4) )
          SHGetItemFromObject(v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        else
          SHCreateItemWithParent(0LL, (IShellFolder *)v6, v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( ppv )
        {
          v7 = 1;
          GetItemNamespaceCLSID((struct IShellItem *)ppv, &rguid1);
          if ( (*((_BYTE *)a1 + 40) & 9) != 0 )
          {
            LODWORD(v13) = 0;
            (*(void (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, 1342177280LL, &v13);
            if ( ((*((_BYTE *)a1 + 40) & 1) == 0 || (v13 & 0x40000000) == 0)
              && ((*((_BYTE *)a1 + 40) & 8) == 0 || (v13 & 0x10000000) == 0)
              && !IsEqualGUID(&rguid1, &CLSID_NetworkServer) )
            {
              v7 = 0;
LABEL_25:
              DlgEnableOk(*((HWND *)a1 + 8), v7);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              goto LABEL_26;
            }
          }
          else if ( (*((_DWORD *)a1 + 10) & 0x1000) != 0 )
          {
            v7 = IsEqualGUID(&rguid1, &CLSID_NetworkServer) != 0;
          }
          else
          {
            if ( (*((_DWORD *)a1 + 10) & 0x2000) == 0 )
              goto LABEL_23;
            v7 = 0;
            if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 12))(
                   *((_QWORD *)a1 + 12),
                   &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v13) < 0 )
              goto LABEL_25;
            if ( (*(int (__fastcall **)(__int64, const ITEMIDLIST *, const struct _tagpropertykey *, VARIANTARG *))(*(_QWORD *)v13 + 136LL))(
                   v13,
                   v5,
                   &PKEY_NetworkResource,
                   &pvarg) >= 0 )
            {
              v8 = *(_QWORD *)(pvarg.llVal + 16);
              if ( (*(_BYTE *)(v8 + 8) & 0xF) == 3 )
                v7 = *(_DWORD *)(v8 + 4) == 2;
              VariantClear(&pvarg);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
          if ( !v7 )
            goto LABEL_25;
LABEL_23:
          if ( (unsigned int)_TreatAsFolder((struct IShellItem *)ppv) )
            v7 &= -((*((_DWORD *)a1 + 10) & 0x14000) != 0);
          goto LABEL_25;
        }
      }
    }
  }
LABEL_26:
  if ( (*((_BYTE *)a1 + 40) & 0x10) != 0 )
  {
    v9 = (HWND)*((_QWORD *)a1 + 9);
    String[0] = 0;
    v18 = 0LL;
    lParam[1] = (LPARAM)a2->itemNew.hItem;
    lParam[0] = 1LL;
    v15 = 0LL;
    v16 = String;
    v17 = 0LL;
    LODWORD(v17) = 260;
    SendMessageW(v9, 0x113Eu, 0LL, (LPARAM)lParam);
    SetWindowTextW(*((HWND *)a1 + 10), String);
  }
  if ( *((_QWORD *)a1 + 6) )
  {
    v10 = _BFSFGetIDListFromTreeItem(*((HWND *)a1 + 9), a2->itemNew.hItem);
    v11 = v10;
    if ( v10 )
    {
      BFSFCallback(a1, 2LL, (__int64)v10);
      CoTaskMemFree(v11);
    }
  }
}
