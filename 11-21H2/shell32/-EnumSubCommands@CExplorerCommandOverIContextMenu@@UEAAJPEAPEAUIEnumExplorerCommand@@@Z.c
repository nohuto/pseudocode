/*
 * XREFs of ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180388490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180229CF8 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?SetContextMenuCLSID@CEnumExplorerCommandOverIContextMenu@@QEAAJU_GUID@@@Z @ 0x180388DD0 (-SetContextMenuCLSID@CEnumExplorerCommandOverIContextMenu@@QEAAJU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerCommandOverIContextMenu::EnumSubCommands(
        CExplorerCommandOverIContextMenu *this,
        struct IEnumExplorerCommand **a2)
{
  struct IUnknown *v4; // rax
  struct IUnknown *v5; // rdi
  int inited; // ebx
  struct _GUID v8; // [rsp+20h] [rbp-18h] BYREF
  struct IUnknown *v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (struct IUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v9 = v4;
  if ( v4 )
  {
    v4[1].lpVtbl = 0LL;
    v4->lpVtbl = (struct IUnknownVtbl *)&CEnumExplorerCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
    v4[2].lpVtbl = (struct IUnknownVtbl *)&CEnumExplorerCommandOverIContextMenu::`vftable'{for `IEnumExplorerCommand'};
    v4[3].lpVtbl = (struct IUnknownVtbl *)&CEnumExplorerCommandOverIContextMenu::`vftable'{for `IShellExtInit'};
    LODWORD(v4[4].lpVtbl) = 1;
    v4[5].lpVtbl = 0LL;
    v4[6].lpVtbl = 0LL;
    v4[7].lpVtbl = 0LL;
    v9 = v4;
    v8 = *(struct _GUID *)((char *)this + 72);
    inited = CEnumExplorerCommandOverIContextMenu::SetContextMenuCLSID((CEnumExplorerCommandOverIContextMenu *)v4, &v8);
    if ( inited >= 0 )
    {
      inited = IShellExtInit_Initialize(v5 + 2, 0LL, *((struct IDataObject **)this + 11), 0LL);
      if ( inited >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 12, 0LL);
        inited = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))v5->lpVtbl->QueryInterface)(
                   v5,
                   &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                   (char *)this + 96);
        if ( inited >= 0 )
          inited = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IEnumExplorerCommand **))v5->lpVtbl->QueryInterface)(
                     v5,
                     &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                     a2);
      }
    }
  }
  else
  {
    v9 = 0LL;
    inited = -2147024882;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return (unsigned int)inited;
}
