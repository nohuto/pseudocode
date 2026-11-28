/*
 * XREFs of _lambda_51a3575272e2a1870fcad16c25efaa8c_::operator() @ 0x18019AA88
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_51a3575272e2a1870fcad16c25efaa8c__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1801AB7D0 (std--_Func_impl_no_alloc__lambda_51a3575272e2a1870fcad16c25efaa8c__bool_std--basic__ea_1801AB7D0.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapSz@_W@@@Z @ 0x180003FF4 (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180080B48 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

char __fastcall lambda_51a3575272e2a1870fcad16c25efaa8c_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int128 *a5)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  const WCHAR *v10; // rax
  __int128 v12; // [rsp+40h] [rbp-1h] BYREF
  const WCHAR *v13; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+58h] [rbp+17h] BYREF
  __int16 v15; // [rsp+60h] [rbp+1Fh]
  _QWORD v16[4]; // [rsp+68h] [rbp+27h] BYREF

  v12 = *a5;
  Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(v16, a4, &v12);
  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 0x80000LL) )
  {
    v10 = (const WCHAR *)v16;
    if ( v16[3] >= 8uLL )
      v10 = (const WCHAR *)v16[0];
    v13 = v10;
    v14 = *(_QWORD *)a3;
    v15 = 2 * *(_WORD *)(a3 + 8);
    *(_QWORD *)&v12 = *(_QWORD *)a2;
    WORD4(v12) = 2 * *(_WORD *)(a2 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
      v7,
      (int)&unk_1803E2C85,
      v8,
      v9,
      (__int64 *)&v12,
      &v14,
      &v13);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  return 1;
}
