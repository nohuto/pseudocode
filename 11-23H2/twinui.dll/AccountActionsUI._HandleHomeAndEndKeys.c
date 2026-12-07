/*
 * XREFs of ?_HandleHomeAndEndKeys@AccountActionsUI@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 * Callers:
 *     ?OnListenedInput@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callees:
 *     ?_RefreshShowKeyFocusState@AccountActionsUI@@AEAAX_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall AccountActionsUI::_HandleHomeAndEndKeys(AccountActionsUI *this, struct DirectUI::KeyboardEvent *a2)
{
  if ( *((_WORD *)a2 + 16) == 36 )
  {
    if ( !*((_QWORD *)this + 42) )
    {
      return;
    }
    AccountActionsUI::_RefreshShowKeyFocusState(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 42) + 168LL))(*((_QWORD *)this + 42));
    goto LABEL_7;
  }
  if ( *((_WORD *)a2 + 16) == 35 && *((_QWORD *)this + 43) )
  {
    AccountActionsUI::_RefreshShowKeyFocusState(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 43) + 168LL))(*((_QWORD *)this + 43));
LABEL_7:
    *((_BYTE *)a2 + 8) = 1;
  }
}
