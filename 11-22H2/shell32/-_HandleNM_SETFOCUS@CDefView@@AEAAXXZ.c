/*
 * XREFs of ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x180070D90
 * Callers:
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x180070D60 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180070E18 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180070E5C (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
      v3 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v4 + 128LL))(v4, v3);
    CDefView::_OnStateChange(this, 0);
    if ( *((_DWORD *)this + 180) != 2 )
    {
      CDefView::_SetUpMenus(this, 2u);
      *((_DWORD *)this + 180) = 2;
    }
  }
}
