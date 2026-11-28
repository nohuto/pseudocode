/*
 * XREFs of ?LoadFromJson@ETWTriggerDef@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802AFBA4
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1802A8574 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18002642C (ConvertToJsonUInt_unsigned_long_.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180031AB0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x180031BB4 (ConvertToJsonUInt_unsigned_char_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800F1028 (-_from_integral@ETWTriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::LoadFromJson(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  JsonValue *v11; // rcx
  char *v12; // rax
  _QWORD *v13; // rax
  int v14; // [rsp+20h] [rbp-68h] BYREF
  __m128i v15; // [rsp+28h] [rbp-60h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-50h] BYREF
  __m128i v17; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v15.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_etwTriggerTypeJsonName;
  v15.m128i_i64[1] = 7LL;
  JsonBuilder::find<>(a2, (__int64)&v17, a3, &v15);
  if ( !v17.m128i_i32[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x216,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  LOBYTE(v14) = 0;
  if ( !ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v17.m128i_i64[0] + 4LL * v17.m128i_u32[2], &v14) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x219,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    return 2147944204LL;
  }
  LOBYTE(v7) = v14;
  *(_BYTE *)(a1 + 89) = *Microsoft::Diagnostics::ETWTriggerType::_from_integral((__int64)&v14, v7);
  v17.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_providerIdJsonName;
  v17.m128i_i64[1] = 10LL;
  JsonBuilder::find<>(a2, (__int64)&v15, a3, &v17);
  if ( !v15.m128i_i32[2] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x220,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007000DLL);
    return 2147942413LL;
  }
  v8 = *(_QWORD *)v15.m128i_i64[0] + 4LL * v15.m128i_u32[2];
  if ( *(_BYTE *)(v8 + 7) == 0xFB )
  {
    if ( *(_DWORD *)(v8 + 8) == 16 )
      v17 = *(__m128i *)JsonValue::Data((JsonValue *)v8, 0LL);
    else
      v17 = 0LL;
    *(__m128i *)(a1 + 56) = v17;
    v17.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_keywordsJsonName;
    v17.m128i_i64[1] = 8LL;
    JsonBuilder::find<>(a2, (__int64)&v15, a3, &v17);
    if ( !v15.m128i_i32[2] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x227,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    if ( !JsonImplementType<unsigned __int64>::ConvertTo(
            *(_QWORD *)v15.m128i_i64[0] + 4LL * v15.m128i_u32[2],
            (unsigned __int64 *)(a1 + 80),
            v9,
            v10) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x228,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
    v17.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_levelJsonName;
    v17.m128i_i64[1] = 5LL;
    JsonBuilder::find<>(a2, (__int64)&v15, a3, &v17);
    if ( !v15.m128i_i32[2] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22E,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    if ( !ConvertToJsonUInt_unsigned_char_(*(_QWORD *)v15.m128i_i64[0] + 4LL * v15.m128i_u32[2], (_BYTE *)(a1 + 88)) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x22F,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007070CLL);
      return 2147944204LL;
    }
    if ( !*(_BYTE *)(a1 + 89) )
    {
      v17.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventIdJsonName;
      v17.m128i_i64[1] = 2LL;
      JsonBuilder::find<>(a2, (__int64)&v15, a3, &v17);
      if ( !v15.m128i_i32[2] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x237,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v15.m128i_i64[0] + 4LL * v15.m128i_u32[2], (_DWORD *)(a1 + 72)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x238,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007070CLL);
        return 2147944204LL;
      }
      v17.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventVersionJsonName;
      v17.m128i_i64[1] = 3LL;
      JsonBuilder::find<>(a2, (__int64)&v15, a3, &v17);
      if ( !v15.m128i_i32[2] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23E,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007000DLL);
        return 2147942413LL;
      }
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v15.m128i_i64[0] + 4LL * v15.m128i_u32[2], (_DWORD *)(a1 + 76)) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23F,
          (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
          (const char *)0x8007070CLL);
        return 2147944204LL;
      }
      return 0LL;
    }
    v17.m128i_i64[0] = (__int64)Microsoft::Diagnostics::ETWTriggerDef::k_eventNameJsonName;
    v17.m128i_i64[1] = 4LL;
    JsonBuilder::find<>(a2, (__int64)&v15, a3, &v17);
    if ( !v15.m128i_i32[2] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x246,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        (const char *)0x8007000DLL);
      return 2147942413LL;
    }
    v11 = (JsonValue *)(*(_QWORD *)v15.m128i_i64[0] + 4LL * v15.m128i_u32[2]);
    if ( *((_BYTE *)v11 + 7) == 0xF5 )
    {
      v12 = JsonValue::Data(v11, &v16);
      v13 = std::wstring::wstring(&v17, v12, (unsigned __int64)v16 >> 1);
      std::wstring::operator=(a1 + 16, (__int64)v13);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v17);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x249,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    return 2147944204LL;
  }
  else
  {
    *(_OWORD *)(a1 + 56) = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x221,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
      (const char *)0x8007070CLL);
    return 2147944204LL;
  }
}
