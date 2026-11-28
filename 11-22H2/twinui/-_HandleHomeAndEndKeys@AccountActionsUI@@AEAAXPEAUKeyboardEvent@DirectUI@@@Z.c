/*
 * XREFs of ?_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18036EBAC
 * Callers:
 *     ?OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18036E5C0 (-OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z @ 0x18036EE28 (-_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z.c)
 */

void __fastcall AccountActionsUI::_HandleHomeAndEndKeys(AccountActionsUI *this, struct DirectUI::KeyboardEvent *a2)
{
  if ( *((_WORD *)a2 + 16) == 36 )
  {
    if ( !*((_QWORD *)this + 42) )
      return;
    AccountActionsUI::_RefreshShowKeyFocusState(this, (bool)a2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 168LL))(*((_QWORD *)this + 42));
    goto LABEL_7;
  }
  if ( *((_WORD *)a2 + 16) == 35 && *((_QWORD *)this + 43) )
  {
    AccountActionsUI::_RefreshShowKeyFocusState(this, (bool)a2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 168LL))(*((_QWORD *)this + 43));
LABEL_7:
    *((_BYTE *)a2 + 8) = 1;
  }
}
