/*
 * XREFs of PopAndFreeAlwaysW32ThreadLock
 * Callers:
 *     NtUserSystemParametersInfo
 *     xxxCreateThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall PopAndFreeAlwaysW32ThreadLock(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C028D558;
  if ( qword_1C028D558 )
  {
    return (__int64 (__fastcall *)(_QWORD))qword_1C028D558(a1);
  }
  return result;
}
