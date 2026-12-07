/*
 * XREFs of FreeProfileUserName
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall FreeProfileUserName(__int64 a1, __int64 a2))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  if ( a1 )
  {
    result = qword_1C028D558;
    if ( qword_1C028D558 )
    {
      return (__int64 (__fastcall *)(_QWORD))qword_1C028D558(a2);
    }
  }
  return result;
}
