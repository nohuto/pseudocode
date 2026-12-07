/*
 * XREFs of ??_GApplicationContainerActivation@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationContainerActivation@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ApplicationContainerActivation *__fastcall ApplicationContainerActivation::`scalar deleting destructor'(
        ApplicationContainerActivation *this,
        char a2)
{
  ApplicationContainerActivation::~ApplicationContainerActivation((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
