/*
 * XREFs of ?GetEventTimestampFromJson@ETWConsumer@Diagnostics@Microsoft@@SA_KAEAVJsonBuilder@@VJsonConstIterator@@_N2@Z @ 0x18014742C
 * Callers:
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801E1F34 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180038750 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18007FCA8 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094210 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?end@JsonIterator@@QEBA?AV1@XZ @ 0x1800E3304 (-end@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800E3BA0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?begin@JsonIterator@@QEBA?AV1@XZ @ 0x1800FF650 (-begin@JsonIterator@@QEBA-AV1@XZ.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180104B50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::ETWConsumer::GetEventTimestampFromJson(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4)
{
  _QWORD *v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  char *v11; // r14
  JsonBuilder *v13; // rsi
  unsigned int i; // ebx
  __int64 v15; // rcx
  unsigned __int64 Unchecked; // rax
  char *v17; // rax
  __int64 v18; // r8
  __m128i v19; // [rsp+20h] [rbp-30h] BYREF
  __m128i v20; // [rsp+30h] [rbp-20h] BYREF
  __m128i v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v19.m128i_i64[1] = 4LL;
  v19.m128i_i64[0] = (__int64)L"time";
  JsonBuilder::find<>(a1, &v20, a2, &v19);
  if ( !v20.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x919,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007000DLL,
      v19.m128i_i32[0]);
  v7 = (_QWORD *)v20.m128i_i64[0];
  v8 = v20.m128i_u32[2];
  v9 = *(_QWORD *)v20.m128i_i64[0] + 4LL * v20.m128i_u32[2];
  if ( *(_BYTE *)(v9 + 7) != 0xFA )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x91A,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL,
      v19.m128i_i32[0]);
  if ( *(_DWORD *)(*(_QWORD *)v20.m128i_i64[0] + 4LL * v20.m128i_u32[2] + 8) != 8 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x91B,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      (const char *)0x8007070CLL,
      v19.m128i_i32[0]);
  if ( *(_DWORD *)(v9 + 8) == 8 )
    v10 = *(_QWORD *)(v9 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v9 + 4) & 0xFFFFFF) + 15) >> 2));
  else
    v10 = 0LL;
  if ( !a3 )
    return (char *)v10;
  v11 = Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v10);
  *(_QWORD *)(*v7 + 4 * v8 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*v7 + 4 * v8 + 4) & 0xFFFFFF) + 15) >> 2)) = v11;
  if ( a4 )
  {
    v20.m128i_i32[2] = 0;
    v20.m128i_i64[0] = a1;
    v21.m128i_i64[0] = (__int64)L"data";
    v21.m128i_i64[1] = 4LL;
    JsonBuilder::find<>(a1, &v19, (__int64)&v20, &v21);
    if ( v19.m128i_i32[2] )
    {
      JsonIterator::begin(&v19, &v21);
      v13 = (JsonBuilder *)v21.m128i_i64[0];
      for ( i = v21.m128i_u32[2];
            i != *((_DWORD *)JsonIterator::end((JsonBuilder **)&v19) + 2);
            i = JsonBuilder::NextIndex(v13, i) )
      {
        v15 = *(_QWORD *)v13 + 4LL * i;
        if ( *(_BYTE *)(v15 + 7) == 0xFA && *(_DWORD *)(*(_QWORD *)v13 + 4LL * i + 8) == 8 )
        {
          Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v15);
          Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            Unchecked);
          v17 = JsonValue::Data((JsonValue *)(*(_QWORD *)v13 + 4LL * i), 0LL);
          *(_QWORD *)v17 = v18;
        }
      }
    }
  }
  return v11;
}
