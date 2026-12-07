/*
 * XREFs of GetDesktopView
 * Callers:
 *     ?IsHotKey@@YAPEAUtagHOTKEY@@II@Z
 *     _MapDesktopObject
 *     NtUserDwmValidateWindow
 *     NtUserPostThreadMessage
 *     UserCommitDesktopMemory
 * Callees:
 *     <none>
 */

_QWORD *__fastcall GetDesktopView(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  for ( result = *(_QWORD **)(a1 + 704); result && result[1] != a2; result = (_QWORD *)*result )
  {
    ;
  }
  return result;
}
