/*
 * XREFs of ??_EModalExperienceDialog@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ModalExperienceDialog@@UEAA@XZ
 */

ModalExperienceDialog *__fastcall ModalExperienceDialog::`vector deleting destructor'(
        ModalExperienceDialog *this,
        char a2)
{
  ModalExperienceDialog::~ModalExperienceDialog(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
