/*
 * XREFs of ApiSetEditionCloseWindowStationEntryPoint
 * Callers:
 *     NtUserCloseWindowStation
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionCloseWindowStationEntryPoint(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( qword_1C028D398 && (int)qword_1C028D398() >= 0 )
  {
    if ( qword_1C028D3A0 )
    {
      return (unsigned int)qword_1C028D3A0(a1);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return v1;
}
