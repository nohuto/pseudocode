/*
 * XREFs of ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x18011E96C
 * Callers:
 *     ??_ECShellExperienceDispatcher@@WFI@EAAPEAXI@Z @ 0x1800BB0B0 (--_ECShellExperienceDispatcher@@WFI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellExperienceDispatcher@@UEAA@XZ @ 0x18011E690 (--1CShellExperienceDispatcher@@UEAA@XZ.c)
 */

CShellExperienceDispatcher *__fastcall CShellExperienceDispatcher::`vector deleting destructor'(
        CShellExperienceDispatcher *this,
        char a2)
{
  CShellExperienceDispatcher::~CShellExperienceDispatcher(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
