/*
 * XREFs of ?ConvertScenarioDbObjectTypeToReadRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180157978
 * Callers:
 *     ?GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@23@_K@Z @ 0x1800C72B8 (-GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@.c)
 * Callees:
 *     ?IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18012196C (-IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18012198C (-IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18015BD84 (-IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTelemetryEvent@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18023AE78 (-IsTelemetryEvent@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18023AE88 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023AEA8 (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 */

__int16 *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToReadRefQuery(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int16 *v5; // r9
  __int16 v6; // ax
  unsigned __int16 v8; // dx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int16 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int16 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r10
  const char *v18; // r9
  _QWORD v19[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 == 1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x388,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x80070057LL,
      v19[0]);
  if ( Microsoft::Diagnostics::ScenariosSqliteTable::IsTrigger(a1, a3) )
  {
    v6 = 8;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsFilter(v4, v3) )
  {
    v6 = 15;
  }
  else if ( Microsoft::Diagnostics::ScenariosSqliteTable::IsAction(v9, v8) )
  {
    v6 = 22;
  }
  else if ( v12 == 41 )
  {
    v6 = 29;
  }
  else if ( v12 == 42 )
  {
    v6 = 36;
  }
  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v11, v10) )
  {
    v6 = 43;
  }
  else if ( v15 == 49 )
  {
    v6 = 50;
  }
  else
  {
    if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTelemetryEvent(v14, v13) )
    {
      v19[1] = v17;
      v19[0] = L"ConvertScenarioDbObjectTypeToReadRefQuery";
      Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v16, v19);
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x3AD,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        v18);
    }
    v6 = 57;
  }
  *v5 = v6;
  return v5;
}
