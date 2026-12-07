/*
 * XREFs of InbvRotateGuiBootDisplay
 * Callers:
 *     <none>
 * Callees:
 *     InbvAcquireLock
 *     InbvCheckDisplayOwnership
 *     InbvGetDisplayState
 *     InbvReleaseLock
 *     InbvReleaseResources
 *     KeDelayExecutionThread
 *     PsTerminateSystemThread
 *     RotBarUpdate
 */

void __fastcall InbvRotateGuiBootDisplay(PVOID StartContext)
{
  LARGE_INTEGER Interval; // [rsp+38h] [rbp+10h] BYREF

  Interval.QuadPart = -800000LL;
  do
  {
    KeDelayExecutionThread(0, 0, &Interval);
    InbvAcquireLock();
    if ( !(unsigned int)InbvGetDisplayState() && RotBarSelection == 1 )
    {
      RotBarUpdate();
    }
    InbvReleaseLock();
  }
  while ( InbvCheckDisplayOwnership() );
  InbvReleaseResources();
  PsTerminateSystemThread(0);
}
