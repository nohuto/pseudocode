/*
 * XREFs of ?_Next@CEnumProtocolHandlers@@EEAAHPEAPEAUIAssocHandler@@@Z @ 0x1802EE030
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CEnumProtocolHandlers::_Next(CEnumProtocolHandlers *this, struct IAssocHandler **a2)
{
  unsigned int v2; // ebx
  unsigned __int64 v3; // r8
  int (__fastcall ***v4)(_QWORD, GUID *, struct IAssocHandler **); // rcx

  v2 = 0;
  *a2 = 0LL;
  v3 = *((unsigned int *)this + 3);
  if ( v3 < *((_QWORD *)this + 3) )
  {
    v4 = *(int (__fastcall ****)(_QWORD, GUID *, struct IAssocHandler **))(*((_QWORD *)this + 2) + 8 * v3);
    LOBYTE(v2) = (**v4)(v4, &GUID_f04061ac_1659_4a3f_a954_775aa57fc083, a2) >= 0;
  }
  return v2;
}
