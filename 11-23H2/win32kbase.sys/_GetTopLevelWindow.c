/*
 * XREFs of _GetTopLevelWindow
 * Callers:
 *     NtUserSetAdditionalForegroundBoostProcesses
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall GetTopLevelWindow(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C028DEB0;
  if ( qword_1C028DEB0 )
  {
    return (__int64 (__fastcall *)(_QWORD))qword_1C028DEB0(a1);
  }
  return result;
}
