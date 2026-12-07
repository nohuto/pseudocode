/*
 * XREFs of ?OnLockScreenActiveChanged@TouchKeyboardExperienceManager@@AEAAJ_N@Z
 * Callers:
 *     wistd::__function::__func__lambda_fe6fb8b9e581c6c4730aa23c2a2ccbbb__void___cdecl(unsigned_long_const_&)_::operator()
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAQEBU_tlgProvider_t@@XZ
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TouchKeyboardExperienceManager::OnLockScreenActiveChanged(
        KeyboardHosting::TabTipAdapter **this,
        char a2)
{
  TouchKeyboardExperienceManager *v3; // rdi
  KeyboardHosting::TabTipAdapter *v4; // rsi
  const WCHAR *v5; // rax
  HSTRING Reserved1; // rbx
  int v7; // eax
  __int64 v8; // rbx
  const struct _tlgProvider_t *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  bool v14; // [rsp+40h] [rbp-19h] BYREF
  char v15[7]; // [rsp+41h] [rbp-18h] BYREF
  __int64 v16; // [rsp+48h] [rbp-11h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-9h] BYREF
  HSTRING v18; // [rsp+68h] [rbp+Fh]
  HSTRING_HEADER v19; // [rsp+70h] [rbp+17h] BYREF
  KeyboardHosting::TabTipAdapter **retaddr; // [rsp+B8h] [rbp+5Fh]

  v3 = (TouchKeyboardExperienceManager *)this;
  v4 = this[73];
  if ( v4 )
  {
    v5 = L"1";
    if ( !a2 )
    {
      v5 = L"0";
    }
    v16 = (__int64)v5;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, (const WCHAR **)&v16)[1].Reserved.Reserved1;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"LockScreenState", 0x10u, 0xFu);
    v7 = KeyboardHosting::TabTipAdapter::SetShellPreference(v4, v18, Reserved1);
    this = retaddr;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        (wil::details::in1diag3 *)retaddr,
        5093LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  v8 = *((_QWORD *)v3 + 73);
  v9 = TouchKeyboardExperienceTraceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x400000000000LL) )
  {
    v16 = 0x1000000LL;
    v14 = v8 != 0;
    v15[0] = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      v10,
      byte_18085CE82,
      v11,
      v12,
      (__int64)v15,
      (__int64)&v14,
      (__int64)&v16);
  }
  return 0LL;
}
