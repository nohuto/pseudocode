/*
 * XREFs of ??_ERemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801CE8D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x1801D0D84 (--1RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::`vector deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler *this,
        char a2)
{
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::~RemoteDesktopSleepHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
