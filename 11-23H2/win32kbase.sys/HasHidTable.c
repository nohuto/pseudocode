/*
 * XREFs of HasHidTable
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall HasHidTable(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C028D490;
  if ( qword_1C028D490 )
  {
    return (__int64 (__fastcall *)(_QWORD))qword_1C028D490(a1);
  }
  return result;
}
