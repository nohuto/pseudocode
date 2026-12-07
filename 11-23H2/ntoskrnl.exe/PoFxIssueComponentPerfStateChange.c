/*
 * XREFs of PoFxIssueComponentPerfStateChange
 * Callers:
 *     <none>
 * Callees:
 *     PoFxIssueComponentPerfStateChangeMultiple
 */

void PoFxIssueComponentPerfStateChange(
        POHANDLE Handle,
        ULONG Flags,
        ULONG Component,
        PPO_FX_PERF_STATE_CHANGE PerfChange,
        PVOID Context)
{
  PoFxIssueComponentPerfStateChangeMultiple(Handle, Flags, Component, 1u, PerfChange, Context);
}
