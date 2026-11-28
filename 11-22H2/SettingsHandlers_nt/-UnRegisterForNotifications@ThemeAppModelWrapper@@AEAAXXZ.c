/*
 * XREFs of ?UnRegisterForNotifications@ThemeAppModelWrapper@@AEAAXXZ @ 0x180257288
 * Callers:
 *     ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x1800FD7E0 (-OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ.c)
 *     ??1ThemeAppModelWrapper@@QEAA@XZ @ 0x180253D60 (--1ThemeAppModelWrapper@@QEAA@XZ.c)
 * Callees:
 *     ??$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z @ 0x180253124 (--$AutoHandleCloseHKEY@PEAUHKEY__@@@Common@@YAXPEAUHKEY__@@@Z.c)
 */

void __fastcall ThemeAppModelWrapper::UnRegisterForNotifications(ThemeAppModelWrapper *this)
{
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v3; // rax

  if ( *((_BYTE *)this + 33) )
  {
    UnregisterWaitEx(*((HANDLE *)this + 5), (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    *((_QWORD *)this + 5) = 0LL;
    Common::AutoHandleCloseHKEY<HKEY__ *>(*((HKEY *)this + 7));
    *((_QWORD *)this + 7) = 0LL;
    *((_BYTE *)this + 33) = 0;
  }
  if ( *((_BYTE *)this + 32) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 1), 0LL);
    v3 = WindowsGetStringRawBuffer(*((HSTRING *)this + 2), 0LL);
    if ( (int)UnregisterNotification(L"AppExtension", v3, StringRawBuffer) >= 0 )
      *((_BYTE *)this + 32) = 0;
  }
}
