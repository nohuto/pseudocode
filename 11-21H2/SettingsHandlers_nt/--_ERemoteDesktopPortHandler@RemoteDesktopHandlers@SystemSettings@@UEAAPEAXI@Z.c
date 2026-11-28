/*
 * XREFs of ??_ERemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801D1290
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x1801D0B38 (--1RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::`vector deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::~RemoteDesktopPortHandler(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
