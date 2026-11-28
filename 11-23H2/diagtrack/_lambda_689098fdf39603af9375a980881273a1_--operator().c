/*
 * XREFs of _lambda_689098fdf39603af9375a980881273a1_::operator() @ 0x180301ED4
 * Callers:
 *     wistd::__function::__func__lambda_689098fdf39603af9375a980881273a1__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1803021B0 (wistd--__function--__func__lambda_689098fdf39603af9375a980881273a1__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003DF0 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180090780 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180302B14 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_689098fdf39603af9375a980881273a1_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  int v3; // edi
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // rax
  __int64 v8; // [rsp+30h] [rbp-9h] BYREF
  __int64 v9[2]; // [rsp+40h] [rbp+7h] BYREF
  __int64 v10; // [rsp+50h] [rbp+17h] BYREF
  _QWORD v11[4]; // [rsp+60h] [rbp+27h] BYREF

  v1 = *a1;
  v2 = *(_QWORD *)(*a1 + 136);
  v3 = *(_DWORD *)(v2 + 280);
  Microsoft::Diagnostics::UserManager::GetUserSidForSession(v2, v11, v3);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 2048LL) )
  {
    LODWORD(v8) = v3;
    v7 = v11;
    if ( v11[3] >= 8uLL )
      v7 = (_QWORD *)v11[0];
    v9[0] = (__int64)v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      v4,
      (int)&dword_1803F9847,
      v5,
      v6,
      (const WCHAR **)v9,
      (__int64)&v8);
  }
  if ( v11[2] )
  {
    *(_OWORD *)v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v11, &v10);
    Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(v1, v9);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
}
