/*
 * XREFs of ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2AEA_K@Z @ 0x180289300
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801ED6C4 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x180021FD4 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180027D30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180089580 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x180094D94 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18013AC1C (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        unsigned __int64 *a5)
{
  __int64 v8; // r8
  const char *v9; // r9
  _QWORD *v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  unsigned __int64 v15; // r14
  int v16; // edx
  JsonBuilder *v17; // rsi
  unsigned int i; // ebx
  __int64 v19; // rcx
  unsigned __int64 Unchecked; // rax
  __int64 v21; // r8
  const char *v22; // r9
  char *v23; // rax
  __int64 v24; // r8
  __m128i v25; // [rsp+20h] [rbp-30h] BYREF
  __m128i v26; // [rsp+30h] [rbp-20h] BYREF
  __m128i v27; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v25.m128i_i64[1] = 4LL;
  v25.m128i_i64[0] = (__int64)L"time";
  JsonBuilder::find<>(a1, &v26, a2, &v25);
  if ( !v26.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C6,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007000DLL,
      v25.m128i_i32[0]);
  v10 = (_QWORD *)v26.m128i_i64[0];
  v11 = v26.m128i_u32[2];
  v12 = *(_QWORD *)v26.m128i_i64[0] + 4LL * v26.m128i_u32[2];
  if ( *(_BYTE *)(v12 + 7) != 0xFA )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C7,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL,
      v25.m128i_i32[0]);
  if ( *(_DWORD *)(*(_QWORD *)v26.m128i_i64[0] + 4LL * v26.m128i_u32[2] + 8) != 8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C8,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL,
      v25.m128i_i32[0]);
  if ( *(_DWORD *)(v12 + 8) == 8 )
    v13 = *(_QWORD *)JsonValue::Data((JsonValue *)v12, 0LL);
  else
    v13 = 0LL;
  if ( !a3 )
    return v13;
  *a5 = v13;
  v15 = Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v13,
          v8,
          v9);
  *(_QWORD *)JsonValue::Data((JsonValue *)(*v10 + 4 * v11), 0LL) = v15;
  if ( a4 )
  {
    v26.m128i_i32[2] &= v16;
    v26.m128i_i64[0] = a1;
    v27.m128i_i64[0] = (__int64)L"data";
    v27.m128i_i64[1] = 4LL;
    JsonBuilder::find<>(a1, &v25, (__int64)&v26, &v27);
    if ( v25.m128i_i32[2] )
    {
      JsonIterator::begin(&v25, &v27);
      v17 = (JsonBuilder *)v27.m128i_i64[0];
      for ( i = v27.m128i_u32[2];
            i != *((_DWORD *)JsonIterator::end((JsonBuilder **)&v25) + 2);
            i = JsonBuilder::NextIndex(v17, i) )
      {
        v19 = *(_QWORD *)v17 + 4LL * i;
        if ( *(_BYTE *)(v19 + 7) == 0xFA && *(_DWORD *)(*(_QWORD *)v17 + 4LL * i + 8) == 8 )
        {
          Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v19);
          Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            Unchecked,
            v21,
            v22);
          v23 = JsonValue::Data((JsonValue *)(*(_QWORD *)v17 + 4LL * i), 0LL);
          *(_QWORD *)v23 = v24;
        }
      }
    }
  }
  return v15;
}
