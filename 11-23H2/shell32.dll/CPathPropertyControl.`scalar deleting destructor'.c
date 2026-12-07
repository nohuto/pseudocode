/*
 * XREFs of ??_GCPathPropertyControl@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECPathPropertyControl@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1CPathPropertyControl@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPathPropertyControl *__fastcall CPathPropertyControl::`scalar deleting destructor'(
        CPathPropertyControl *this,
        char a2)
{
  CPathPropertyControl::~CPathPropertyControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
