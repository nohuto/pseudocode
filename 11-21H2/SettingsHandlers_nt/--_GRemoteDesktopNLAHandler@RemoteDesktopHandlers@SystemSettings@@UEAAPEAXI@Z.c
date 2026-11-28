/*
 * XREFs of ??_GRemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x1801D1250
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ @ 0x1801D09C0 (--1RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *__fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::`scalar deleting destructor'(
        SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl

  v4 = a2;
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopNLAHandler::~RemoteDesktopNLAHandler(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
