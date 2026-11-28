/*
 * XREFs of _lambda_6ff40de6334d6054cce71fa50da0d8a1_::operator() @ 0x180210FE0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_6ff40de6334d6054cce71fa50da0d8a1__long_Microsoft::Diagnostics::IoRequest_&_::_Do_call @ 0x1802126F0 (std--_Func_impl_no_alloc__lambda_6ff40de6334d6054cce71fa50da0d8a1__long_Microsoft--_ea_1802126F0.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800451C4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800451C4.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180096A30 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_6ff40de6334d6054cce71fa50da0d8a1_::operator()(__int128 **a1)
{
  GUID *v2; // rax
  __int128 *v3; // rbx
  char v4; // al
  struct sockaddr *p_Address; // rdi
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _BYTE *v11; // rax
  WCHAR *v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // ebx
  int AddressLength[4]; // [rsp+48h] [rbp-59h] BYREF
  char optval[16]; // [rsp+58h] [rbp-49h] BYREF
  _BYTE AddressString[20]; // [rsp+68h] [rbp-39h] BYREF
  GUID v18; // [rsp+7Ch] [rbp-25h]
  sockaddr name; // [rsp+90h] [rbp-11h] BYREF
  int v20; // [rsp+A0h] [rbp-1h] BYREF
  __int128 v21; // [rsp+A4h] [rbp+3h]
  GUID v22; // [rsp+B4h] [rbp+13h]
  struct sockaddr Address; // [rsp+C8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v20 = 34;
  v21 = **a1;
  v2 = &Microsoft::Diagnostics::AgentManager::k_hvSocketAtpServiceId;
  if ( (unsigned __int16)(qword_18045929A - 3) > 1u )
    v2 = &Microsoft::Diagnostics::AgentManager::k_hvSocketServiceId;
  v22 = *v2;
  Address = 0LL;
  v3 = a1[1];
  v4 = *((_BYTE *)v3 + 328);
  p_Address = (struct sockaddr *)&v20;
  if ( v4 )
    p_Address = &Address;
  AddressLength[0] = v4 != 0 ? 16 : 36;
  if ( *((_BYTE *)v3 + 328) )
  {
    name = 0LL;
    name.sa_family = 2;
    if ( bind(*(_QWORD *)v3, &name, 16) == -1 )
    {
      v7 = 316LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v6);
    }
    std::wstring::wstring(
      (__int64)AddressString,
      (void **)&Microsoft::Diagnostics::AgentTransport::k_defaultTestModeSocketAddress);
    *(_OWORD *)optval = *(_OWORD *)&off_180380E50;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(optval, (__int64)AddressString);
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x8000LL) )
    {
      v11 = AddressString;
      if ( *(_QWORD *)&v18.Data2 >= 8uLL )
        v11 = *(_BYTE **)AddressString;
      *(_QWORD *)optval = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_18044F228,
        byte_1803ECC3E,
        v9,
        v10,
        (const WCHAR **)optval);
    }
    v12 = (WCHAR *)AddressString;
    if ( *(_QWORD *)&v18.Data2 >= 8uLL )
      v12 = *(WCHAR **)AddressString;
    v13 = WSAStringToAddressW(v12, 2, 0LL, p_Address, AddressLength);
    if ( v13 )
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x148,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
              (const char *)v13);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)AddressString);
      return v14;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)AddressString);
  }
  else
  {
    *(_DWORD *)AddressString = 34;
    *(GUID *)&AddressString[4] = HV_GUID_ZERO;
    v18 = HV_GUID_ZERO;
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x8000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_18044F228,
        byte_1803ECC7F);
    if ( bind(*(_QWORD *)v3, (const struct sockaddr *)AddressString, 36) == -1 )
    {
      v7 = 340LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v6);
    }
    *(_DWORD *)optval = 10000;
    if ( setsockopt(*(_QWORD *)v3, 1, 1, optval, 4) == -1 )
    {
      v7 = 348LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v6);
    }
  }
  if ( !(*((unsigned int (__fastcall **)(_QWORD, struct sockaddr *, _QWORD, _QWORD, _DWORD, _QWORD, __int64))v3 + 28))(
          *(_QWORD *)v3,
          p_Address,
          (unsigned int)AddressLength[0],
          0LL,
          0,
          0LL,
          *(_QWORD *)a1[2] + 48LL)
    && GetLastError() != 997 )
  {
    v7 = 359LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
             v6);
  }
  return 0LL;
}
