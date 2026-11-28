/*
 * XREFs of ??_EModalExperienceEventArgs@@EEAAPEAXI@Z @ 0x1802B53B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ModalExperienceEventArgs@@EEAA@XZ @ 0x1802B48FC (--1ModalExperienceEventArgs@@EEAA@XZ.c)
 */

ModalExperienceEventArgs *__fastcall ModalExperienceEventArgs::`vector deleting destructor'(
        ModalExperienceEventArgs *this,
        char a2)
{
  ModalExperienceEventArgs::~ModalExperienceEventArgs((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
