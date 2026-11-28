/*
 * XREFs of ?ParseFromBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180255570
 * Callers:
 *     ?ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180259190 (-ParseFromBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCons.c)
 * Callees:
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800231F0 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800237B0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180023F50 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800249BC (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180025E40 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119590 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ?_from_value_loop@ScenarioTelemetryEventType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180255CA4 (-_from_value_loop@ScenarioTelemetryEventType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?value@?$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ @ 0x180255D10 (-value@-$optional@UValueTypePair@@@std@@QEGAAAEAUValueTypePair@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::ParseFromBinary(
        __int64 a1,
        __int64 *a2,
        __m128i *a3)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  char v8; // al
  __int64 v9; // r9
  char **v10; // rax
  __int64 v11; // rax
  __int64 v12; // r9
  _DWORD v13[4]; // [rsp+30h] [rbp-39h] BYREF
  __m128i v14; // [rsp+40h] [rbp-29h] BYREF
  __m128i pExceptionObject; // [rsp+50h] [rbp-19h] BYREF
  char *Src[2]; // [rsp+70h] [rbp+7h] BYREF
  __m128i si128; // [rsp+80h] [rbp+17h]

  v14 = *(__m128i *)&off_1803822F0;
  pExceptionObject = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&pExceptionObject, &v14, 0, a1 + 16);
  pExceptionObject = *(__m128i *)&off_180382300;
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v14, &pExceptionObject, 0, a1 + 48);
  LOBYTE(v13[0]) = 0;
  pExceptionObject = *(__m128i *)&off_1803822E0;
  v14 = *a3;
  LOBYTE(v6) = 0;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v14,
         &pExceptionObject,
         v6,
         v13) )
  {
    LOBYTE(v7) = v13[0];
    pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ScenarioTelemetryEventType::_from_value_loop(&v14, v7, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
    {
      v8 = byte_1803BA8A0[pExceptionObject.m128i_i64[1]];
      LOBYTE(v13[0]) = 1;
      BYTE1(v13[0]) = v8;
    }
    else
    {
      LOWORD(v13[0]) = 0;
    }
    if ( !LOBYTE(v13[0]) )
    {
      std::runtime_error::runtime_error(
        (std::runtime_error *)&pExceptionObject,
        "ScenarioTelemetryEventType::_from_integral: invalid argument");
      throw (std::runtime_error *)&pExceptionObject;
    }
    *(_BYTE *)(a1 + 80) = BYTE1(v13[0]);
  }
  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  pExceptionObject = *(__m128i *)&off_1803822C0;
  v14 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
         a2,
         (__int64)&v14,
         &pExceptionObject,
         1,
         (__int64)Src) )
  {
    pExceptionObject = *(__m128i *)&off_1803822D0;
    v14 = *a3;
    LOBYTE(v9) = 1;
    if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
           a2,
           (__int64)&v14,
           &pExceptionObject,
           v9,
           v13) )
    {
      v10 = (char **)std::optional<ValueTypePair>::value(a1 + 136);
      std::wstring::operator=(v10, Src);
      v11 = std::optional<ValueTypePair>::value(a1 + 136);
      *(_DWORD *)(v11 + 32) = v13[0];
    }
  }
  pExceptionObject = *(__m128i *)&off_1803822A0;
  v14 = *a3;
  LOBYTE(v9) = 1;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v14,
    &pExceptionObject,
    v9,
    (_DWORD *)(a1 + 184));
  pExceptionObject = *(__m128i *)&off_1803822B0;
  v14 = *a3;
  LOBYTE(v12) = 1;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v14,
    &pExceptionObject,
    v12,
    (_DWORD *)(a1 + 188));
  pExceptionObject = *(__m128i *)&off_180382280;
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
    a2,
    (__int64)&v14,
    &pExceptionObject,
    1,
    (_OWORD *)(a1 + 192));
  pExceptionObject = *(__m128i *)&off_180382290;
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v14,
    &pExceptionObject,
    1,
    (unsigned __int64 *)(a1 + 88));
  pExceptionObject = *(__m128i *)&off_180382260;
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v14,
    &pExceptionObject,
    1,
    (bool *)(a1 + 96));
  pExceptionObject = *(__m128i *)&off_180382270;
  v14 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v14,
    &pExceptionObject,
    1,
    (unsigned __int64 *)(a1 + 104));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
