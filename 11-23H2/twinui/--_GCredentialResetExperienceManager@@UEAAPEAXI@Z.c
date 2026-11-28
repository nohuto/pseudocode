/*
 * XREFs of ??_GCredentialResetExperienceManager@@UEAAPEAXI@Z @ 0x180085BA4
 * Callers:
 *     ??_ECredentialResetExperienceManager@@WDA@EAAPEAXI@Z @ 0x1800EBD30 (--_ECredentialResetExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CredentialResetExperienceManager@@UEAA@XZ @ 0x180085C24 (--1CredentialResetExperienceManager@@UEAA@XZ.c)
 */

CredentialResetExperienceManager *__fastcall CredentialResetExperienceManager::`scalar deleting destructor'(
        CredentialResetExperienceManager *this,
        char a2)
{
  CredentialResetExperienceManager::~CredentialResetExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
