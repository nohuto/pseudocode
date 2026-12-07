/*
 * XREFs of ?UpdateOobeRunningState@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OobeCompletedCallback@TouchKeyboardExperienceManager@@CAXPEAX@Z
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?IsAnyOOBE@@YA_NXZ
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchKeyboardExperienceManager::UpdateOobeRunningState(TouchKeyboardExperienceManager *this)
{
  char v2; // al
  const WCHAR *v3; // rdx
  const WCHAR *v4; // rsi
  KeyboardHosting::TabTipAdapter *v5; // rdi
  HSTRING Reserved1; // rbx
  int v7; // eax
  KeyboardHosting::TabTipAdapter *v8; // rdi
  HSTRING v9; // rbx
  int v10; // eax
  KeyboardHosting::TabTipAdapter *v11; // rdi
  HSTRING v12; // rbx
  int v13; // eax
  const WCHAR *v14; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v16; // [rsp+40h] [rbp-30h]
  HSTRING_HEADER v17; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = IsAnyOOBE();
  v3 = L"0";
  v4 = L"1";
  if ( !v2 )
  {
    v3 = L"1";
  }
  v14 = v3;
  v5 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v14)[1].Reserved.Reserved1;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"IsOobeCompleted", 0x10u, 0xFu);
  v7 = KeyboardHosting::TabTipAdapter::SetShellPreference(v5, v16, Reserved1);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2631LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( !IsAnyOOBE() )
  {
    v4 = L"0";
  }
  v14 = v4;
  v8 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v9 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v14)[1].Reserved.Reserved1;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToolBar\\AlwaysShow", 0x13u, 0x12u);
  v10 = KeyboardHosting::TabTipAdapter::SetShellPreference(v8, v16, v9);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2635LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
  }
  v11 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
  v12 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v14)[1].Reserved.Reserved1;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToolBar\\MinifiedMode", 0x15u, 0x14u);
  v13 = KeyboardHosting::TabTipAdapter::SetShellPreference(v11, v16, v12);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2636LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v13);
  }
}
