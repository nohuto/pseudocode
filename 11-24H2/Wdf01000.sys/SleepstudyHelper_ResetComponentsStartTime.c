/*
 * XREFs of SleepstudyHelper_ResetComponentsStartTime
 * Callers:
 *     ?SleepStudyResetBlockersForD0@FxPkgPnp@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall SleepstudyHelper_ResetComponentsStartTime(SS_COMPONENT__ *Handle)
{
  if ( SleepstudyHelperRoutineBlock.ResetComponentsStartTime )
  {
    return SleepstudyHelperRoutineBlock.ResetComponentsStartTime(Handle);
  }
  else
  {
    return -1073741637;
  }
}
