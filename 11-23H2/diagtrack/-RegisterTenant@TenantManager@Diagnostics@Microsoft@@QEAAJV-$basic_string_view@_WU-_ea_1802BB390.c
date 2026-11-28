/*
 * XREFs of ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802BB390
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180134FBC (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18002642C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1800D015C (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800FB67C (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUApiCompletionMessage@23@@Z @ 0x1801F03FC (-SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::RegisterTenant(__int64 **a1, __m128i *a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rdx
  JsonValue *v8; // rcx
  char *v9; // rdi
  unsigned __int64 v10; // rbx
  __int64 v11; // r11
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  unsigned int v18; // [rsp+20h] [rbp-69h] BYREF
  unsigned int v19[3]; // [rsp+24h] [rbp-65h] BYREF
  __m128i v20; // [rsp+30h] [rbp-59h] BYREF
  __m128i v21; // [rsp+40h] [rbp-49h] BYREF
  __m128i v22; // [rsp+50h] [rbp-39h] BYREF
  char v23[4]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v24; // [rsp+64h] [rbp-25h]
  __m128i v25; // [rsp+70h] [rbp-19h] BYREF
  __m128i v26; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v27[4]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v20.m128i_i64[0] = (__int64)L"ikey";
  v20.m128i_i64[1] = 4LL;
  v22.m128i_i64[0] = a3;
  v22.m128i_i32[2] = 0;
  v21 = v22;
  JsonBuilder::find<>(a3, &v26, (__int64)&v21, &v20);
  v6 = v26.m128i_u32[2];
  if ( !v26.m128i_i32[2] )
  {
    v7 = 244LL;
LABEL_16:
    v12 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)0x8007000DLL);
    return v12;
  }
  v21.m128i_i64[0] = (__int64)L"dsib";
  v21.m128i_i64[1] = 4LL;
  v20.m128i_i64[0] = a3;
  v20.m128i_i32[2] = 0;
  JsonBuilder::find<>(a3, &v22, (__int64)&v20, &v21);
  if ( !v22.m128i_i32[2] )
  {
    v7 = 247LL;
    goto LABEL_16;
  }
  v20.m128i_i64[0] = (__int64)L"duqib";
  v20.m128i_i64[1] = 5LL;
  v21.m128i_i64[0] = a3;
  v21.m128i_i32[2] = 0;
  v25 = v21;
  JsonBuilder::find<>(a3, &v21, (__int64)&v25, &v20);
  if ( !v21.m128i_i32[2] )
  {
    v7 = 251LL;
    goto LABEL_16;
  }
  v8 = (JsonValue *)(*(_QWORD *)v26.m128i_i64[0] + 4 * v6);
  if ( *((_BYTE *)v8 + 7) != 0xF5 )
  {
    v7 = 254LL;
    goto LABEL_16;
  }
  v9 = JsonValue::Data(v8, &v18);
  v10 = (unsigned __int64)v18 >> 1;
  v18 = 0;
  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v22.m128i_i64[0] + 4LL * v22.m128i_u32[2], &v18) )
  {
    v7 = 257LL;
    goto LABEL_16;
  }
  v19[0] = 0;
  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v21.m128i_i64[0] + 4 * v11, v19) )
  {
    v7 = 260LL;
    goto LABEL_16;
  }
  std::wstring::wstring(v27, v9, v10);
  v25 = *(__m128i *)std::wstring::operator std::wstring_view(v27, &v26);
  v12 = Microsoft::Diagnostics::TenantManager::RegisterTenant(a1, &v25, v18, v19[0]);
  v23[0] = 15;
  v24 = v12;
  AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v13,
                   v14,
                   v15);
  v25 = *a2;
  Microsoft::Diagnostics::AgentManager::SendApiCompletionMessage(
    (__int64)AgentManager,
    (__int128 *)v25.m128i_i8,
    (__int64)v23);
  if ( (v12 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)v12);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
  return v12;
}
