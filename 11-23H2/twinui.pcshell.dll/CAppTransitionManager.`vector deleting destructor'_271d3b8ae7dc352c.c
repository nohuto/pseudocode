/*
 * XREFs of ??_ECAppTransitionManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAppTransitionManager@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CAppTransitionManager@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CAppTransitionManager *__fastcall CAppTransitionManager::`vector deleting destructor'(
        CAppTransitionManager *this,
        char a2)
{
  CAppTransitionManager::~CAppTransitionManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
