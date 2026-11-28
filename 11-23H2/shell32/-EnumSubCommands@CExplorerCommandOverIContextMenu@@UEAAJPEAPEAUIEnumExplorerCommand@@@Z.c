/*
 * XREFs of ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180409910
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801A53E6 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?SetContextMenuCLSID@CEnumExplorerCommandOverIContextMenu@@QEAAJU_GUID@@@Z @ 0x18040A1B0 (-SetContextMenuCLSID@CEnumExplorerCommandOverIContextMenu@@QEAAJU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerCommandOverIContextMenu::EnumSubCommands(
        CExplorerCommandOverIContextMenu *this,
        struct IEnumExplorerCommand **a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, char *); // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, char *); // rdi
  int inited; // ebx
  struct _GUID v8; // [rsp+20h] [rbp-18h] BYREF
  LPVOID v9; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, char *))operator new(
                                                           0x40uLL,
                                                           (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  v9 = v4;
  if ( v4 )
  {
    v4[1] = 0LL;
    *v4 = (__int64 (__fastcall **)(_QWORD, GUID *, char *))&CEnumExplorerCommandOverIContextMenu::`vftable'{for `CObjectWithSite'};
    v4[2] = (__int64 (__fastcall **)(_QWORD, GUID *, char *))&CEnumExplorerCommandOverIContextMenu::`vftable'{for `IEnumExplorerCommand'};
    v4[3] = (__int64 (__fastcall **)(_QWORD, GUID *, char *))&CEnumExplorerCommandOverIContextMenu::`vftable'{for `IShellExtInit'};
    *((_DWORD *)v4 + 8) = 1;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v9 = v4;
    v8 = *(struct _GUID *)((char *)this + 72);
    inited = CEnumExplorerCommandOverIContextMenu::SetContextMenuCLSID((CEnumExplorerCommandOverIContextMenu *)v4, &v8);
    if ( inited >= 0 )
    {
      inited = IShellExtInit_Initialize(
                 (struct IUnknown *)((unsigned __int64)(v5 + 2) & -(__int64)(v5 != 0LL)),
                 0LL,
                 *((struct IDataObject **)this + 11),
                 0LL);
      if ( inited >= 0 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)this + 12, 0LL);
        inited = (**v5)(v5, &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8, (char *)this + 96);
        if ( inited >= 0 )
          inited = (**v5)(v5, &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8, (char *)a2);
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
