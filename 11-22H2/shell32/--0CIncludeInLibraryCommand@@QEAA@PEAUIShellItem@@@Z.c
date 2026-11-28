/*
 * XREFs of ??0CIncludeInLibraryCommand@@QEAA@PEAUIShellItem@@@Z @ 0x18061EC2C
 * Callers:
 *     s_CreateCIncludeInLibraryCommand @ 0x1806208B8 (s_CreateCIncludeInLibraryCommand.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CIncludeInLibraryCommand *__fastcall CIncludeInLibraryCommand::CIncludeInLibraryCommand(
        CIncludeInLibraryCommand *this,
        struct IShellItem *a2)
{
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CIncludeInLibraryCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CIncludeInLibraryCommand::`vftable'{for `IExplorerCommand'};
  *((_QWORD *)this + 4) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  return this;
}
