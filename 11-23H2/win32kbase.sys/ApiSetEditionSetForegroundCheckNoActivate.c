/*
 * XREFs of ApiSetEditionSetForegroundCheckNoActivate
 * Callers:
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetEditionSetForegroundCheckNoActivate(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( qword_1C028E500 && (int)qword_1C028E500() >= 0 )
  {
    if ( qword_1C028E508 )
    {
      return (unsigned int)qword_1C028E508(a1);
    }
    else
    {
      return 0;
    }
  }
  return v2;
}
