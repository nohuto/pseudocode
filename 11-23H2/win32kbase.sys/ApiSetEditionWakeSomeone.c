/*
 * XREFs of ApiSetEditionWakeSomeone
 * Callers:
 *     HandleDeferredInput
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionWakeSomeone(__int64 a1, __int64 a2, unsigned int a3, __int64 a4))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E3B8;
  if ( qword_1C028E3B8 )
  {
    result = (__int64 (*)(void))qword_1C028E3B8();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E3C0;
      if ( qword_1C028E3C0 )
      {
        return (__int64 (*)(void))qword_1C028E3C0(a1, a2, a3, a4);
      }
    }
  }
  return result;
}
