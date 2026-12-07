/*
 * XREFs of ??_EModalExperienceEventArgs@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ModalExperienceEventArgs@@EEAA@XZ
 */

ModalExperienceEventArgs *__fastcall ModalExperienceEventArgs::`vector deleting destructor'(
        ModalExperienceEventArgs *this,
        char a2)
{
  ModalExperienceEventArgs::~ModalExperienceEventArgs((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
