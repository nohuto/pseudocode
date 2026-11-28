/*
 * XREFs of ??_GCShellExperienceManagerFactory@@UEAAPEAXI@Z @ 0x1800120C4
 * Callers:
 *     ??_ECShellExperienceManagerFactory@@WDA@EAAPEAXI@Z @ 0x1800C9E30 (--_ECShellExperienceManagerFactory@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellExperienceManagerFactory@@UEAA@XZ @ 0x180012104 (--1CShellExperienceManagerFactory@@UEAA@XZ.c)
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
