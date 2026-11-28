/*
 * XREFs of ??_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x18039C2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1AsyncCallResult@WinRTInAppBackHandler@@UEAA@XZ @ 0x18039C040 (--1AsyncCallResult@WinRTInAppBackHandler@@UEAA@XZ.c)
 */

WinRTInAppBackHandler::AsyncCallResult *__fastcall WinRTInAppBackHandler::AsyncCallResult::`vector deleting destructor'(
        WinRTInAppBackHandler::AsyncCallResult *this,
        char a2)
{
  WinRTInAppBackHandler::AsyncCallResult::~AsyncCallResult(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
