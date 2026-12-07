/*
 * XREFs of SleepstudyHelper_GenerateGuid
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 SleepstudyHelper_GenerateGuid()
{
  if ( qword_14006FD40 )
  {
    return qword_14006FD40();
  }
  else
  {
    return 3221225659LL;
  }
}
