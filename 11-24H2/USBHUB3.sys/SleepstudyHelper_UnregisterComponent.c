/*
 * XREFs of SleepstudyHelper_UnregisterComponent
 * Callers:
 *     HUBFDO_UnregisterSleepstudyBlockerReasons
 *     HUBPDO_EvtDeviceReleaseHardware
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 SleepstudyHelper_UnregisterComponent()
{
  if ( qword_14006FD48 )
  {
    return qword_14006FD48();
  }
  else
  {
    return 3221225659LL;
  }
}
