/*
 * XREFs of ??0CLibraryDropTarget@@QEAA@PEAUHWND__@@PEAUIShellItem@@@Z @ 0x18057F340
 * Callers:
 *     CLibraryDropTarget_CreateInstance @ 0x18057F6F4 (CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CLibraryDropTarget *__fastcall CLibraryDropTarget::CLibraryDropTarget(
        CLibraryDropTarget *this,
        HWND a2,
        struct IShellItem *a3)
{
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = a2;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 11) = a3;
  *((_QWORD *)this + 10) = 0LL;
  ((void (__fastcall *)(struct IShellItem *))a3->lpVtbl->AddRef)(a3);
  return this;
}
