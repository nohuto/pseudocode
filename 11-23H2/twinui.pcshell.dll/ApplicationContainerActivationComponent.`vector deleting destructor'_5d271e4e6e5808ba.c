/*
 * XREFs of ??_EApplicationContainerActivationComponent@@UEAAPEAXI@Z
 * Callers:
 *     ??_EApplicationContainerActivationComponent@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1ApplicationContainerActivationComponent@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ApplicationContainerActivationComponent *__fastcall ApplicationContainerActivationComponent::`vector deleting destructor'(
        ApplicationContainerActivationComponent *this,
        char a2)
{
  ApplicationContainerActivationComponent::~ApplicationContainerActivationComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
