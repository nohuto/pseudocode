/*
 * XREFs of PoFxIssueComponentPerfStateChangeMultiple
 * Callers:
 *     PoFxIssueComponentPerfStateChange
 * Callees:
 *     PopFxBugCheck
 *     PopFxIssueComponentPerfStateChanges
 */

void PoFxIssueComponentPerfStateChangeMultiple(
        POHANDLE Handle,
        ULONG Flags,
        ULONG Component,
        ULONG PerfChangesCount,
        PO_FX_PERF_STATE_CHANGE PerfChanges[],
        PVOID Context)
{
  if ( (Flags & 1) != 0 && KeGetCurrentIrql() >= 2u )
  {
    PopFxBugCheck(0x614uLL, (ULONG_PTR)Handle, Component, 1uLL);
  }
  if ( (Flags & 3) == 3 )
  {
    PopFxBugCheck(0x614uLL, (ULONG_PTR)Handle, Component, 1uLL);
  }
  if ( Component >= *((_DWORD *)Handle + 207) )
  {
    PopFxBugCheck(0x614uLL, (ULONG_PTR)Handle, Component, 2uLL);
  }
  PopFxIssueComponentPerfStateChanges(
    (ULONG_PTR)Handle,
    *(_QWORD *)(*((_QWORD *)Handle + 104) + 8LL * Component),
    Flags,
    PerfChangesCount,
    PerfChanges,
    (__int64)Context);
}
