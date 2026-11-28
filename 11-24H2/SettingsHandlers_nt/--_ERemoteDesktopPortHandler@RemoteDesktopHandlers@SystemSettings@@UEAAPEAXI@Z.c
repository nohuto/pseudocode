/*
 * XREFs of ??_ERemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180258D70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x180258988 (--1RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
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
