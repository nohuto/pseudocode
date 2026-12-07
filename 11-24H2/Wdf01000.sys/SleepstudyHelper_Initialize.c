/*
 * XREFs of SleepstudyHelper_Initialize
 * Callers:
 *     ?SleepStudyEvaluateDripsConstraint@FxPkgPnp@@QEAAXE@Z
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall SleepstudyHelper_Initialize(SS_LIBRARY__ **InitializeHandle, void *Tag)
{
  NTSTATUS result; // eax

  result = RtlRunOnceExecuteOnce(&SleepstudyHelperInitializeRunOnce, SleepstudyHelperInitializeOnce, 0LL, 0LL);
  if ( result >= 0 )
  {
    if ( SleepstudyHelperRoutineBlock.Initialize )
    {
      return SleepstudyHelperRoutineBlock.Initialize(InitializeHandle, Tag);
    }
    else
    {
      return STATUS_NOT_SUPPORTED;
    }
  }
  return result;
}
