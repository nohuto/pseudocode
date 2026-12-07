/*
 * XREFs of ??_ETabletModeController@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETabletModeController@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1TabletModeController@@UEAA@XZ
 */

TabletModeController *__fastcall TabletModeController::`vector deleting destructor'(
        TabletModeController *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  TabletModeController::~TabletModeController(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
