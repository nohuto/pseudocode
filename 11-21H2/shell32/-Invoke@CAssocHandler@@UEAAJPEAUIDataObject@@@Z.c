/*
 * XREFs of ?Invoke@CAssocHandler@@UEAAJPEAUIDataObject@@@Z @ 0x1802E9E80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::Invoke(IUnknown **this, struct IDataObject *a2)
{
  int v3; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v3 = ((__int64 (__fastcall *)(IUnknown **, struct IDataObject *, IUnknown **))(*this)[9].lpVtbl)(this, a2, &punk);
  if ( v3 >= 0 )
  {
    IUnknown_SetSite(punk, *(this - 1));
    v3 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[1].AddRef)(punk);
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v3;
}
