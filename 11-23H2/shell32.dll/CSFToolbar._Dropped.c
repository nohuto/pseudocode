/*
 * XREFs of ?_Dropped@CSFToolbar@@MEAAXHH@Z
 * Callers:
 *     ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z
 * Callees:
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CSFToolbar::_Dropped(CSFToolbar *this, __int64 a2, int a3)
{
  *((_DWORD *)this + 92) |= 0x100400u;
  CSFToolbar::_RememberOrder((struct _DPA **)this);
  (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 136LL))(this);
  if ( a3 )
  {
    if ( (*((_DWORD *)this + 92) & 0x40000) != 0 )
    {
      CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 184), *((HWND *)this + 30));
    }
  }
}
