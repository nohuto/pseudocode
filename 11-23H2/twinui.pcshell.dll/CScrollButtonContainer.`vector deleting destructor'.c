/*
 * XREFs of ??_ECScrollButtonContainer@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CScrollButtonContainer@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CScrollButtonContainer *__fastcall CScrollButtonContainer::`vector deleting destructor'(
        CScrollButtonContainer *this,
        char a2)
{
  CScrollButtonContainer::~CScrollButtonContainer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
