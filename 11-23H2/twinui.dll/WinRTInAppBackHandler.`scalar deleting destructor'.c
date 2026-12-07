/*
 * XREFs of ??_GWinRTInAppBackHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1WinRTInAppBackHandler@@UEAA@XZ
 */

WinRTInAppBackHandler *__fastcall WinRTInAppBackHandler::`scalar deleting destructor'(
        WinRTInAppBackHandler *this,
        char a2)
{
  WinRTInAppBackHandler::~WinRTInAppBackHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
