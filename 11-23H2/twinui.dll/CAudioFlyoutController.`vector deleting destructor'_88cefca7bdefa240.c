/*
 * XREFs of ??_ECAudioFlyoutController@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECAudioFlyoutController@@GBI@EAAPEAXI@Z
 * Callees:
 *     ??1CAudioFlyoutController@@EEAA@XZ
 */

CAudioFlyoutController *__fastcall CAudioFlyoutController::`vector deleting destructor'(
        CAudioFlyoutController *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char v4; // bl

  v4 = a2;
  CAudioFlyoutController::~CAudioFlyoutController(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
