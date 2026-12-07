/*
 * XREFs of ?_ShowAppCommands@SettingsController@@AEAAX_N@Z
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ
 *     ?_StopTimers@SettingsController@@AEAAXXZ
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z
 *     ?AddHeaderInfo@SettingsUI@@QEAAXPEBG0_N@Z
 *     ?RefreshShowKeyFocusState@SettingsUI@@QEAAXXZ
 *     ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ
 */

void __fastcall SettingsController::_ShowAppCommands(SettingsController *this, char a2)
{
  __int64 *v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rbx
  unsigned __int16 v7; // ax
  __int64 Descendent; // rax
  __int64 v9; // rbx
  struct DirectUI::Element *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  _DWORD v16[4]; // [rsp+28h] [rbp-10h] BYREF

  if ( !*((_BYTE *)this + 233) )
  {
    v4 = (__int64 *)*((_QWORD *)this + 26);
    *((_BYTE *)this + 233) = 1;
    v5 = *v4;
    SettingsController::_StopTimers(this);
    v6 = *((_QWORD *)this + 24);
    v7 = StrToID((__int64)L"eApplicationPaneData");
    Descendent = DirectUI::Element::FindDescendent(v6, v7);
    v9 = *((_QWORD *)this + 24);
    v10 = (struct DirectUI::Element *)Descendent;
    if ( Descendent )
    {
      v16[0] = 0;
      DirectUI::Element::StartDefer(v9, (__int64)v16);
      SettingsUI::AddHeaderInfo(
        *((SettingsUI **)this + 24),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 104LL),
        *(const unsigned __int16 **)(*((_QWORD *)this + 8) + 128LL),
        a2);
      SettingsController::_AddAppCommandElements(this, v11, v12);
      if ( v16[0] )
      {
        DirectUI::Element::EndDefer(v9);
      }
      SettingsController::_TransitionApplicationPaneContent((__int64)this, v10, (v5 != 0) + 1);
      v13 = *((_QWORD *)this + 24);
      if ( *(_BYTE *)(v13 + 241) )
      {
        *(_BYTE *)(v13 + 240) = 1;
        SettingsUI::RefreshShowKeyFocusState(*((SettingsUI **)this + 24));
      }
      *(_QWORD *)(*((_QWORD *)this + 24) + 248LL) = *((_QWORD *)this + 16);
      AccountsSettingsUI::SetDefaultFocusableElement(*((AccountsSettingsUI **)this + 24));
    }
    else
    {
      v14 = StrToID((__int64)L"eApplicationPaneEmpty");
      v15 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v9, v14);
      if ( v15 )
      {
        SettingsController::_TransitionApplicationPaneContent((__int64)this, v15, 0);
      }
    }
  }
}
