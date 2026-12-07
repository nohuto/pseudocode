/*
 * XREFs of ??0CLocationContextMenu@@QEAA@PEAUIShellItem@@0@Z
 * Callers:
 *     CLocationContextMenu_Create
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CLocationContextMenu *__fastcall CLocationContextMenu::CLocationContextMenu(
        CLocationContextMenu *this,
        struct IShellItem *a2,
        struct IShellItem *a3)
{
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 1;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *(_QWORD *)this = &CLocationContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &CLocationContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CLocationContextMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 7) = a2;
  *((_QWORD *)this + 8) = a3;
  ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 8LL))(*((_QWORD *)this + 8));
  return this;
}
