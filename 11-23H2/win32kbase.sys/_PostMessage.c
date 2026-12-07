/*
 * XREFs of _PostMessage
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall PostMessage(__int64 a1, __int64 a2))(_QWORD, _QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD); // rax

  result = qword_1C028D798;
  if ( qword_1C028D798 )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))qword_1C028D798(a1, a2, 0LL, 0LL);
  }
  return result;
}
