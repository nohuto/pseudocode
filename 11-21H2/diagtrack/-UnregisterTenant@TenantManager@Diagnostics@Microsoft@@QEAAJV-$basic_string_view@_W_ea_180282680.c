/*
 * XREFs of ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVJsonBuilder@@@Z @ 0x180282680
 * Callers:
 *     _lambda_6794b0b183bc3dad03507fa69b2e7986_::operator() @ 0x180146368 (_lambda_6794b0b183bc3dad03507fa69b2e7986_--operator().c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180104B50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x180113FD4 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUApiCompletionMessage@23@@Z @ 0x1801E495C (-SendApiCompletionMessage@AgentManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180282504 (-UnregisterTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::UnregisterTenant(__int64 **a1, __m128i *a2, __int64 a3)
{
  __int64 v5; // rdx
  JsonValue *v6; // rcx
  char *v7; // rax
  _QWORD *v8; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Microsoft::Diagnostics::AgentManager *AgentManager; // rax
  unsigned int v15[4]; // [rsp+20h] [rbp-39h] BYREF
  __m128i v16; // [rsp+30h] [rbp-29h] BYREF
  __m128i v17; // [rsp+40h] [rbp-19h] BYREF
  __m128i v18; // [rsp+50h] [rbp-9h] BYREF
  __m128i v19; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v20[4]; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v19.m128i_i64[0] = (__int64)L"ikey";
  v19.m128i_i64[1] = 4LL;
  v16.m128i_i64[0] = a3;
  v16.m128i_i32[2] = 0;
  v18 = v16;
  JsonBuilder::find<>(a3, &v17, (__int64)&v18, &v19);
  if ( !v17.m128i_i32[2] )
  {
    v5 = 323LL;
LABEL_10:
    v9 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)0x8007000DLL);
    return v9;
  }
  v6 = (JsonValue *)(*(_QWORD *)v17.m128i_i64[0] + 4LL * v17.m128i_u32[2]);
  if ( *((_BYTE *)v6 + 7) != 0xF5 )
  {
    v5 = 326LL;
    goto LABEL_10;
  }
  v7 = JsonValue::Data(v6, v15);
  std::wstring::wstring(v20, v7, (unsigned __int64)v15[0] >> 1);
  v8 = v20;
  if ( v20[3] >= 8uLL )
    v8 = (_QWORD *)v20[0];
  v17.m128i_i64[0] = (__int64)v8;
  v17.m128i_i64[1] = v20[2];
  v18 = v17;
  v9 = Microsoft::Diagnostics::TenantManager::UnregisterTenant(a1, &v18);
  v16.m128i_i8[0] = 16;
  v16.m128i_i32[1] = v9;
  AgentManager = Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   v10,
                   v11,
                   v12);
  v18 = *a2;
  Microsoft::Diagnostics::AgentManager::SendApiCompletionMessage(
    (__int64)AgentManager,
    (__int128 *)v18.m128i_i8,
    (__int64)&v16);
  if ( (v9 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14F,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
      (const char *)v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  return v9;
}
