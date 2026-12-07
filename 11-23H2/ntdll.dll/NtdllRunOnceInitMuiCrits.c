/*
 * XREFs of NtdllRunOnceInitMuiCrits
 * Callers:
 *     <none>
 * Callees:
 *     RtlInitializeCriticalSection
 */

__int64 __fastcall NtdllRunOnceInitMuiCrits(PRTL_RUN_ONCE RunOnce, PRTL_CRITICAL_SECTION *Parameter, PVOID *Context)
{
  RtlInitializeCriticalSection(*Parameter);
  return 1LL;
}
