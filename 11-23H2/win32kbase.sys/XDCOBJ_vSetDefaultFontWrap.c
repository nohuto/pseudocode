/*
 * XREFs of XDCOBJ_vSetDefaultFontWrap
 * Callers:
 *     GreCreateDisplayDC
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall XDCOBJ_vSetDefaultFontWrap(__int64 a1, __int64 a2))(_QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax

  result = qword_1C028CAC0;
  if ( qword_1C028CAC0 )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD))qword_1C028CAC0(a1, a2);
  }
  return result;
}
