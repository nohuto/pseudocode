/*
 * XREFs of ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802BB764
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180134FBC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800FB67C (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUApiCompletionMessage@23@@Z @ 0x1801F03FC (-SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802BB5E8 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::UnregisterTenant(__int64 **a1, __m128i *a2, __int64 a3)
{
  __int64 v5; // rdx
  JsonValue *v6; // rcx
  char *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  unsigned int v14[4]; // [rsp+20h] [rbp-39h] BYREF
  __m128i v15; // [rsp+30h] [rbp-29h] BYREF
  __m128i v16; // [rsp+40h] [rbp-19h] BYREF
  __m128i v17; // [rsp+50h] [rbp-9h] BYREF
  __m128i v18; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v19[4]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v18.m128i_i64[0] = (__int64)L"ikey";
  v18.m128i_i64[1] = 4LL;
  v15.m128i_i64[0] = a3;
  v15.m128i_i32[2] = 0;
  v16 = v15;
  JsonBuilder::find<>(a3, &v17, (__int64)&v16, &v18);
  if ( !v17.m128i_i32[2] )
  {
    v5 = 323LL;
LABEL_8:
    v8 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)0x8007000DLL);
    return v8;
  }
  v6 = (JsonValue *)(*(_QWORD *)v17.m128i_i64[0] + 4LL * v17.m128i_u32[2]);
  if ( *((_BYTE *)v6 + 7) != 0xF5 )
  {
    v5 = 326LL;
    goto LABEL_8;
  }
  v7 = JsonValue::Data(v6, v14);
  std::wstring::wstring(v19, v7, (unsigned __int64)v14[0] >> 1);
  v16 = *(__m128i *)std::wstring::operator std::wstring_view(v19, &v17);
  v8 = Microsoft::Diagnostics::TenantManager::UnregisterTenant(a1, &v16);
  v15.m128i_i8[0] = 16;
  v15.m128i_i32[1] = v8;
  AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v9,
                   v10,
                   v11);
  v16 = *a2;
  Microsoft::Diagnostics::AgentManager::SendApiCompletionMessage(
    (__int64)AgentManager,
    (__int128 *)v16.m128i_i8,
    (__int64)&v15);
  if ( (v8 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14F,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  return v8;
}
