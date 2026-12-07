/*
 * XREFs of ??_EOOBEExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EOOBEExperienceManager@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1OOBEExperienceManager@@UEAA@XZ
 */

OOBEExperienceManager *__fastcall OOBEExperienceManager::`vector deleting destructor'(
        OOBEExperienceManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  OOBEExperienceManager::~OOBEExperienceManager(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
