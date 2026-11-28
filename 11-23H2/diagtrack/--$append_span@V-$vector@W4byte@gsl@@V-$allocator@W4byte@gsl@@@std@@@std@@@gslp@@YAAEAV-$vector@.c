/*
 * XREFs of ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18022E370
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800C33F0 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEvent@23@@Z @ 0x1802576D0 (-LogDerivedEventInfo@DerivedTelemetryEventDef@Diagnostics@Microsoft@@AEBAXAEBVAsimovSyntheticEve.c)
 *     ?DoCaptureState@AggregatedEventManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x180290290 (-DoCaptureState@AggregatedEventManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$insert@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@1@Z @ 0x180024230 (--$insert@V-$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@-$vector@W4byte@gsl@@V-$allocator@.c)
 */

__int64 *__fastcall gslp::append_span<std::vector<enum gsl::byte>>(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // xmm1_8
  __int64 v6; // r8
  __int128 v8; // [rsp+30h] [rbp-9h] BYREF
  __int64 v9; // [rsp+40h] [rbp+7h]
  __int128 v10; // [rsp+50h] [rbp+17h]
  __int64 v11; // [rsp+60h] [rbp+27h]
  __int128 v12; // [rsp+70h] [rbp+37h] BYREF
  __int64 v13; // [rsp+80h] [rbp+47h]
  __int64 v14; // [rsp+A0h] [rbp+67h] BYREF

  v2 = a2[1];
  v3 = *a2;
  *(_QWORD *)&v8 = v2;
  *((_QWORD *)&v8 + 1) = v2 + v3;
  v9 = v2 + v3;
  v5 = v2 + v3;
  *(_QWORD *)&v10 = v2;
  *((_QWORD *)&v10 + 1) = v2 + v3;
  v11 = v2;
  v6 = a1[1];
  v12 = v8;
  v13 = v5;
  v8 = v10;
  v9 = v11;
  std::vector<enum gsl::byte>::insert<gsl::details::span_iterator<enum gsl::byte const>,0>(
    a1,
    &v14,
    v6,
    (__int64)&v8,
    (__int64)&v12);
  return a1;
}
