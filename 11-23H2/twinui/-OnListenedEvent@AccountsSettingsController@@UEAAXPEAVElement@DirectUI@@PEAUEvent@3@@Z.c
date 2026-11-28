/*
 * XREFs of ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18036C5F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180100608 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x180369D74 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18036A3D8 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x18036CFCC (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x18036D194 (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsController::OnListenedEvent(
        AccountsSettingsController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v6; // rcx
  char v7; // dl
  bool v8; // zf
  AccountsSettingsUI *v9; // rbx
  _QWORD *v10; // rax
  AccountsSettingsUI *v11; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
    return;
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v11 = (AccountsSettingsUI *)DirectUI::Element::KeyboardNavigate;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v11)
      && *((_DWORD *)a3 + 8) == 12
      && *(_QWORD *)a3 == *((_QWORD *)this + 5) )
    {
      *((_BYTE *)a3 + 16) = 1;
    }
  }
  if ( *((_DWORD *)a3 + 5) )
    return;
  v6 = *((_QWORD *)a3 + 1);
  if ( v6 == AccountsSettingsUIEvent::ShowProgress )
  {
    AccountsSettingsController::_ShowProgressUI((AccountsSettingsController *)((char *)this - 48));
LABEL_13:
    *((_BYTE *)a3 + 16) = 1;
    return;
  }
  if ( v6 == AccountsSettingsUIEvent::MaxProgressComplete )
  {
    v7 = 1;
LABEL_12:
    AccountsSettingsController::_ShowAppAccountSettings((AccountsSettingsController *)((char *)this - 48), v7);
    goto LABEL_13;
  }
  if ( v6 == AccountsSettingsUIEvent::MinProgressComplete )
  {
    if ( !*((_BYTE *)this + 104) )
      goto LABEL_13;
    v7 = *((_BYTE *)this + 105);
    goto LABEL_12;
  }
  if ( v6 == AccountsSettingsUIEvent::AppAccountSettingsRetrieved )
  {
    v8 = v6 == AccountsSettingsUIEvent::AppAccountSettingError;
    goto LABEL_26;
  }
  v8 = v6 == AccountsSettingsUIEvent::AppAccountSettingError;
  if ( v6 == AccountsSettingsUIEvent::AppAccountSettingError )
  {
LABEL_26:
    v10 = (_QWORD *)*((_QWORD *)this + 10);
    v7 = v8;
    *((_BYTE *)this + 105) = v8;
    if ( !*v10 && (**((_QWORD **)this + 11) || !**((_QWORD **)this + 12)) )
    {
      *((_BYTE *)this + 104) = 1;
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  v11 = (AccountsSettingsUI *)DirectUI::TouchButton::Click;
  if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v11)
    && a2 == *((struct DirectUI::Element **)this + 6) )
  {
    if ( (int)AccountsSettingsUI::Create(*((struct AppInfo **)this + 2), *((struct IPopupBase **)this + 1), 1, &v11) >= 0 )
    {
      v9 = v11;
      if ( (int)AccountsSettingsUI::Show(v11, 0LL) < 0 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 28) + 296LL))(*((_QWORD *)v9 + 28));
    }
    goto LABEL_13;
  }
}
