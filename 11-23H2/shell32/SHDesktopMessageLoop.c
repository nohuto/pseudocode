/*
 * XREFs of SHDesktopMessageLoop @ 0x1800B8E10
 * Callers:
 *     <none>
 * Callees:
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x1800B8EBC (-FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z.c)
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1800B8F20 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x1800B9070 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     IconCacheSave @ 0x1800B90E8 (IconCacheSave.c)
 *     UninitializeSyncStatusCache @ 0x1800B91D8 (UninitializeSyncStatusCache.c)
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
