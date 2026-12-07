/*
 * XREFs of IsEditionSetProcessWindowStationAtProcessInitSupported
 * Callers:
 *     ApiSetEditionSetProcessWindowStationAtProcessInit
 *     xxxCreateThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsEditionSetProcessWindowStationAtProcessInitSupported()
{
  if ( qword_1C028D340 )
  {
    return qword_1C028D340();
  }
  else
  {
    return 3221225659LL;
  }
}
