/*
 * XREFs of ??_GApplicationContainerActivationPolicy@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationContainerActivationPolicy@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ApplicationContainerActivationPolicy *__fastcall ApplicationContainerActivationPolicy::`scalar deleting destructor'(
        ApplicationContainerActivationPolicy *this,
        char a2)
{
  ApplicationContainerActivationPolicy::~ApplicationContainerActivationPolicy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
