/*
 * XREFs of ??0CLibraryLocationCommand@@QEAA@PEAUIShellItem@@0_N@Z @ 0x18061E24C
 * Callers:
 *     ?Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x18061F740 (-Next@CEnumLibraryLocationsCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CLibraryLocationCommand *__fastcall CLibraryLocationCommand::CLibraryLocationCommand(
        CLibraryLocationCommand *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        char a4)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CLibraryLocationCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CLibraryLocationCommand::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 4) = a2;
  *((_BYTE *)this + 40) = a4;
  *((_QWORD *)this + 6) = a3;
  ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 8LL))(*((_QWORD *)this + 6));
  return this;
}
