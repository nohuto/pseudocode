/*
 * XREFs of ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x18044F4C8
 * Callers:
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x18044EE20 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18048E4E0 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x180622D80 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteCommandBase::_SelectionCount(CExecuteCommandBase *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 13);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v4) >= 0 )
    return v4;
  return v2;
}
