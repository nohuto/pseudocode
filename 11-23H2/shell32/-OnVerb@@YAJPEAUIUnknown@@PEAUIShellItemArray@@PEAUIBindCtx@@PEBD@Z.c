/*
 * XREFs of ?OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z @ 0x18030E4C4
 * Callers:
 *     ?Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030D0C0 (-Invoke@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030E4A0 (-OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?OnOpenVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030E4B0 (-OnOpenVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180065BD8 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801A53E6 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1802466F0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x18030F204 (-SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtag.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x18031100C (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 *     ?_GetCurrentViewPath@@YAJPEAUIUnknown@@PEAGI@Z @ 0x1803112F4 (-_GetCurrentViewPath@@YAJPEAUIUnknown@@PEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OnVerb(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3, const char *a4)
{
  HWND v9; // r14
  int ContextMenuOfFirstItem; // eax
  unsigned int v11; // ebx
  HRESULT (__stdcall *BindToHandler)(IShellItemArray *, IBindCtx *, const GUID *const, const IID *const, void **); // rbx
  unsigned int v13; // r8d
  int CurrentViewPath; // eax
  unsigned __int16 *v15; // r8
  int v16; // eax
  HWND phwnd; // [rsp+40h] [rbp-C0h] BYREF
  struct IDataObject *v18; // [rsp+48h] [rbp-B8h] BYREF
  struct IUnknown *v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v20[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  if ( !a2 )
    return 2147942487LL;
  GetWindowFromSite(a1, &phwnd);
  v9 = phwnd;
  v19[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v19);
  ContextMenuOfFirstItem = _GetContextMenuOfFirstItem(a2, v9, a3, (struct IContextMenu **)v19);
  v11 = ContextMenuOfFirstItem;
  if ( ContextMenuOfFirstItem >= 0 )
  {
    v18 = 0LL;
    BindToHandler = a2->lpVtbl->BindToHandler;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, struct IDataObject **))BindToHandler)(
           a2,
           0LL,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v18) >= 0 )
      IShellExtInit_Initialize(v19[0], 0LL, v18, 0LL);
    CurrentViewPath = _GetCurrentViewPath(a1, v20, v13);
    v15 = v20;
    if ( CurrentViewPath < 0 )
      v15 = 0LL;
    v16 = SHInvokeCommandOnContextMenu2(v9, a1, (struct IContextMenu *)v19[0], 0, 0x100u, a4, v15, 0LL);
    v11 = v16;
    if ( v16 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v18);
      v11 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC80,
        (int)"shell\\shell32\\uitasks.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v18);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC75,
      (int)"shell\\shell32\\uitasks.cpp",
      (const char *)(unsigned int)ContextMenuOfFirstItem);
  }
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)v19);
  return v11;
}
