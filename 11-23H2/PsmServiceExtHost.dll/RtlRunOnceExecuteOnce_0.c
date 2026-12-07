/*
 * XREFs of RtlRunOnceExecuteOnce_0
 * Callers:
 *     RtlpQueryDiskSpeedPolicy
 *     RtlQueryResourcePolicy
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS RtlRunOnceExecuteOnce_0(PRTL_RUN_ONCE RunOnce, PRTL_RUN_ONCE_INIT_FN InitFn, PVOID Parameter, PVOID *Context)
{
  return RtlRunOnceExecuteOnce(RunOnce, InitFn, Parameter, Context);
}
