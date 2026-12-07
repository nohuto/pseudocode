/*
 * XREFs of ApiSetEditionRimDeviceReadNotification
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionRimDeviceReadNotification(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E358;
  if ( qword_1C028E358 )
  {
    result = (__int64 (*)(void))qword_1C028E358();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E360;
      if ( qword_1C028E360 )
      {
        return (__int64 (*)(void))qword_1C028E360(a1, a2, a3, a4);
      }
    }
  }
  return result;
}
