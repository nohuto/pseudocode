/*
 * XREFs of _lambda_641553b081e22bd0bc0edf19d6e9d98b_::operator() @ 0x1800EF9B8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_641553b081e22bd0bc0edf19d6e9d98b__void_unsigned_long_::_Do_call @ 0x1801787F0 (std--_Func_impl_no_alloc__lambda_641553b081e22bd0bc0edf19d6e9d98b__void_unsigned_long_--_Do_call.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EEEC0 (-CreateUserListeners@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800F0078 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_641553b081e22bd0bc0edf19d6e9d98b_::operator()(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  _QWORD *UserSidForSession; // rax
  __int64 v5; // rcx
  __m128i v6; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *a1;
  v3 = *(_QWORD *)(v2 + 424);
  if ( v3 )
  {
    UserSidForSession = (_QWORD *)Microsoft::Diagnostics::UserManager::GetUserSidForSession(v2, v7, a2);
    v5 = UserSidForSession[2];
    if ( UserSidForSession[3] >= 8uLL )
      UserSidForSession = (_QWORD *)*UserSidForSession;
    v6.m128i_i64[0] = (__int64)UserSidForSession;
    v6.m128i_i64[1] = v5;
    Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners(v3, &v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  }
}
