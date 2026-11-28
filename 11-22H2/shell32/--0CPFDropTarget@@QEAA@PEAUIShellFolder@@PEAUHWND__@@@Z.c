/*
 * XREFs of ??0CPFDropTarget@@QEAA@PEAUIShellFolder@@PEAUHWND__@@@Z @ 0x1803E8870
 * Callers:
 *     CPFDropTarget_CreateInstance @ 0x1803EC850 (CPFDropTarget_CreateInstance.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CPFDropTarget *__fastcall CPFDropTarget::CPFDropTarget(CPFDropTarget *this, struct IShellFolder *a2, HWND a3)
{
  *(_QWORD *)this = &CPFDropTarget::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = a3;
  if ( a2 )
    ((void (__fastcall *)(struct IShellFolder *))a2->lpVtbl->AddRef)(a2);
  return this;
}
