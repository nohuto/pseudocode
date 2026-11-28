/*
 * XREFs of ??_GCShellExperienceManagerFactory@@UEAAPEAXI@Z @ 0x18008D6D0
 * Callers:
 *     ??_ECShellExperienceManagerFactory@@WDA@EAAPEAXI@Z @ 0x1800E5D00 (--_ECShellExperienceManagerFactory@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellExperienceManagerFactory@@UEAA@XZ @ 0x18008D710 (--1CShellExperienceManagerFactory@@UEAA@XZ.c)
 */

CShellExperienceManagerFactory *__fastcall CShellExperienceManagerFactory::`scalar deleting destructor'(
        CShellExperienceManagerFactory *this,
        char a2)
{
  CShellExperienceManagerFactory::~CShellExperienceManagerFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
