/*
 * XREFs of ?CreateViewObject@CNetFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A4E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     SHCreateShellFolderView @ 0x1800B9D80 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2Ex @ 0x18027ADB4 (CDefFolderMenu_Create2Ex.c)
 *     CreateDisplayNameRemapTransferSource @ 0x180300538 (CreateDisplayNameRemapTransferSource.c)
 *     ?GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804DDD80 (-GetIDList@CNetFolderUI@@QEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CNetFolderViewCB_CreateInstance @ 0x18052DD58 (CNetFolderViewCB_CreateInstance.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CNetFolderUI::CreateViewObject(CNetFolderUI *this, HWND a2, const struct _GUID *a3, IShellView **a4)
{
  unsigned int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  HRESULT DisplayNameRemapTransferSource; // ebx
  int IDList; // ebx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  void *ppv; // [rsp+50h] [rbp-29h] BYREF
  SFV_CREATE pcsfv; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v8 = -2147467262;
  *a4 = 0LL;
  v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( v9 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
    if ( v10 )
    {
      v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_INewItemAdvisor.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_INewItemAdvisor.Data1 )
        v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_INewItemAdvisor.Data4;
      if ( !v11 )
        goto LABEL_43;
      v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data1 )
        v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_dc0ac42a_141e_4876_9c43_824829440de0.Data4;
      if ( v12 )
      {
        v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
        if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
          v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
        if ( v13 )
          return v8;
        memset(&pcsfv, 0, sizeof(pcsfv));
        pcsfv.cbSize = 32;
        CNetFolderViewCB_CreateInstance(this);
        DisplayNameRemapTransferSource = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, IShellFolder **))this)(
                                           this,
                                           &GUID_000214e6_0000_0000_c000_000000000046,
                                           &pcsfv.pshf);
        if ( DisplayNameRemapTransferSource >= 0 )
        {
          DisplayNameRemapTransferSource = SHCreateShellFolderView(&pcsfv, a4);
          ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
        }
        if ( pcsfv.psfvcb )
          ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
      }
      else
      {
LABEL_43:
        DisplayNameRemapTransferSource = (**(__int64 (__fastcall ***)(CNetFolderUI *, const struct _GUID *, IShellView **))this)(
                                           this,
                                           a3,
                                           a4);
      }
LABEL_44:
      if ( DisplayNameRemapTransferSource == -2147467263 )
        return (unsigned int)-2147467262;
      return (unsigned int)DisplayNameRemapTransferSource;
    }
    pv = 0LL;
    *(_QWORD *)&pcsfv.cbSize = &pv;
    pcsfv.pshf = 0LL;
    LOBYTE(pcsfv.psvOuter) = 1;
    IDList = CNetFolderUI::GetIDList(this, (struct _ITEMIDLIST_ABSOLUTE **)&pcsfv.pshf);
    if ( LOBYTE(pcsfv.psvOuter) )
    {
      v20 = **(void ***)&pcsfv.cbSize;
      **(_QWORD **)&pcsfv.cbSize = pcsfv.pshf;
      if ( v20 )
        CoTaskMemFree(v20);
    }
    if ( IDList >= 0 )
    {
      DisplayNameRemapTransferSource = SHCreateItemFromIDList(
                                         (LPCITEMIDLIST)pv,
                                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                         &ppv);
      if ( DisplayNameRemapTransferSource >= 0 )
      {
        DisplayNameRemapTransferSource = CreateDisplayNameRemapTransferSource(ppv, a2, a3, a4);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v22 = pv;
      pv = 0LL;
      if ( v22 )
        CoTaskMemFree(v22);
      goto LABEL_44;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (int)"shell\\shell32\\netfldr_ui.cpp",
      (const char *)(unsigned int)IDList);
    v21 = pv;
    pv = 0LL;
    if ( v21 )
      CoTaskMemFree(v21);
  }
  else
  {
    DisplayNameRemapTransferSource = (**(__int64 (__fastcall ***)(CNetFolderUI *, GUID *, void **))this)(
                                       this,
                                       &GUID_000214e6_0000_0000_c000_000000000046,
                                       &ppv);
    if ( DisplayNameRemapTransferSource < 0 )
      goto LABEL_44;
    pv = 0LL;
    *(_QWORD *)&pcsfv.cbSize = &pv;
    pcsfv.pshf = 0LL;
    LOBYTE(pcsfv.psvOuter) = 1;
    IDList = CNetFolderUI::GetIDList(this, (struct _ITEMIDLIST_ABSOLUTE **)&pcsfv.pshf);
    if ( LOBYTE(pcsfv.psvOuter) )
    {
      v17 = **(void ***)&pcsfv.cbSize;
      **(_QWORD **)&pcsfv.cbSize = pcsfv.pshf;
      if ( v17 )
        CoTaskMemFree(v17);
    }
    if ( IDList >= 0 )
    {
      DisplayNameRemapTransferSource = CDefFolderMenu_Create2Ex(
                                         (int)pv,
                                         (int)a2,
                                         0,
                                         0,
                                         (__int64)ppv,
                                         (__int64)this + 16,
                                         0,
                                         0LL,
                                         (void **)a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      v19 = pv;
      pv = 0LL;
      if ( v19 )
        CoTaskMemFree(v19);
      goto LABEL_44;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12E,
      (int)"shell\\shell32\\netfldr_ui.cpp",
      (const char *)(unsigned int)IDList);
    v18 = pv;
    pv = 0LL;
    if ( v18 )
      CoTaskMemFree(v18);
  }
  return (unsigned int)IDList;
}
