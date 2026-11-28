/*
 * XREFs of ??_ETabletModeController@@UEAAPEAXI@Z @ 0x1803D6F9C
 * Callers:
 *     ??_ETabletModeController@@WCI@EAAPEAXI@Z @ 0x1800F4B60 (--_ETabletModeController@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TabletModeController@@UEAA@XZ @ 0x1803D6D98 (--1TabletModeController@@UEAA@XZ.c)
 */

TabletModeController *__fastcall TabletModeController::`vector deleting destructor'(
        TabletModeController *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  TabletModeController::~TabletModeController(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
