/*
 * XREFs of ??_GTabletModePositioner@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETabletModePositioner@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1TabletModePositioner@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TabletModePositioner *__fastcall TabletModePositioner::`scalar deleting destructor'(
        TabletModePositioner *this,
        char a2)
{
  TabletModePositioner::~TabletModePositioner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
