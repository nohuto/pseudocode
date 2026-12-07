/*
 * XREFs of ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ
 *     ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ
 */

void __fastcall AccountsSettingsController::_ShowAppAccountSettings(AccountsSettingsController *this, char a2)
{
  __int64 *v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rbx
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
  __int64 v9; // rbx
  struct DirectUI::Element *v10; // r14
  unsigned int v11; // edx
  __int64 v12; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  _DWORD v15[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( *((_BYTE *)this + 154) )
  {
    return;
  }
  v4 = (__int64 *)*((_QWORD *)this + 16);
  *((_BYTE *)this + 154) = 1;
  v5 = *v4;
  AccountsSettingsController::_StopTimers(this);
  v6 = *((_QWORD *)this + 14);
  v7 = StrToID((__int64)L"eApplicationPaneData");
  Descendent = DirectUI::Element::FindDescendent(v6, v7);
  v9 = *((_QWORD *)this + 14);
  v10 = (struct DirectUI::Element *)Descendent;
  if ( Descendent )
  {
    v15[0] = 0;
    DirectUI::Element::StartDefer(v9, (__int64)v15);
    if ( a2 )
    {
      v11 = (*((_BYTE *)this + 232) != 0) + 11405;
    }
    else
    {
      if ( *((_DWORD *)this + 42) || *((_DWORD *)this + 46) )
      {
        AccountsSettingsUI::AddDescription(*((AccountsSettingsUI **)this + 14), *((const unsigned __int16 **)this + 26));
        AccountsSettingsController::_AddAppAccountProviderElements(this);
        AccountsSettingsController::_AddAppCredentialElements(this);
        AccountsSettingsController::_AddProviderAddAccountLink(this);
        AccountsSettingsController::_AddAccountCommandElements(this);
        goto LABEL_10;
      }
      v11 = 11419;
    }
    AccountsSettingsUI::AddErrorHeaderInfo(*((AccountsSettingsUI **)this + 14), v11);
LABEL_10:
    if ( v15[0] )
    {
      DirectUI::Element::EndDefer(v9);
    }
    AccountsSettingsController::_TransitionApplicationPaneContent((__int64)this, v10, (v5 != 0) + 1);
    *(_QWORD *)(*((_QWORD *)this + 14) + 248LL) = *((_QWORD *)this + 11);
    v12 = *((_QWORD *)this + 14);
    if ( *(_BYTE *)(v12 + 241) )
    {
      *(_BYTE *)(v12 + 240) = 1;
      SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 14));
      AccountsSettingsUI::SetDefaultFocusableElement(*((AccountsSettingsUI **)this + 14));
    }
    return;
  }
  v13 = StrToID((__int64)L"eApplicationPaneEmpty");
  v14 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v9, v13);
  if ( v14 )
  {
    AccountsSettingsController::_TransitionApplicationPaneContent((__int64)this, v14, 0);
  }
}
