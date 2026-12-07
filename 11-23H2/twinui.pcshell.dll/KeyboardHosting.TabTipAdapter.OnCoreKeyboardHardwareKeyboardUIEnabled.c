/*
 * XREFs of ?OnCoreKeyboardHardwareKeyboardUIEnabled@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshHardwareKeyboardUIState@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnCoreKeyboardHardwareKeyboardUIEnabled(
        KeyboardHosting::TabTipAdapter *this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *a3)
{
  __int64 v3; // rax
  __int64 v5; // rdx
  int refreshed; // ebx
  __int64 v7; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v13; // [rsp+40h] [rbp+18h] BYREF
  char v14; // [rsp+48h] [rbp+20h] BYREF

  v3 = *(_QWORD *)a3;
  v13 = 0;
  refreshed = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs *, char *))(v3 + 48))(
                a3,
                &v13);
  if ( refreshed < 0 )
  {
    v7 = 1002LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)refreshed);
    return (unsigned int)refreshed;
  }
  LOBYTE(v5) = v13;
  refreshed = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 16) + 136LL))(
                *((_QWORD *)this + 16),
                v5,
                &v14);
  if ( refreshed < 0 )
  {
    v7 = 1004LL;
    goto LABEL_3;
  }
  *((_BYTE *)this + 435) = v13 != 0;
  refreshed = KeyboardHosting::TabTipAdapter::RefreshHardwareKeyboardUIState(this, v9, v10, v11);
  if ( refreshed < 0 )
  {
    v7 = 1007LL;
    goto LABEL_3;
  }
  return 0LL;
}
