/*
 * XREFs of ??_ECFolder@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFolder@@GCI@EAAPEAXI@Z
 *     ??_ECFolder@@GFA@EAAPEAXI@Z
 *     ?Release@CFolder@@UEAAKXZ
 * Callees:
 *     ??1CFolder@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CFolder *__fastcall CFolder::`vector deleting destructor'(CFolder *this, char a2)
{
  CFolder::~CFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
