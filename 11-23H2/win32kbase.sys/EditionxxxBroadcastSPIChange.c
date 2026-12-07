/*
 * XREFs of EditionxxxBroadcastSPIChange
 * Callers:
 *     UnpackMouseSettings
 *     UnpackPenSettings
 *     UnpackTouchpadSettings
 *     xxxSystemParametersInfo
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall EditionxxxBroadcastSPIChange(__int64 a1))(_QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax

  result = qword_1C028DD50;
  if ( qword_1C028DD50 )
  {
    return (__int64 (__fastcall *)(_QWORD, _QWORD))qword_1C028DD50(a1, 0LL);
  }
  return result;
}
