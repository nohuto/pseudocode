/*
 * XREFs of HidpUnregisterSleepstudyBlockerReasons @ 0x1C001C280
 * Callers:
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1C000D5B0 (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpFdoRemoveDevice @ 0x1C0032B00 (HidpFdoRemoveDevice.c)
 * Callees:
 *     SleepstudyHelper_UnregisterComponent @ 0x1C0014950 (SleepstudyHelper_UnregisterComponent.c)
 */

__int64 __fastcall HidpUnregisterSleepstudyBlockerReasons(_QWORD *a1)
{
  __int64 result; // rax

  if ( a1[266] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[266] = 0LL;
  }
  if ( a1[267] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[267] = 0LL;
  }
  if ( a1[268] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[268] = 0LL;
  }
  if ( a1[269] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[269] = 0LL;
  }
  if ( a1[270] )
  {
    result = SleepstudyHelper_UnregisterComponent();
    a1[270] = 0LL;
  }
  return result;
}
