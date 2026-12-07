/*
 * XREFs of SleepstudyHelper_UnregisterComponent
 * Callers:
 *     Controller_WdfEvtDeviceReleaseHardware
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 SleepstudyHelper_UnregisterComponent()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax

  v0 = 0;
  if ( qword_1C0066B18 )
  {
    v1 = qword_1C0066B18();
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
