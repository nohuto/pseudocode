/*
 * XREFs of ??0CAssocHandlerInvoker@@AEAA@PEAUIContextMenu@@@Z
 * Callers:
 *     ?Create@CAssocHandlerInvoker@@SAJPEAUIContextMenu@@PEAPEAUIAssocHandlerInvoker@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
  {
    ((void (__fastcall *)(struct IContextMenu *))a2->lpVtbl->AddRef)(a2);
  }
  *((_DWORD *)this + 10) = 1;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  return this;
}
