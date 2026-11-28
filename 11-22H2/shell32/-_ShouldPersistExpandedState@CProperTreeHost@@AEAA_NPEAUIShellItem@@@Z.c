/*
 * XREFs of ?_ShouldPersistExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180028334
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180028230 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _anonymous_namespace_::IsChildOfDataSource @ 0x180124698 (_anonymous_namespace_--IsChildOfDataSource.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
