/*
 * XREFs of ??$_Uninitialized_move@PEAV?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180249B78
 * Callers:
 *     ??$_Emplace_reallocate@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x18024990C (--$_Emplace_reallocate@V-$shared_ptr@$$CBVIScenarioTelemetryEventDef@Diagnostics@Microsoft@@@std.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x18027E7CC (--$_Emplace_reallocate@AEBV-$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@-$vector.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x18028EEA4 (--$_Emplace_reallocate@AEBV-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@-$ve.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VMarkupDimensionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VMarkupDimensionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18028EFB0 (--$_Emplace_reallocate@V-$shared_ptr@VMarkupDimensionDef@Diagnostics@Microsoft@@@std@@@-$vector@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 */

_QWORD *__fastcall std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::IDimensionDef> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IDimensionDef>>>(
        char *a1,
        char *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  signed __int64 v4; // r8

  v3 = a3;
  if ( a1 != a2 )
  {
    v4 = a1 - (char *)a3;
    do
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      *v3 = *(_QWORD *)((char *)v3 + v4);
      v3[1] = *(_QWORD *)((char *)v3 + v4 + 8);
      *(_QWORD *)((char *)v3 + v4) = 0LL;
      *(_QWORD *)((char *)v3 + v4 + 8) = 0LL;
      v3 += 2;
    }
    while ( (char *)v3 + v4 != a2 );
  }
  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
    (__int64)v3,
    (__int64)v3);
  return v3;
}
