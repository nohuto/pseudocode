/*
 * XREFs of SleepstudyHelper_UnregisterComponent
 * Callers:
 *     ?SleepStudyRegisterBlockingComponents@FxPkgPnp@@QEAAJXZ
 *     ?SleepStudyStop@FxPkgPnp@@QEAAXXZ
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall SleepstudyHelper_UnregisterComponent(SS_COMPONENT__ *Handle)
{
  if ( SleepstudyHelperRoutineBlock.UnregisterComponent )
  {
    return SleepstudyHelperRoutineBlock.UnregisterComponent(Handle);
  }
  else
  {
    return -1073741637;
  }
}
