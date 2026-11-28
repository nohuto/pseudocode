/*
 * XREFs of ??_GRemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180258D30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x1802588D8 (--1RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::`scalar deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this,
        char a2)
{
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::~RemoteDesktopNLAHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
