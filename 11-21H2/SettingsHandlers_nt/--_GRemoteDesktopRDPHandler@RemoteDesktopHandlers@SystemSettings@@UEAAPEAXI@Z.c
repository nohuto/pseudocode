/*
 * XREFs of ??_GRemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801D12D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x1801D0C64 (--1RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::`scalar deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *this,
        struct wil::details::registry_watcher_state *a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = (char)a2;
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::~RemoteDesktopRDPHandler(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
