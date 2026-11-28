/*
 * XREFs of ?ParseFromBinary@CacheTraceInfo@Diagnostics@Microsoft@@QEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802674D4
 * Callers:
 *     ?SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z @ 0x180267864 (-SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z.c)
 *     ?StartAgentTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x180268070 (-StartAgentTraces@TraceManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18002202C (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ??$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAU_GUID@@@Z @ 0x1800231F0 (--$DeserializeSimpleConvertTo@U_GUID@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBu.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800237B0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180023F50 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x1800249BC (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180025E40 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x180093E8C (-_from_integral@ScenarioDbObjectType@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x180093FE4 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA?AV123@G@Z @ 0x180104DC0 (-_from_integral@AotProbabilityLevel@Diagnostics@Microsoft@@SA-AV123@G@Z.c)
 */

char __fastcall Microsoft::Diagnostics::CacheTraceInfo::ParseFromBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int64 v7; // r9
  __int128 v8; // xmm1
  __int64 v9; // r9
  __int128 v10; // xmm1
  __int64 v11; // rdx
  __int64 v12; // r9
  __int128 v13; // xmm1
  __int64 v14; // r9
  __int128 v16; // [rsp+30h] [rbp-20h] BYREF
  __int128 v17; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 v18; // [rsp+70h] [rbp+20h] BYREF

  v17 = *a3;
  LOBYTE(a4) = 0;
  v16 = *(_OWORD *)&off_180380D10;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v17,
    &v16,
    a4,
    (_DWORD *)(a1 + 36));
  v16 = *a3;
  v17 = *(_OWORD *)&off_180380D00;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(a2, (__int64)&v16, &v17, 0, (bool *)a1);
  v16 = *a3;
  v17 = *(_OWORD *)&off_180380CF0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v16,
    &v17,
    0,
    (bool *)(a1 + 1));
  v16 = *a3;
  v17 = *(_OWORD *)&off_180380CE0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
    a2,
    (__int64)&v16,
    &v17,
    0,
    (bool *)(a1 + 2));
  LOBYTE(v7) = 0;
  v8 = *a3;
  v18 = 0;
  v16 = v8;
  v17 = *(_OWORD *)&off_180380D20;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
         a2,
         (__int64)&v16,
         &v17,
         v7,
         &v18) )
  {
    *(_WORD *)(a1 + 4) = *Microsoft::Diagnostics::AotProbabilityLevel::_from_integral((__int64)&v18, v18);
  }
  LOBYTE(v9) = 0;
  v10 = *a3;
  LOBYTE(v18) = 0;
  v16 = v10;
  v17 = *(_OWORD *)&off_180380D30;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)&v16,
         &v17,
         v9,
         &v18) )
  {
    LOBYTE(v11) = v18;
    *(_BYTE *)(a1 + 6) = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)&v18, v11);
  }
  v16 = *a3;
  v17 = *(_OWORD *)&off_180380D50;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v16,
    &v17,
    0,
    (unsigned __int64 *)(a1 + 8));
  LOBYTE(v12) = 0;
  v13 = *a3;
  v18 = 0;
  v16 = v13;
  v17 = *(_OWORD *)&off_180380D40;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
         a2,
         (__int64)&v16,
         &v17,
         v12,
         &v18) )
  {
    *(_WORD *)(a1 + 16) = *Microsoft::Diagnostics::ScenarioDbObjectType::_from_integral((__int64)&v18, v18);
  }
  v16 = *a3;
  v17 = *(_OWORD *)&off_180380D80;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
    a2,
    (__int64)&v16,
    &v17,
    0,
    (unsigned __int64 *)(a1 + 24));
  LOBYTE(v14) = 0;
  v16 = *a3;
  v17 = *(_OWORD *)&off_180380D70;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)&v16,
    &v17,
    v14,
    (_DWORD *)(a1 + 32));
  v16 = *a3;
  v17 = *(_OWORD *)&off_180380D60;
  return Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<_GUID>(
           a2,
           (__int64)&v16,
           &v17,
           0,
           (_OWORD *)(a1 + 40));
}
