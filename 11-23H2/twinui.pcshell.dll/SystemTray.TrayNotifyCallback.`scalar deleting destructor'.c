/*
 * XREFs of ??_GTrayNotifyCallback@SystemTray@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TrayNotifyCallback@SystemTray@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

SystemTray::TrayNotifyCallback *__fastcall SystemTray::TrayNotifyCallback::`scalar deleting destructor'(
        SystemTray::TrayNotifyCallback *this,
        char a2)
{
  SystemTray::TrayNotifyCallback::~TrayNotifyCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
