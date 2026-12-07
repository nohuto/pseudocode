/*
 * XREFs of SetPointer
 * Callers:
 *     PowerOnMonitor
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall SetPointer(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C028D9E8;
  if ( qword_1C028D9E8 )
  {
    return (__int64 (__fastcall *)(_QWORD))qword_1C028D9E8(a1);
  }
  return result;
}
