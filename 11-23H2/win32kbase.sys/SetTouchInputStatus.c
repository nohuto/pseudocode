/*
 * XREFs of SetTouchInputStatus
 * Callers:
 *     WritePointerDeviceSettings
 * Callees:
 *     <none>
 */

__int64 __fastcall SetTouchInputStatus(__int64 a1)
{
  bool v1; // bl
  __int64 result; // rax

  v1 = (_DWORD)a1 != 0;
  result = SGDGetUserSessionState(a1);
  *(_BYTE *)(result + 368) = v1;
  return result;
}
