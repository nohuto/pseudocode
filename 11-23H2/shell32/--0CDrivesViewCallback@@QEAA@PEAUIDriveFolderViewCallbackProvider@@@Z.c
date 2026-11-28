/*
 * XREFs of ??0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z @ 0x1801D4584
 * Callers:
 *     SHELL32_CDrives_CreateSFVCB @ 0x1801B46E0 (SHELL32_CDrives_CreateSFVCB.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180385FA0 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

// Hidden C++ exception states: #wind=3
CDrivesViewCallback *__fastcall CDrivesViewCallback::CDrivesViewCallback(
        CDrivesViewCallback *this,
        struct IDriveFolderViewCallbackProvider *a2)
{
  const struct _ITEMIDLIST_ABSOLUTE *v4; // rax

  v4 = (const struct _ITEMIDLIST_ABSOLUTE *)(*(__int64 (__fastcall **)(struct IDriveFolderViewCallbackProvider *))(*(_QWORD *)a2 + 40LL))(a2);
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, v4, 403455);
  *(_QWORD *)this = &CDrivesViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CDrivesViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CDrivesViewCallback::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CDrivesViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CDrivesViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CDrivesViewCallback::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 11) = &CDrivesViewCallback::`vftable';
  *((_DWORD *)this + 24) = 1;
  *((_QWORD *)this + 13) = a2;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 8LL))(*((_QWORD *)this + 13));
  return this;
}
