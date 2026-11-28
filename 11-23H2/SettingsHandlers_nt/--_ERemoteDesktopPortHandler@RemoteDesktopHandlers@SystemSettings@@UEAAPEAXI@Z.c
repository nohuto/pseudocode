/*
 * XREFs of ??_ERemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1802044C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x180203ED8 (--1RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::`vector deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *this,
        char a2)
{
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::~RemoteDesktopPortHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
