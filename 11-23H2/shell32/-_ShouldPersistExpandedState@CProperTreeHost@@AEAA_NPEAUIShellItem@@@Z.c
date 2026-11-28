/*
 * XREFs of ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18000F4A4
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x18000F3A0 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x180125B38 (_anonymous_namespace_--IsChildOfDataSource.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CProperTreeHost::_ShouldPersistExpandedState(CProperTreeHost *this, struct IShellItem *a2)
{
  char v3; // bl
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( (unsigned __int8)anonymous_namespace_::IsChildOfDataSource(a2) )
    return ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))a2->lpVtbl->GetAttributes)(
             a2,
             0x100000LL,
             v5) != 0;
  return v3;
}
