/*
 * XREFs of ApiSetEditionOverrideUserTouchGestureSettings
 * Callers:
 *     ReadPointerDeviceSettings
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionOverrideUserTouchGestureSettings(__int64 a1, __int64 a2))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028EDE8;
  if ( qword_1C028EDE8 )
  {
    result = (__int64 (*)(void))qword_1C028EDE8();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028EDF0;
      if ( qword_1C028EDF0 )
      {
        return (__int64 (*)(void))qword_1C028EDF0(a1, a2);
      }
    }
  }
  return result;
}
