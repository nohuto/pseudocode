/*
 * XREFs of DwmAsyncNotifyDisplayModeChange
 * Callers:
 *     UserNotifyDisplayChange
 *     xxxResetDisplayDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 DwmAsyncNotifyDisplayModeChange()
{
  if ( qword_1C028E178 )
  {
    return qword_1C028E178();
  }
  else
  {
    return 3221225659LL;
  }
}
