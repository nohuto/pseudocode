/*
 * XREFs of ??_GCHostedApplicationActivationManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHostedApplicationActivationManager@@EEAA@XZ
 */

CHostedApplicationActivationManager *__fastcall CHostedApplicationActivationManager::`scalar deleting destructor'(
        CHostedApplicationActivationManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CHostedApplicationActivationManager::~CHostedApplicationActivationManager(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
