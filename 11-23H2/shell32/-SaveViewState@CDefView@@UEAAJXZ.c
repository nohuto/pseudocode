/*
 * XREFs of ?SaveViewState@CDefView@@UEAAJXZ @ 0x1800DB980
 * Callers:
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800DB8E8 (-_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180370820 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x18037FD58 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180380B6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::SaveViewState(CDefView *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_DWORD *)this + 367) )
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 169) + 288LL))(*((_QWORD *)this + 169));
  return result;
}
