/*
 * XREFs of ??_GDesktopBlueLightReductionManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDesktopBlueLightReductionManager@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1DesktopBlueLightReductionManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

DesktopBlueLightReductionManager *__fastcall DesktopBlueLightReductionManager::`scalar deleting destructor'(
        DesktopBlueLightReductionManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  DesktopBlueLightReductionManager::~DesktopBlueLightReductionManager(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
