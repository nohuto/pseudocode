/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     AcpiDiagTraceAmliWatchdogTimeout
 *     AcpiDiagTraceRecordAmlEvaluationStatistics
 *     AcpiDiagTraceTemperatureTelemetry
 *     IrqTraceAffinityPolicy
 * Callees:
 *     <none>
 */

bool __fastcall tlgKeywordOn(__int64 a1)
{
  return (*(_QWORD *)(a1 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(a1 + 24) & 0x400000000000LL) == *(_QWORD *)(a1 + 24);
}
