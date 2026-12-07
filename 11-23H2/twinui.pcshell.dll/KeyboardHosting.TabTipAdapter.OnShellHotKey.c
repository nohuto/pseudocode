/*
 * XREFs of ?OnShellHotKey@TabTipAdapter@KeyboardHosting@@QEAAJW4_TouchKeyboardShellHotKeyType@@@Z
 * Callers:
 *     ?OnShellHotKey@TouchKeyboardExperienceManager@@UEAAJW4_TouchKeyboardShellHotKeyType@@@Z
 *     ?ShowClipboardView@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$?0$01@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY01$$CBG@Z
 *     ??$?0$0BD@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BD@$$CBG@Z
 *     ??$ShellHotKeyRequestReceived@IPEBGAEA_NI@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI$$QEAPEBGAEA_N0@Z
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetInputAppState@TabTipAdapter@KeyboardHosting@@AEAA?AW4PLM_APPLICATION_STATE@@XZ
 *     ?InvokeGetForegroundAppId@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@W4ShellRequestedStateChangeReason@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnShellHotKey(__int64 a1, int a2)
{
  const char *v2; // r9
  int InputAppState; // esi
  __int64 v4; // rdi
  int v5; // ebx
  unsigned int v6; // esi
  HSTRING Reserved1; // rbx
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  HSTRING v10; // rbx
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  _BYTE v16[4]; // [rsp+20h] [rbp-88h] BYREF
  int v17; // [rsp+24h] [rbp-84h] BYREF
  int v18; // [rsp+28h] [rbp-80h] BYREF
  _QWORD *v19; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v20[4]; // [rsp+38h] [rbp-70h] BYREF
  HSTRING_HEADER v21; // [rsp+58h] [rbp-50h] BYREF
  HSTRING_HEADER v22; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    v5 = a2;
    v4 = a1;
    v19 = (_QWORD *)a1;
    v18 = a2;
    InputAppState = KeyboardHosting::TabTipAdapter::GetInputAppState(a1);
    v17 = InputAppState;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x8A3,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      v2);
    InputAppState = v17;
    v4 = (__int64)v19;
    v5 = v18;
  }
  KeyboardHosting::TabTipAdapter::InvokeGetForegroundAppId(v4, (HSTRING)v20);
  v18 = InputAppState;
  v19 = std::wstring::c_str(v20);
  v17 = v5;
  TouchKeyboardExperienceTelemetryLogger::ShellHotKeyRequestReceived<unsigned int,unsigned short const *,bool &,unsigned int>(
    &v17,
    (__int64 *)&v19,
    (char *)(v4 + 433),
    &v18);
  v6 = 2;
  if ( v5 == 1 )
  {
    (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(v4 + 128) + 312LL))(*(_QWORD *)(v4 + 128), v16);
    if ( v16[0] )
    {
      Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, L"1")[1].Reserved.Reserved1;
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, L"ShowEmojiPanelTips");
      v9 = KeyboardHosting::TabTipAdapter::SetShellPreference(
             (KeyboardHosting::TabTipAdapter *)v4,
             (HSTRING)v8[1].Reserved.Reserved1,
             Reserved1);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2224LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    else
    {
      v10 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, L"0")[1].Reserved.Reserved1;
      v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, L"ShowEmojiPanelTips");
      v12 = KeyboardHosting::TabTipAdapter::SetShellPreference(
              (KeyboardHosting::TabTipAdapter *)v4,
              (HSTRING)v11[1].Reserved.Reserved1,
              v10);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2228LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v12);
      }
    }
  }
  else if ( v5 == 2 )
  {
    v6 = 4;
  }
  else
  {
    v6 = 3;
    if ( v5 != 3 )
    {
      v13 = -2147024809;
      v14 = 2241LL;
      goto LABEL_17;
    }
  }
  v13 = KeyboardHosting::TabTipAdapter::OnShellRequestedStateChange(v4, v6, 4LL, 1);
  if ( v13 >= 0 )
  {
    wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v20);
    return 0LL;
  }
  v14 = 2245LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v13);
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v20);
  return (unsigned int)v13;
}
