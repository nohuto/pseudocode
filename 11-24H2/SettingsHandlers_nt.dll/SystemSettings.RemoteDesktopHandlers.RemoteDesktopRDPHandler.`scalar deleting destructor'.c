/*
 * XREFs of ??_GRemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::`scalar deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this,
        char a2)
{
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::~RemoteDesktopRDPHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
