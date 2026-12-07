/*
 * XREFs of ApiSetEditionSendIMENotification
 * Callers:
 *     xxxInternalActivateKeyboardLayout
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionSendIMENotification(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E6E0;
  if ( qword_1C028E6E0 )
  {
    result = (__int64 (*)(void))qword_1C028E6E0();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E6E8;
      if ( qword_1C028E6E8 )
      {
        return (__int64 (*)(void))qword_1C028E6E8(a1, a2, a3, a4, a5);
      }
    }
  }
  return result;
}
