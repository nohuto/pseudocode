/*
 * XREFs of ??0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z @ 0x18043A544
 * Callers:
 *     ?CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18043A86C (-CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z @ 0x18003DD84 (-Create@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
CFolderMenu *__fastcall CFolderMenu::CFolderMenu(CFolderMenu *this, struct IShellFolder *a2, int a3, int a4, HWND a5)
{
  HDPA *v6; // rbx

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 6) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
  *((_DWORD *)this + 14) = 1;
  *((_QWORD *)this + 8) = a2;
  *((_QWORD *)this + 12) = a5;
  *((_DWORD *)this + 26) = a3;
  *((_DWORD *)this + 27) = a4;
  *((_DWORD *)this + 29) = 0;
  v6 = (HDPA *)((char *)this + 152);
  *((_QWORD *)this + 19) = 0LL;
  ((void (__fastcall *)(struct IShellFolder *))a2->lpVtbl->AddRef)(a2);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create(v6);
  return this;
}
