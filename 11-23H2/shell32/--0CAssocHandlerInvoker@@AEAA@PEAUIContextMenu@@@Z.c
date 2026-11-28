/*
 * XREFs of ??0CAssocHandlerInvoker@@AEAA@PEAUIContextMenu@@@Z @ 0x180339E1C
 * Callers:
 *     ?Create@CAssocHandlerInvoker@@SAJPEAUIContextMenu@@PEAPEAUIAssocHandlerInvoker@@@Z @ 0x18033AED4 (-Create@CAssocHandlerInvoker@@SAJPEAUIContextMenu@@PEAPEAUIAssocHandlerInvoker@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CAssocHandlerInvoker *__fastcall CAssocHandlerInvoker::CAssocHandlerInvoker(
        CAssocHandlerInvoker *this,
        struct IContextMenu *a2)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CAssocHandlerInvoker::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocHandlerInvoker::`vftable'{for `IAssocHandlerInvoker'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IContextMenu *))a2->lpVtbl->AddRef)(a2);
  *((_DWORD *)this + 10) = 1;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  return this;
}
