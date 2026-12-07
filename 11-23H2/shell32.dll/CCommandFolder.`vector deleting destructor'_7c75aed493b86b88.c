/*
 * XREFs of ??_ECCommandFolder@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECCommandFolder@@GBI@EAAPEAXI@Z
 *     ??_ECCommandFolder@@GCI@EAAPEAXI@Z
 *     ?Release@CCommandFolder@@UEAAKXZ
 * Callees:
 *     ??1CCommandFolder@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCommandFolder *__fastcall CCommandFolder::`vector deleting destructor'(CCommandFolder *this, char a2)
{
  CCommandFolder::~CCommandFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
