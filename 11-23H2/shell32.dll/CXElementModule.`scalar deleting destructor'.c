/*
 * XREFs of ??_GCXElementModule@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CXElementModule *__fastcall CXElementModule::`scalar deleting destructor'(CXElementModule *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
