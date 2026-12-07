/*
 * XREFs of xxxWindowEvent
 * Callers:
 *     ?xxxLoadKeyboardLayoutEx@@YAPEAUHKL__@@PEAUtagWINDOWSTATION@@PEAXPEAU1@IIPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGII@Z
 *     xxxDestroyThreadInfo
 *     xxxInternalActivateKeyboardLayout
 *     xxxUpdateGlobalsAndSendKeyEvent
 *     zzzDestroyQueue
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (__fastcall *__fastcall xxxWindowEvent(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C028D598;
  if ( qword_1C028D598 )
  {
    return (__int64 (__fastcall *)(_QWORD))qword_1C028D598(a1);
  }
  return result;
}
