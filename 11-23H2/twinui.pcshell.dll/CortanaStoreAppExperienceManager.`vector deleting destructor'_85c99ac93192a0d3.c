/*
 * XREFs of ??_ECortanaStoreAppExperienceManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECortanaStoreAppExperienceManager@@GDA@EAAPEAXI@Z
 * Callees:
 *     ??1CortanaStoreAppExperienceManager@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CortanaStoreAppExperienceManager *__fastcall CortanaStoreAppExperienceManager::`vector deleting destructor'(
        CortanaStoreAppExperienceManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CortanaStoreAppExperienceManager::~CortanaStoreAppExperienceManager(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
