/*
 * XREFs of ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180575E60
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHCreateShellFolderView @ 0x1800ABE10 (SHCreateShellFolderView.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2Ex @ 0x1801A574A (CDefFolderMenu_Create2Ex.c)
 *     CreateDisplayNameRemapTransferSource @ 0x180354198 (CreateDisplayNameRemapTransferSource.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180576860 (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CNetFolderViewCB_CreateInstance @ 0x1805C54A8 (CNetFolderViewCB_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CNetFolderUI::CreateViewObject(IContextMenuCB *this, HWND a2, GUID *rguid1, void **ppv)
{
  unsigned int v8; // r14d
  int DisplayNameRemapTransferSource; // ebx
  int IDList; // ebx
  void *v11; // rcx
  void *v12; // rcx
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *ppva; // [rsp+50h] [rbp-29h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v8 = -2147467262;
  *ppv = 0LL;
  if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
  {
    DisplayNameRemapTransferSource = ((__int64 (__fastcall *)(IContextMenuCB *, GUID *, void **))this->lpVtbl->QueryInterface)(
                                       this,
                                       &GUID_000214e6_0000_0000_c000_000000000046,
                                       &ppva);
    if ( DisplayNameRemapTransferSource >= 0 )
    {
      pv = 0LL;
      *(_QWORD *)&pcsfv.cbSize = &pv;
      pcsfv.pshf = 0LL;
      LOBYTE(pcsfv.psvOuter) = 1;
      IDList = CNetFolderUI::GetIDList((CNetFolderUI *)this, (struct _ITEMIDLIST_ABSOLUTE **)&pcsfv.pshf);
      if ( LOBYTE(pcsfv.psvOuter) )
      {
        v11 = **(void ***)&pcsfv.cbSize;
        **(_QWORD **)&pcsfv.cbSize = pcsfv.pshf;
        if ( v11 )
          CoTaskMemFree(v11);
      }
      if ( IDList < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x12E,
          (int)"shell\\shell32\\netfldr_ui.cpp",
          (const char *)(unsigned int)IDList);
        v12 = pv;
        pv = 0LL;
        if ( v12 )
          CoTaskMemFree(v12);
        return (unsigned int)IDList;
      }
      DisplayNameRemapTransferSource = CDefFolderMenu_Create2Ex(
                                         (const ITEMIDLIST *)pv,
                                         a2,
                                         0,
                                         0LL,
                                         (IShellFolder *)ppva,
                                         this + 2,
                                         0,
                                         0LL,
                                         ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppva + 16LL))(ppva);
      v14 = pv;
      pv = 0LL;
      if ( v14 )
        CoTaskMemFree(v14);
    }
    goto LABEL_34;
  }
  if ( IsEqualGUID(rguid1, &IID_ITransferSource) )
  {
    pv = 0LL;
    *(_QWORD *)&pcsfv.cbSize = &pv;
    pcsfv.pshf = 0LL;
    LOBYTE(pcsfv.psvOuter) = 1;
    IDList = CNetFolderUI::GetIDList((CNetFolderUI *)this, (struct _ITEMIDLIST_ABSOLUTE **)&pcsfv.pshf);
    if ( LOBYTE(pcsfv.psvOuter) )
    {
      v15 = **(void ***)&pcsfv.cbSize;
      **(_QWORD **)&pcsfv.cbSize = pcsfv.pshf;
      if ( v15 )
        CoTaskMemFree(v15);
    }
    if ( IDList < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x141,
        (int)"shell\\shell32\\netfldr_ui.cpp",
        (const char *)(unsigned int)IDList);
      v16 = pv;
      pv = 0LL;
      if ( v16 )
        CoTaskMemFree(v16);
      return (unsigned int)IDList;
    }
    DisplayNameRemapTransferSource = SHCreateItemFromIDList(
                                       (LPCITEMIDLIST)pv,
                                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                       &ppva);
    if ( DisplayNameRemapTransferSource >= 0 )
    {
      DisplayNameRemapTransferSource = CreateDisplayNameRemapTransferSource((IUnknown *)ppva, a2, rguid1, ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppva + 16LL))(ppva);
    }
    v17 = pv;
    pv = 0LL;
    if ( v17 )
      CoTaskMemFree(v17);
    goto LABEL_34;
  }
  if ( IsEqualGUID(rguid1, &IID_INewItemAdvisor) || IsEqualGUID(rguid1, &GUID_dc0ac42a_141e_4876_9c43_824829440de0) )
  {
    DisplayNameRemapTransferSource = ((__int64 (__fastcall *)(IContextMenuCB *, GUID *, void **))this->lpVtbl->QueryInterface)(
                                       this,
                                       rguid1,
                                       ppv);
LABEL_34:
    if ( DisplayNameRemapTransferSource == -2147467263 )
      return (unsigned int)-2147467262;
    return (unsigned int)DisplayNameRemapTransferSource;
  }
  if ( IsEqualGUID(rguid1, &IID_IShellView) )
  {
    memset(&pcsfv, 0, sizeof(pcsfv));
    pcsfv.cbSize = 32;
    CNetFolderViewCB_CreateInstance((struct CNetFolderUI *)this);
    DisplayNameRemapTransferSource = ((__int64 (__fastcall *)(IContextMenuCB *, GUID *, IShellFolder **))this->lpVtbl->QueryInterface)(
                                       this,
                                       &GUID_000214e6_0000_0000_c000_000000000046,
                                       &pcsfv.pshf);
    if ( DisplayNameRemapTransferSource >= 0 )
    {
      DisplayNameRemapTransferSource = SHCreateShellFolderView(&pcsfv, (IShellView **)ppv);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
    }
    if ( pcsfv.psfvcb )
      ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
    goto LABEL_34;
  }
  return v8;
}
