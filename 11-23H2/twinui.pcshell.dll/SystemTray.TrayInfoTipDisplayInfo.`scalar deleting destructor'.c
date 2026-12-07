/*
 * XREFs of ??_GTrayInfoTipDisplayInfo@SystemTray@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TrayInfoTipDisplayInfo@SystemTray@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemTray::TrayInfoTipDisplayInfo *__fastcall SystemTray::TrayInfoTipDisplayInfo::`scalar deleting destructor'(
        SystemTray::TrayInfoTipDisplayInfo *this,
        char a2)
{
  SystemTray::TrayInfoTipDisplayInfo::~TrayInfoTipDisplayInfo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
