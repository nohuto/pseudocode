/*
 * XREFs of ApiSetEditionUnlinkAndFreeThreadPointerData
 * Callers:
 *     ?UpdateThreadPointerList@CTouchProcessor@@QEAAXPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionUnlinkAndFreeThreadPointerData(__int64 a1, __int64 a2))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028EA30;
  if ( qword_1C028EA30 )
  {
    result = (__int64 (*)(void))qword_1C028EA30();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028EA38;
      if ( qword_1C028EA38 )
      {
        return (__int64 (*)(void))qword_1C028EA38(a1, a2);
      }
    }
  }
  return result;
}
