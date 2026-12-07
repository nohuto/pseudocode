/*
 * XREFs of ??_GCredentialResetExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECredentialResetExperienceManager@@WDA@EAAPEAXI@Z
 * Callees:
 *     ??1CredentialResetExperienceManager@@UEAA@XZ
 */

CredentialResetExperienceManager *__fastcall CredentialResetExperienceManager::`scalar deleting destructor'(
        CredentialResetExperienceManager *this,
        struct wil::details::wnf_subscription_state_base *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CredentialResetExperienceManager::~CredentialResetExperienceManager(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
