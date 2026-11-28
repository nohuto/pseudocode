/*
 * XREFs of ?_Dropped@CSFToolbar@@MEAAXHH@Z @ 0x180672AD0
 * Callers:
 *     ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z @ 0x1806810E0 (-_Dropped@CMenuSFToolbar@@MEAAXHH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x18064D280 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18067541C (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CSFToolbar::_Dropped(CSFToolbar *this, __int64 a2, int a3)
{
  *((_DWORD *)this + 92) |= 0x100400u;
  CSFToolbar::_RememberOrder(this);
  (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 136LL))(this);
  if ( a3 )
  {
    if ( (*((_DWORD *)this + 92) & 0x40000) != 0 )
      CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 184), *((HWND *)this + 30));
  }
}
