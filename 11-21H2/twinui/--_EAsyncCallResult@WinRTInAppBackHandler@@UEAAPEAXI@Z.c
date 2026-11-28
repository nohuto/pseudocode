/*
 * XREFs of ??_EAsyncCallResult@WinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x1803A0C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1AsyncCallResult@WinRTInAppBackHandler@@UEAA@XZ @ 0x1803A09D4 (--1AsyncCallResult@WinRTInAppBackHandler@@UEAA@XZ.c)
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
