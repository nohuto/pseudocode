/*
 * XREFs of ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x1802822A8
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KK@Z @ 0x1800B0224 (-RegisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x1800B4AB8 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180104B50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x180113FD4 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUApiCompletionMessage@23@@Z @ 0x1801E495C (-SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::RegisterTenant(__int64 a1, __m128i *a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  JsonValue *v8; // rcx
  char *v9; // rsi
  unsigned __int64 v10; // rbx
  __int64 v11; // r11
  _QWORD *v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  unsigned int v19; // [rsp+20h] [rbp-69h] BYREF
  unsigned int v20[3]; // [rsp+24h] [rbp-65h] BYREF
  __m128i v21; // [rsp+30h] [rbp-59h] BYREF
  __m128i v22; // [rsp+40h] [rbp-49h] BYREF
  __m128i v23; // [rsp+50h] [rbp-39h] BYREF
  char v24[4]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v25; // [rsp+64h] [rbp-25h]
  __m128i v26; // [rsp+70h] [rbp-19h] BYREF
  __m128i v27; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v28[4]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v21.m128i_i64[0] = (__int64)L"ikey";
  v21.m128i_i64[1] = 4LL;
  v23.m128i_i64[0] = a3;
  v23.m128i_i32[2] = 0;
  v22 = v23;
  JsonBuilder::find<>(a3, &v26, (__int64)&v22, &v21);
  v6 = v26.m128i_u32[2];
  if ( !v26.m128i_i32[2] )
  {
    v7 = 244LL;
LABEL_18:
    v13 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)0x8007000DLL);
    return v13;
  }
  v22.m128i_i64[0] = (__int64)L"dsib";
  v22.m128i_i64[1] = 4LL;
  v21.m128i_i64[0] = a3;
  v21.m128i_i32[2] = 0;
  JsonBuilder::find<>(a3, &v23, (__int64)&v21, &v22);
  if ( !v23.m128i_i32[2] )
  {
    v7 = 247LL;
    goto LABEL_18;
  }
  v21.m128i_i64[0] = (__int64)L"duqib";
  v21.m128i_i64[1] = 5LL;
  v22.m128i_i64[0] = a3;
  v22.m128i_i32[2] = 0;
  v27 = v22;
  JsonBuilder::find<>(a3, &v22, (__int64)&v27, &v21);
  if ( !v22.m128i_i32[2] )
  {
    v7 = 251LL;
    goto LABEL_18;
  }
  v8 = (JsonValue *)(*(_QWORD *)v26.m128i_i64[0] + 4 * v6);
  if ( *((_BYTE *)v8 + 7) != 0xF5 )
  {
    v7 = 254LL;
    goto LABEL_18;
  }
  v9 = JsonValue::Data(v8, &v19);
  v10 = (unsigned __int64)v19 >> 1;
  v19 = 0;
  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v23.m128i_i64[0] + 4LL * v23.m128i_u32[2], &v19) )
  {
    v7 = 257LL;
    goto LABEL_18;
  }
  v20[0] = 0;
  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v22.m128i_i64[0] + 4 * v11, v20) )
  {
    v7 = 260LL;
    goto LABEL_18;
  }
  std::wstring::wstring(v28, v9, v10);
  v12 = v28;
  if ( v28[3] >= 8uLL )
    v12 = (_QWORD *)v28[0];
  v26.m128i_i64[0] = (__int64)v12;
  v26.m128i_i64[1] = v28[2];
  v27 = v26;
  v13 = Microsoft::Diagnostics::TenantManager::RegisterTenant(a1, &v27, v19, v20[0]);
  v24[0] = 15;
  v25 = v13;
  AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v14,
                   v15,
                   v16);
  v27 = *a2;
  Microsoft::Diagnostics::AgentManager::SendApiCompletionMessage(
    (__int64)AgentManager,
    (__int128 *)v27.m128i_i8,
    (__int64)v24);
  if ( (v13 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10D,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
  return v13;
}
