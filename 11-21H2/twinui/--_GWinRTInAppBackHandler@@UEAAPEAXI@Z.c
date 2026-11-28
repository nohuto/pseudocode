/*
 * XREFs of ??_GWinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x1803A0CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1WinRTInAppBackHandler@@UEAA@XZ @ 0x1803A0A60 (--1WinRTInAppBackHandler@@UEAA@XZ.c)
 */

WinRTInAppBackHandler *__fastcall WinRTInAppBackHandler::`scalar deleting destructor'(
        WinRTInAppBackHandler *this,
        char a2)
{
  WinRTInAppBackHandler::~WinRTInAppBackHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
