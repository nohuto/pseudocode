/*
 * XREFs of ?GetMeasureValueToken@DerivedTelemetryEventDef@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@XZ @ 0x180230C44
 * Callers:
 *     ?EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180155E18 (-EmitTransitionTelemetryEvents@ScenarioInst@Diagnostics@Microsoft@@AEAAXV-$shared_ptr@$$CBVTrans.c)
 *     ?LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEvent@23@@Z @ 0x1802576D0 (-LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEve.c)
 * Callees:
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x18022E46C (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 */

ValueTypePair *__fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::GetMeasureValueToken(
        __int64 a1,
        ValueTypePair *a2)
{
  ValueTypePair::ValueTypePair(a2, (const struct ValueTypePair *)(a1 + 224));
  return a2;
}
