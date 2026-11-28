/*
 * XREFs of ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802F086C
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802F1080 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x1802F12B4 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x18008C720 (SHCreateItemWithParent.c)
 *     ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800BB720 (-GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHGetItemFromObject @ 0x1800C5600 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x1802EF658 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?DlgEnableOk@@YAXPEAUHWND__@@_J@Z @ 0x1802EF96C (-DlgEnableOk@@YAXPEAUHWND__@@_J@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x1802F02C8 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F0F74 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_TreatAsFolder@@YAHPEAUIShellItem@@@Z @ 0x1802F3DF8 (-_TreatAsFolder@@YAHPEAUIShellItem@@@Z.c)
 */

void __fastcall _BFSFHandleSelChanged(struct BFSF *a1, struct tagNMTREEVIEWW *a2)
{
  const ITEMIDLIST *v4; // rax
  const ITEMIDLIST *v5; // rsi
  IShellFolder *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  HWND v11; // rcx
  ITEMIDLIST *v12; // rax
  ITEMIDLIST *v13; // rbx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h]
  WCHAR *v18; // [rsp+58h] [rbp-A8h]
  __int128 v19; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  VARIANTARG pvarg; // [rsp+78h] [rbp-88h] BYREF
  struct _GUID v22; // [rsp+90h] [rbp-70h] BYREF
  WCHAR String[264]; // [rsp+A0h] [rbp-60h] BYREF

  if ( (*((_DWORD *)a1 + 10) & 0x14000) == 0 || (*((_DWORD *)a1 + 10) & 0x3009) != 0 )
  {
    v4 = (const ITEMIDLIST *)_BFSFUpdateISHCache(
                               a1,
                               a2->itemNew.hItem,
                               (const struct _ITEMIDLIST_RELATIVE *)a2->itemNew.lParam);
    v5 = v4;
    if ( v4 )
    {
      v6 = (IShellFolder *)*((_QWORD *)a1 + 12);
      if ( v6 )
      {
        ppv = 0LL;
        if ( v4->mkid.cb )
          SHCreateItemWithParent(0LL, v6, v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        else
          SHGetItemFromObject((IUnknown *)v6, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
        if ( ppv )
        {
          v7 = 1;
          GetItemNamespaceCLSID((struct IShellItem *)ppv, &v22);
          if ( (*((_BYTE *)a1 + 40) & 9) != 0 )
          {
            LODWORD(v15) = 0;
            (*(void (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, 1342177280LL, &v15);
            if ( ((*((_BYTE *)a1 + 40) & 1) == 0 || (v15 & 0x40000000) == 0)
              && ((*((_BYTE *)a1 + 40) & 8) == 0 || (v15 & 0x10000000) == 0) )
            {
              v8 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&CLSID_NetworkServer.Data1;
              if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&CLSID_NetworkServer.Data1 )
                v8 = *(_QWORD *)v22.Data4 - *(_QWORD *)CLSID_NetworkServer.Data4;
              if ( v8 )
              {
                v7 = 0;
LABEL_29:
                DlgEnableOk(*((HWND *)a1 + 8), v7);
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                goto LABEL_30;
              }
            }
          }
          else
          {
            if ( (*((_DWORD *)a1 + 10) & 0x1000) != 0 )
            {
              v9 = *(_QWORD *)&v22.Data1 - *(_QWORD *)&CLSID_NetworkServer.Data1;
              if ( *(_QWORD *)&v22.Data1 == *(_QWORD *)&CLSID_NetworkServer.Data1 )
                v9 = *(_QWORD *)v22.Data4 - *(_QWORD *)CLSID_NetworkServer.Data4;
              v7 = v9 == 0;
            }
            else
            {
              if ( (*((_DWORD *)a1 + 10) & 0x2000) == 0 )
                goto LABEL_27;
              v7 = 0;
              if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 12))(
                     *((_QWORD *)a1 + 12),
                     &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v15) < 0 )
                goto LABEL_29;
              if ( (*(int (__fastcall **)(__int64, const ITEMIDLIST *, const struct _tagpropertykey *, VARIANTARG *))(*(_QWORD *)v15 + 136LL))(
                     v15,
                     v5,
                     &PKEY_NetworkResource,
                     &pvarg) >= 0 )
              {
                v10 = *(_QWORD *)(pvarg.llVal + 16);
                if ( (*(_BYTE *)(v10 + 8) & 0xF) == 3 )
                  v7 = *(_DWORD *)(v10 + 4) == 2;
                VariantClear(&pvarg);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
            if ( !v7 )
              goto LABEL_29;
          }
LABEL_27:
          if ( (unsigned int)_TreatAsFolder((struct IShellItem *)ppv) )
            v7 &= -((*((_DWORD *)a1 + 10) & 0x14000) != 0);
          goto LABEL_29;
        }
      }
    }
  }
LABEL_30:
  if ( (*((_BYTE *)a1 + 40) & 0x10) != 0 )
  {
    v11 = (HWND)*((_QWORD *)a1 + 9);
    String[0] = 0;
    v20 = 0LL;
    lParam[1] = (LPARAM)a2->itemNew.hItem;
    lParam[0] = 1LL;
    v17 = 0LL;
    v18 = String;
    v19 = 0LL;
    LODWORD(v19) = 260;
    SendMessageW(v11, 0x113Eu, 0LL, (LPARAM)lParam);
    SetWindowTextW(*((HWND *)a1 + 10), String);
  }
  if ( *((_QWORD *)a1 + 6) )
  {
    v12 = _BFSFGetIDListFromTreeItem(*((HWND *)a1 + 9), a2->itemNew.hItem);
    v13 = v12;
    if ( v12 )
    {
      BFSFCallback(a1, 2LL, (__int64)v12);
      CoTaskMemFree(v13);
    }
  }
}
