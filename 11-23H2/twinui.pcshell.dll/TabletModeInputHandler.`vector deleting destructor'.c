/*
 * XREFs of ??_ETabletModeInputHandler@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TabletModeInputHandler@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TabletModeInputHandler *__fastcall TabletModeInputHandler::`vector deleting destructor'(
        TabletModeInputHandler *this,
        char a2)
{
  TabletModeInputHandler::~TabletModeInputHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
