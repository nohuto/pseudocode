/*
 * XREFs of ?SaveViewState@CDefView@@UEAAJXZ
 * Callers:
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_ReloadItems@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::SaveViewState(CDefView *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_DWORD *)this + 367) )
  {
    return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 169) + 288LL))(*((_QWORD *)this + 169));
  }
  return result;
}
