/*
 * XREFs of _xxxUserChangeDisplaySettings_::_2_::_AUTO_KM::__AUTO_KM
 * Callers:
 *     xxxUserChangeDisplaySettings
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall xxxUserChangeDisplaySettings_::_2_::_AUTO_KM::__AUTO_KM(_QWORD *a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  if ( a1[4] )
  {
    result = qword_1C028D558;
    if ( qword_1C028D558 )
    {
      result = (__int64 (__fastcall *)(_QWORD))qword_1C028D558(a1 + 5);
    }
  }
  if ( *a1 )
  {
    result = qword_1C028D558;
    if ( qword_1C028D558 )
    {
      return (__int64 (__fastcall *)(_QWORD))qword_1C028D558(a1 + 1);
    }
  }
  return result;
}
