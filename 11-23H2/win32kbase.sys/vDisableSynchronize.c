/*
 * XREFs of vDisableSynchronize
 * Callers:
 *     bDynamicModeChange
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall vDisableSynchronize(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C028CB00;
  if ( qword_1C028CB00 )
  {
    return (__int64 (__fastcall *)(_QWORD))qword_1C028CB00(a1);
  }
  return result;
}
