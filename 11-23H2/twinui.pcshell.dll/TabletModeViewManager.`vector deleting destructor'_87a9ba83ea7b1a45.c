/*
 * XREFs of ??_ETabletModeViewManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETabletModeViewManager@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1TabletModeViewManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TabletModeViewManager *__fastcall TabletModeViewManager::`vector deleting destructor'(
        TabletModeViewManager *this,
        char a2)
{
  TabletModeViewManager::~TabletModeViewManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
