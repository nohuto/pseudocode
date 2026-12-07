/*
 * XREFs of ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ
 * Callers:
 *     ?OnFocusChange@CDefView@@UEAAJH@Z
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDefView::_HandleNM_SETFOCUS(CDefView *this)
{
  CDefView *v2; // rax
  CDefView *v3; // rdx
  __int64 v4; // rcx

  if ( (*((_DWORD *)this + 216) & 0x20000) == 0 )
  {
    v2 = (CDefView *)*((_QWORD *)this + 73);
    v3 = this;
    v4 = *((_QWORD *)this + 77);
    if ( v2 )
    {
      v3 = v2;
    }
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v4 + 128LL))(v4, v3);
    }
    CDefView::_OnStateChange(this, 0);
    if ( *((_DWORD *)this + 180) != 2 )
    {
      CDefView::_SetUpMenus(this, 2);
      *((_DWORD *)this + 180) = 2;
    }
  }
}
