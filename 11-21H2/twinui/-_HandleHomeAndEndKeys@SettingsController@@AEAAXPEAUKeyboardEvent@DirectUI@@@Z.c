/*
 * XREFs of ?_HandleHomeAndEndKeys@SettingsController@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18036DA08
 * Callers:
 *     ?OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18036D490 (-OnListenedInput@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x18036B420 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 */

void __fastcall SettingsController::_HandleHomeAndEndKeys(SettingsController *this, struct DirectUI::KeyboardEvent *a2)
{
  __int64 v4; // rdi

  if ( *((_WORD *)a2 + 16) == 36 )
  {
    if ( !*((_QWORD *)this + 16) )
      return;
    *(_BYTE *)(*((_QWORD *)this + 24) + 240LL) = 1;
    SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 24));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 168LL))(*((_QWORD *)this + 16));
    goto LABEL_8;
  }
  if ( *((_WORD *)a2 + 16) == 35 )
  {
    v4 = *((_QWORD *)this + 15);
    if ( v4 || (v4 = *((_QWORD *)this + 16)) != 0 )
    {
      *(_BYTE *)(*((_QWORD *)this + 24) + 240LL) = 1;
      SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 24));
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 168LL))(v4);
LABEL_8:
      *((_BYTE *)a2 + 8) = 1;
    }
  }
}
