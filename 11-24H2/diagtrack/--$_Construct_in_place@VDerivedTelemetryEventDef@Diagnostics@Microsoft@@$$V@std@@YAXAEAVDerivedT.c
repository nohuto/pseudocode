/*
 * XREFs of ??$_Construct_in_place@VDerivedTelemetryEventDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVDerivedTelemetryEventDef@Diagnostics@Microsoft@@@Z @ 0x180294DE8
 * Callers:
 *     ?Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@VScenarioTelemetryEventType@23@@Z @ 0x1802952A8 (-Create@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIScenarioTelemetryE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::DerivedTelemetryEventDef,>(
        Microsoft::Diagnostics::DerivedTelemetryEventDef *a1)
{
  return Microsoft::Diagnostics::DerivedTelemetryEventDef::DerivedTelemetryEventDef(a1);
}
