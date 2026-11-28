/*
 * XREFs of RtlLookupFunctionEntry @ 0x1800B221C
 * Callers:
 *     __report_gsfailure @ 0x1800B1E30 (__report_gsfailure.c)
 *     _invalid_parameter @ 0x1800B20E0 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PRUNTIME_FUNCTION __stdcall RtlLookupFunctionEntry(
        ULONG64 ControlPc,
        PULONG64 ImageBase,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  return __imp_RtlLookupFunctionEntry(ControlPc, ImageBase, HistoryTable);
}
