/*
 * XREFs of IsDwmAsyncNotifyDisplayModeChangeSupported
 * Callers:
 *     UserNotifyDisplayChange
 *     xxxResetDisplayDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsDwmAsyncNotifyDisplayModeChangeSupported()
{
  if ( qword_1C028E170 )
  {
    return qword_1C028E170();
  }
  else
  {
    return 3221225659LL;
  }
}
