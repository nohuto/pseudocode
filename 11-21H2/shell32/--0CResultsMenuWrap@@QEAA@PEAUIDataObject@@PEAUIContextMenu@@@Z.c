/*
 * XREFs of ??0CResultsMenuWrap@@QEAA@PEAUIDataObject@@PEAUIContextMenu@@@Z @ 0x180436164
 * Callers:
 *     ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1804391C4 (-ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z @ 0x180435DEC (--0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CResultsMenuWrap *__fastcall CResultsMenuWrap::CResultsMenuWrap(
        CResultsMenuWrap *this,
        struct IDataObject *a2,
        struct IUnknown *a3)
{
  CContextMenuForwarder::CContextMenuForwarder(this, a3);
  *(_QWORD *)this = &CResultsMenuWrap::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 17) = a2;
  ((void (__fastcall *)(struct IDataObject *))a2->lpVtbl->AddRef)(a2);
  return this;
}
