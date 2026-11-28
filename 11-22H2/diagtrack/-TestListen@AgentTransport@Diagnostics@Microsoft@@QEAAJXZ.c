/*
 * XREFs of ?TestListen@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021225C
 * Callers:
 *     ?StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801F34A8 (-StartAcceptingWindowsConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800451C4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800451C4.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180096A30 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DB724 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::TestListen(SOCKET *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  LPWSTR *v4; // rax
  WCHAR *v5; // rcx
  unsigned int v6; // eax
  unsigned int LastError; // eax
  const char *v8; // r9
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  int AddressLength[4]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v15; // [rsp+40h] [rbp+7h] BYREF
  LPWSTR AddressString[3]; // [rsp+50h] [rbp+17h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp+2Fh]
  struct sockaddr Address; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  Address = 0LL;
  AddressLength[0] = 16;
  std::wstring::wstring(
    (__int64)AddressString,
    (void **)&Microsoft::Diagnostics::AgentTransport::k_defaultTestModeSocketAddress);
  v15 = *(_OWORD *)&off_180380E50;
  Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v15, (__int64)AddressString);
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x8000LL) )
  {
    v4 = AddressString;
    if ( v17 >= 8 )
      v4 = (LPWSTR *)AddressString[0];
    *(_QWORD *)&v15 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (__int64)&dword_18044F228,
      byte_1803ECBC2,
      v2,
      v3,
      (const WCHAR **)&v15);
  }
  v5 = (WCHAR *)AddressString;
  if ( v17 >= 8 )
    v5 = AddressString[0];
  v6 = WSAStringToAddressW(v5, 2, 0LL, &Address, AddressLength);
  if ( v6 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x182,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                  (const char *)v6);
LABEL_13:
    v10 = LastError;
    goto LABEL_20;
  }
  if ( bind(*this, &Address, AddressLength[0]) == -1 )
  {
    v9 = 388LL;
LABEL_12:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v9,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
                  v8);
    goto LABEL_13;
  }
  if ( listen(*this, 0x7FFFFFFF) == -1 )
  {
    v9 = 390LL;
    goto LABEL_12;
  }
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x8000LL) )
  {
    *(_QWORD *)&v15 = *this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_18044F228,
      byte_1803ECAFB,
      v11,
      v12,
      (__int64)&v15);
  }
  v10 = 0;
LABEL_20:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)AddressString);
  return v10;
}
