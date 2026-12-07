/*
 * XREFs of ApiSetPostPointerEventMessage
 * Callers:
 *     rimNotifyPointerDeviceChangeClients
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetPostPointerEventMessage(__int64 a1, __int64 a2, __int64 a3))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E2E8;
  if ( qword_1C028E2E8 )
  {
    result = (__int64 (*)(void))qword_1C028E2E8();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E2F0;
      if ( qword_1C028E2F0 )
      {
        return (__int64 (*)(void))qword_1C028E2F0(a1, 568LL, a3, 1LL);
      }
    }
  }
  return result;
}
