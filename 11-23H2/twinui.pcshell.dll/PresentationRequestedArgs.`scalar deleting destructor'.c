/*
 * XREFs of ??_GPresentationRequestedArgs@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1PresentationRequestedArgs@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PresentationRequestedArgs *__fastcall PresentationRequestedArgs::`scalar deleting destructor'(
        PresentationRequestedArgs *this,
        char a2)
{
  PresentationRequestedArgs::~PresentationRequestedArgs(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
