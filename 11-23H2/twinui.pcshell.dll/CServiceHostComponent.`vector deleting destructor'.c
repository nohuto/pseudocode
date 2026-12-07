/*
 * XREFs of ??_ECServiceHostComponent@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CServiceHostComponent@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CServiceHostComponent *__fastcall CServiceHostComponent::`vector deleting destructor'(
        CServiceHostComponent *this,
        char a2)
{
  CServiceHostComponent::~CServiceHostComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
