/*
 * XREFs of ?_HandleHomeAndEndKeys@AccountsSettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z
 * Callers:
 *     ?OnListenedInput@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z
 * Callees:
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall AccountsSettingsController::_HandleHomeAndEndKeys(
        AccountsSettingsController *this,
        struct DirectUI::KeyboardEvent *a2)
{
  if ( *((_WORD *)a2 + 16) == 36 )
  {
    if ( !*((_QWORD *)this + 11) )
    {
      return;
    }
    *(_BYTE *)(*((_QWORD *)this + 14) + 240LL) = 1;
    SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 14));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 168LL))(*((_QWORD *)this + 11));
    goto LABEL_7;
  }
  if ( *((_WORD *)a2 + 16) == 35 && *((_QWORD *)this + 10) )
  {
    *(_BYTE *)(*((_QWORD *)this + 14) + 240LL) = 1;
    SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 14));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 168LL))(*((_QWORD *)this + 10));
LABEL_7:
    *((_BYTE *)a2 + 8) = 1;
  }
}
