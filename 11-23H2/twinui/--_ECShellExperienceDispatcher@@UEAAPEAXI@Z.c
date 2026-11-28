/*
 * XREFs of ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z @ 0x18014C32C
 * Callers:
 *     ??_ECShellExperienceDispatcher@@WFI@EAAPEAXI@Z @ 0x1800D7060 (--_ECShellExperienceDispatcher@@WFI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CShellExperienceDispatcher@@UEAA@XZ @ 0x18014BE68 (--1CShellExperienceDispatcher@@UEAA@XZ.c)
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
