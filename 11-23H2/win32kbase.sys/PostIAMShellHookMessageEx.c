/*
 * XREFs of PostIAMShellHookMessageEx
 * Callers:
 *     xxxResetDisplayDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall PostIAMShellHookMessageEx(__int64 a1, __int64 a2, __int64 a3))(_QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax

  result = qword_1C028DFA0;
  if ( qword_1C028DFA0 )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C028DFA0(a1, a2, a3);
  }
  return result;
}
