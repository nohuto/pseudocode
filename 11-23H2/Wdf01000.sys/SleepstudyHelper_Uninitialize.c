/*
 * XREFs of SleepstudyHelper_Uninitialize
 * Callers:
 *     ?SleepStudyStop@FxPkgPnp@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall SleepstudyHelper_Uninitialize(SS_LIBRARY__ *InitializeHandle)
{
  if ( SleepstudyHelperRoutineBlock.Uninitialize )
  {
    SleepstudyHelperRoutineBlock.Uninitialize(InitializeHandle);
  }
}
