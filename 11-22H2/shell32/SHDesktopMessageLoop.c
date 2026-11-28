/*
 * XREFs of SHDesktopMessageLoop @ 0x180093D40
 * Callers:
 *     <none>
 * Callees:
 *     UninitializeSyncStatusCache @ 0x180093C74 (UninitializeSyncStatusCache.c)
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x180093DEC (-FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z.c)
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x180093E50 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x180093FA0 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     IconCacheSave @ 0x180094044 (IconCacheSave.c)
 */

__int64 __fastcall SHDesktopMessageLoop(CDesktopBrowser *this)
{
  unsigned int v1; // edi
  HWND v3; // rcx

  v1 = 0;
  if ( this )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 35);
    FriendlySetForegroundWindow(*((HWND *)this + 18));
    SHChangeNotifyRegisterThread(SCNRT_ENABLE);
    CDesktopBrowser::_MessageLoop(this);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    IconCacheSave();
    CPrivateProfileCache_Save();
    UninitializeSyncStatusCache();
    v3 = (HWND)*((_QWORD *)this + 18);
    if ( v3 )
      DestroyWindow(v3);
    CDesktopBrowser::Release(this);
    OleUninitialize();
  }
  LOBYTE(v1) = this != 0LL;
  return v1;
}
