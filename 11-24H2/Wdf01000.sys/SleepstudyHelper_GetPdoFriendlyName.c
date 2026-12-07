/*
 * XREFs of SleepstudyHelper_GetPdoFriendlyName
 * Callers:
 *     ?SleepStudyRegisterBlockingComponents@FxPkgPnp@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall SleepstudyHelper_GetPdoFriendlyName(_DEVICE_OBJECT *Pdo, _UNICODE_STRING *FriendlyName)
{
  if ( SleepstudyHelperRoutineBlock.GetPdoFriendlyName )
  {
    return SleepstudyHelperRoutineBlock.GetPdoFriendlyName(Pdo, FriendlyName);
  }
  else
  {
    return -1073741637;
  }
}
