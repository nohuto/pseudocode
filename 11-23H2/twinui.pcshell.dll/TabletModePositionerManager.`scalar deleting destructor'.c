/*
 * XREFs of ??_GTabletModePositionerManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETabletModePositionerManager@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1TabletModePositionerManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TabletModePositionerManager *__fastcall TabletModePositionerManager::`scalar deleting destructor'(
        TabletModePositionerManager *this,
        char a2)
{
  TabletModePositionerManager::~TabletModePositionerManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
