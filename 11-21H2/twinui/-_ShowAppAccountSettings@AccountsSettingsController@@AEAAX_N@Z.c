/*
 * XREFs of ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x1803721B0
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180371800 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ @ 0x18036B420 (-RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ.c)
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x18036B5F8 (-SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ.c)
 *     ?AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z @ 0x18036ECD0 (-AddDescription@AccountsSettingsUI@@QEAAJPEBG@Z.c)
 *     ?AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z @ 0x18036ED64 (-AddErrorHeaderInfo@AccountsSettingsUI@@QEAAXK@Z.c)
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ @ 0x1803719C0 (-_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ @ 0x180371A88 (-_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ @ 0x180371BB8 (-_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ @ 0x180371CE8 (-_AddProviderAddAccountLink@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_StopTimers@AccountsSettingsController@@AEAAXXZ @ 0x1803726C8 (-_StopTimers@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x180372714 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 */

void __fastcall AccountsSettingsController::_ShowAppAccountSettings(AccountsSettingsController *this, char a2)
{
  __int64 *v4; // rax
  __int64 v5; // rbp
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v9; // rbx
  struct DirectUI::Element *v10; // r14
  unsigned int v11; // edx
  __int64 v12; // rax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  unsigned int v15[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( *((_BYTE *)this + 154) )
    return;
  v4 = (__int64 *)*((_QWORD *)this + 16);
  *((_BYTE *)this + 154) = 1;
  v5 = *v4;
  AccountsSettingsController::_StopTimers(this);
  v6 = (DirectUI::Element *)*((_QWORD *)this + 14);
  v7 = StrToID(L"eApplicationPaneData");
  Descendent = DirectUI::Element::FindDescendent(v6, v7);
  v9 = (DirectUI::Element *)*((_QWORD *)this + 14);
  v10 = Descendent;
  if ( Descendent )
  {
    v15[0] = 0;
    DirectUI::Element::StartDefer(v9, v15);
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
        AccountsSettingsController::_AddProviderAddAccountLink((AccountsSettingsUI **)this);
        AccountsSettingsController::_AddAccountCommandElements((AccountsSettingsUI **)this);
        goto LABEL_10;
      }
      v11 = 11419;
    }
    AccountsSettingsUI::AddErrorHeaderInfo(*((AccountsSettingsUI **)this + 14), v11);
LABEL_10:
    if ( v15[0] )
      DirectUI::Element::EndDefer(v9, v15[0]);
    AccountsSettingsController::_TransitionApplicationPaneContent(this, v10, (unsigned int)(v5 != 0) + 1);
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
  v13 = StrToID(L"eApplicationPaneEmpty");
  v14 = DirectUI::Element::FindDescendent(v9, v13);
  if ( v14 )
    AccountsSettingsController::_TransitionApplicationPaneContent(this, v14, 0LL);
}
