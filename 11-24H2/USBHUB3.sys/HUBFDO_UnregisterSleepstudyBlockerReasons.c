/*
 * XREFs of HUBFDO_UnregisterSleepstudyBlockerReasons
 * Callers:
 *     HUBFDO_EvtDeviceReleaseHardware
 *     HUBFDO_RegisterSleepstudyBlockerReasons
 * Callees:
 *     SleepstudyHelper_UnregisterComponent
 */

__int64 __fastcall HUBFDO_UnregisterSleepstudyBlockerReasons(_QWORD *a1)
{
  __int64 result; // rax

  if ( a1[329] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[329] = 0LL;
  }
  if ( a1[330] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[330] = 0LL;
  }
  if ( a1[331] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[331] = 0LL;
  }
  return result;
}
