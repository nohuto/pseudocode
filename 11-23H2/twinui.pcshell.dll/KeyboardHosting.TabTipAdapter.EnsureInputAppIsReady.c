/*
 * XREFs of ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callers:
 *     ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 *     ?RefreshHardwareKeyboardUIState@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RelaunchInputAppAfterTermination@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 *     _lambda_825306615c33696f43f5a813d6c29089_::operator()
 * Callees:
 *     ??$Start@PEBG@EnsureInputAppIsReady@TouchKeyboardExperienceTelemetryLogger@@SA?AV01@$$QEAPEBG@Z
 *     ??1?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@QEAA@XZ
 *     ??1EnsureInputAppIsReady@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ
 *     ?GetCurrentInputAppId@TabTipAdapter@KeyboardHosting@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?InvokeActivateInputApp@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InvokeEnsureInputAppIsActivated@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@EnsureInputAppIsReady@TouchKeyboardExperienceTelemetryLogger@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::TabTipAdapter::EnsureInputAppIsReady(KeyboardHosting::TabTipAdapter *this)
{
  int v2; // eax
  int v3; // edx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7[2]; // [rsp+20h] [rbp-188h] BYREF
  _QWORD v8[5]; // [rsp+28h] [rbp-180h] BYREF
  volatile signed __int32 *v9[40]; // [rsp+50h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  KeyboardHosting::TabTipAdapter::GetCurrentInputAppId((__int64)this, v8);
  *(_QWORD *)v7 = std::wstring::c_str(v8);
  TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady::Start<unsigned short const *>(
    (TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady *)v9,
    (const unsigned __int16 **)v7);
  if ( !std::wstring::empty((__int64)v8) )
  {
    v2 = KeyboardHosting::TabTipAdapter::InvokeEnsureInputAppIsActivated(this);
    v4 = v2;
    if ( v2 < 0 )
    {
      v5 = 2174LL;
      goto LABEL_6;
    }
LABEL_7:
    TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady::Stop((__int64 *)v9, v3);
    v4 = 0;
    goto LABEL_8;
  }
  v2 = KeyboardHosting::TabTipAdapter::InvokeActivateInputApp(this);
  v4 = v2;
  if ( v2 >= 0 )
  {
    goto LABEL_7;
  }
  v5 = 2169LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)v2);
LABEL_8:
  TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady::~EnsureInputAppIsReady(v9);
  wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>((__int64)v8);
  return v4;
}
