/*
 * XREFs of ApiSetProcessHidRawInput
 * Callers:
 *     RIMOnAsyncPnpWorkNotification
 *     RIMProcessAnyPointerDeviceInput
 *     rimProcessHidInput
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IsProcessHidRawInputSupported
 */

__int64 (__fastcall *__fastcall ApiSetProcessHidRawInput(
        __int64 a1,
        __int64 a2,
        unsigned int a3))(_QWORD, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD); // rax

  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IsProcessHidRawInputSupported();
  if ( (int)result >= 0 )
  {
    result = qword_1C028E2A0;
    if ( qword_1C028E2A0 )
    {
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C028E2A0(a1, a2, a3);
    }
  }
  return result;
}
