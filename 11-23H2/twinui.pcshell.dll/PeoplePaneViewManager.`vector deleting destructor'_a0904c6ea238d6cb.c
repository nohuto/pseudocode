/*
 * XREFs of ??_EPeoplePaneViewManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EPeoplePaneViewManager@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1PeoplePaneViewManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

PeoplePaneViewManager *__fastcall PeoplePaneViewManager::`vector deleting destructor'(
        PeoplePaneViewManager *this,
        char a2)
{
  PeoplePaneViewManager::~PeoplePaneViewManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
