/*
 * XREFs of ??$_Construct_in_place@UReadResult@Diagnostics@Microsoft@@U123@@std@@YAXAEAUReadResult@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x180311208
 * Callers:
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180017420 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA-AV-$optional@UReadResult@Diagnost.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::ReadResult,Microsoft::Diagnostics::ReadResult>(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::Diagnostics::ReadResult::ReadResult(a1, a2);
}
