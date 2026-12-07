/*
 * XREFs of ?RefreshHardwareKeyboardUIState@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?OnCoreKeyboardHardwareKeyboardUIEnabled@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerHardwareKeyboardUIEnabledChangedEventArgs@45678@@Z
 * Callees:
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InvokeEnsureInputAppIsActivated@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::RefreshHardwareKeyboardUIState(
        KeyboardHosting::TabTipAdapter *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int IsReady; // edi
  __int64 v6; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  int v11; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 435) )
  {
    IsReady = KeyboardHosting::TabTipAdapter::EnsureInputAppIsReady(this);
    if ( IsReady < 0 )
    {
      v6 = 1027LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)IsReady);
      return (unsigned int)IsReady;
    }
    IsReady = KeyboardHosting::TabTipAdapter::InvokeEnsureInputAppIsActivated(this);
    if ( IsReady < 0 )
    {
      v6 = 1028LL;
      goto LABEL_4;
    }
    LOBYTE(v8) = 1;
    IsReady = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, v8, v9, v10);
    if ( IsReady < 0 )
    {
      v6 = 1030LL;
      goto LABEL_4;
    }
    v11 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate((RTL_SRWLOCK *)this);
    if ( v11 < 0 )
    {
      v12 = 1037LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
  }
  else
  {
    v11 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, 0LL, a3, a4);
    if ( v11 < 0 )
    {
      v12 = 1042LL;
      goto LABEL_11;
    }
  }
  return 0LL;
}
