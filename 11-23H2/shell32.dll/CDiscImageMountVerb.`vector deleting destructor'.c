/*
 * XREFs of ??_ECDiscImageMountVerb@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDiscImageMountVerb@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDiscImageMountVerb *__fastcall CDiscImageMountVerb::`vector deleting destructor'(CDiscImageMountVerb *this, char a2)
{
  CDiscImageMountVerb::~CDiscImageMountVerb(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
