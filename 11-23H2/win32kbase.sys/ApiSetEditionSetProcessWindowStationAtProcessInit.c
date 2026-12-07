/*
 * XREFs of ApiSetEditionSetProcessWindowStationAtProcessInit
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IsEditionSetProcessWindowStationAtProcessInitSupported
 */

__int64 __fastcall ApiSetEditionSetProcessWindowStationAtProcessInit(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( (int)IsEditionSetProcessWindowStationAtProcessInitSupported() >= 0 )
  {
    if ( qword_1C028D348 )
    {
      return (unsigned int)qword_1C028D348(a1, a2);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return v4;
}
