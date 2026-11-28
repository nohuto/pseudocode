/*
 * XREFs of ?ConvertScenarioDbObjectTypeToDeleteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x18015A074
 * Callers:
 *     ?DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x1800C6DE0 (-DeleteObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 * Callees:
 *     ?IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18012196C (-IsTrigger@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18012198C (-IsAction@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18015BD84 (-IsFilter@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTelemetryEvent@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18023AE78 (-IsTelemetryEvent@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18023AE88 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023AEA8 (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 */

__int16 *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToDeleteQuery(
        __int64 a1,
        __int16 *a2,
        unsigned __int16 a3)
{
  __int16 *v3; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int16 v7; // ax
  unsigned __int16 v8; // dx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int16 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int16 v15; // r8
  __int64 v16; // rcx
  const char *v17; // r9
  _QWORD v18[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a2;
  if ( a3 == 1 )
  {
    *a2 = 4;
  }
  else
  {
    if ( Microsoft::Diagnostics::ScenariosSqliteTable::IsTrigger(a1, a3) )
    {
      v7 = 11;
    }
    else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsFilter(v6, v5) )
    {
      v7 = 18;
    }
    else if ( Microsoft::Diagnostics::ScenariosSqliteTable::IsAction(v9, v8) )
    {
      v7 = 25;
    }
    else if ( v12 == 41 )
    {
      v7 = 32;
    }
    else if ( v12 == 42 )
    {
      v7 = 39;
    }
    else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(v11, v10) )
    {
      v7 = 46;
    }
    else if ( v15 == 49 )
    {
      v7 = 53;
    }
    else
    {
      if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTelemetryEvent(v14, v13) )
      {
        v18[1] = 40LL;
        v18[0] = L"ConvertScenarioDbObjectTypeToDeleteQuery";
        Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v16, v18);
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x44F,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          v17);
      }
      v7 = 60;
    }
    *v3 = v7;
  }
  return v3;
}
