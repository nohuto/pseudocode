/*
 * XREFs of _lambda_f1adae81f7de122f14f321a4dd2555ef_::operator() @ 0x1802C3300
 * Callers:
 *     wistd::__function::__func__lambda_f1adae81f7de122f14f321a4dd2555ef__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1802C34A0 (wistd--__function--__func__lambda_f1adae81f7de122f14f321a4dd2555ef__void___cdecl(unsigned_long_c.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800052E4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800F0078 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C3C48 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_f1adae81f7de122f14f321a4dd2555ef_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  int v3; // edi
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // rax
  __int128 v7; // rax
  __int64 v8; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v11[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]
  unsigned __int64 v13; // [rsp+70h] [rbp-10h]

  v1 = *a1;
  v2 = *(_QWORD *)(*a1 + 136);
  v3 = *(_DWORD *)(v2 + 280);
  Microsoft::Diagnostics::UserManager::GetUserSidForSession(v2, v11, v3);
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 2048LL) )
  {
    LODWORD(v8) = v3;
    v6 = v11;
    if ( v13 >= 8 )
      v6 = (_QWORD *)v11[0];
    v10 = (__int64)v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1803FB270,
      (unsigned __int8 *)dword_1803AF4F3,
      v4,
      v5,
      (const WCHAR **)&v10,
      (__int64)&v8);
  }
  *((_QWORD *)&v7 + 1) = v12;
  if ( v12 )
  {
    *(_QWORD *)&v7 = v11;
    if ( v13 >= 8 )
      *(_QWORD *)&v7 = v11[0];
    v9 = v7;
    Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(v1, &v9);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
}
