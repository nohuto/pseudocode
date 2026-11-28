/*
 * XREFs of ??_GWinRTInAppBackHandler@@UEAAPEAXI@Z @ 0x18039C8A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1WinRTInAppBackHandler@@UEAA@XZ @ 0x18039C63C (--1WinRTInAppBackHandler@@UEAA@XZ.c)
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
