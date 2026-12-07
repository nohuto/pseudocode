/*
 * XREFs of DxgkEngColorFillViaGDI
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall DxgkEngColorFillViaGDI(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C028C528;
  if ( qword_1C028C528 )
  {
    return (__int64 (__fastcall *)(_QWORD))qword_1C028C528(a1);
  }
  return result;
}
