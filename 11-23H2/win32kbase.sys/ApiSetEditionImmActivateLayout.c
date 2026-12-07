/*
 * XREFs of ApiSetEditionImmActivateLayout
 * Callers:
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionImmActivateLayout(__int64 a1, __int64 a2))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E6D0;
  if ( qword_1C028E6D0 )
  {
    result = (__int64 (*)(void))qword_1C028E6D0();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E6D8;
      if ( qword_1C028E6D8 )
      {
        return (__int64 (*)(void))qword_1C028E6D8(a1, a2);
      }
    }
  }
  return result;
}
