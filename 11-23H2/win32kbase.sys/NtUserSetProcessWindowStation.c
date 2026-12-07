/*
 * XREFs of NtUserSetProcessWindowStation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

BOOL NtUserSetProcessWindowStation(HWINSTA WindowStationHandle)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( qword_1C028D378 && (int)qword_1C028D378() >= 0 )
  {
    if ( qword_1C028D380 )
    {
      return qword_1C028D380(WindowStationHandle);
    }
    else
    {
      return -1073741637;
    }
  }
  return v1;
}
