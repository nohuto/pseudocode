/*
 * XREFs of SleepstudyHelper_UnregisterComponent
 * Callers:
 *     HUBFDO_UnregisterSleepstudyBlockerReasons
 *     HUBPDO_EvtDeviceReleaseHardware
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 SleepstudyHelper_UnregisterComponent()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax

  v0 = 0;
  if ( qword_1C006DD38 )
  {
    v1 = qword_1C006DD38();
  }
  else
  {
    v1 = -1073741637;
  }
  if ( v1 != -1073741637 )
  {
    return v1;
  }
  return v0;
}
