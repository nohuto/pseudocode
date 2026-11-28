/*
 * XREFs of ??0CFolderMenu@@QEAA@XZ @ 0x18043A620
 * Callers:
 *     CEnumExplorerCommandOnMenu_CreateInstance @ 0x18043CD00 (CEnumExplorerCommandOnMenu_CreateInstance.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z @ 0x18003DD84 (-Create@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z.c)
 */

CFolderMenu *__fastcall CFolderMenu::CFolderMenu(CFolderMenu *this)
{
  HDPA *v2; // rcx

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 14) = 1;
  *((_QWORD *)this + 2) = &CFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 6) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
  v2 = (HDPA *)((char *)this + 152);
  *v2 = 0LL;
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create(v2);
  return this;
}
