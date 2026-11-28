/*
 * XREFs of ?Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@VScenarioTelemetryEventType@23@@Z @ 0x180254340
 * Callers:
 *     ?ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024D8F0 (-ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsi.c)
 *     ??$GetScenarioObjectByHash@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18024FA9C (--$GetScenarioObjectByHash@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@ScenarioObjectCac.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??0DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180253E04 (--0DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_6976d619b6b5514b78e6e14e390f6667_::operator() @ 0x180254008 (_lambda_6976d619b6b5514b78e6e14e390f6667_--operator().c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::Create(_QWORD *a1, char a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _DWORD *v5; // [rsp+50h] [rbp+18h]

  if ( a2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x30,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariotelemetryeventdef.cpp",
      (const char *)0x80070057LL);
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  else
  {
    v5 = operator new(0x148uLL);
    *(_OWORD *)v5 = 0LL;
    v5[2] = 1;
    v5[3] = 1;
    *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::DerivedTelemetryEventDef>::`vftable';
    Microsoft::Diagnostics::DerivedTelemetryEventDef::DerivedTelemetryEventDef((Microsoft::Diagnostics::DerivedTelemetryEventDef *)(v5 + 4));
    *a1 = v5 + 4;
    a1[1] = v5;
  }
  lambda_6976d619b6b5514b78e6e14e390f6667_::operator()();
  return a1;
}
