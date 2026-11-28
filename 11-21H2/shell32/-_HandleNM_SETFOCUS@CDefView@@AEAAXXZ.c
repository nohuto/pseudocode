/*
 * XREFs of ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x18005FF74
 * Callers:
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x18005FF00 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18005FF30 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800606C4 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_HandleNM_SETFOCUS(CDefView *this)
{
  CDefView *v2; // rax
  CDefView *v3; // rdx
  __int64 v4; // rcx

  if ( (*((_DWORD *)this + 202) & 0x20000) == 0 )
  {
    v2 = (CDefView *)*((_QWORD *)this + 66);
    v3 = this;
    v4 = *((_QWORD *)this + 70);
    if ( v2 )
      v3 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v4 + 128LL))(v4, v3);
    CDefView::_OnStateChange(this, 0);
    CDefView::_OnActivate(this, 2u);
  }
}
