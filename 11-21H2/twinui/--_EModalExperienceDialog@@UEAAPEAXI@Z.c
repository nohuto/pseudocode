/*
 * XREFs of ??_EModalExperienceDialog@@UEAAPEAXI@Z @ 0x1802B5370
 * Callers:
 *     <none>
 * Callees:
 *     ??1ModalExperienceDialog@@UEAA@XZ @ 0x1802B487C (--1ModalExperienceDialog@@UEAA@XZ.c)
 */

ModalExperienceDialog *__fastcall ModalExperienceDialog::`vector deleting destructor'(
        ModalExperienceDialog *this,
        char a2)
{
  ModalExperienceDialog::~ModalExperienceDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
