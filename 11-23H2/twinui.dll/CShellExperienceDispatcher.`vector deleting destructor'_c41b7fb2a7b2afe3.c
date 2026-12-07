/*
 * XREFs of ??_ECShellExperienceDispatcher@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECShellExperienceDispatcher@@WFI@EAAPEAXI@Z
 * Callees:
 *     ??1CShellExperienceDispatcher@@UEAA@XZ
 */

CShellExperienceDispatcher *__fastcall CShellExperienceDispatcher::`vector deleting destructor'(
        CShellExperienceDispatcher *this,
        char a2)
{
  CShellExperienceDispatcher::~CShellExperienceDispatcher(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
