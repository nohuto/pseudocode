/*
 * XREFs of ??_GTrayInfoTipAppInfo@SystemTray@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TrayInfoTipAppInfo@SystemTray@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemTray::TrayInfoTipAppInfo *__fastcall SystemTray::TrayInfoTipAppInfo::`scalar deleting destructor'(
        SystemTray::TrayInfoTipAppInfo *this,
        char a2)
{
  SystemTray::TrayInfoTipAppInfo::~TrayInfoTipAppInfo(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
