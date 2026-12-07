/*
 * XREFs of PopW32ThreadLock
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall PopW32ThreadLock(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C028D460;
  if ( qword_1C028D460 )
  {
    return (__int64 (__fastcall *)(_QWORD))qword_1C028D460(a1);
  }
  return result;
}
