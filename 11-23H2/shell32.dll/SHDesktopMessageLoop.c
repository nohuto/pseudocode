/*
 * XREFs of SHDesktopMessageLoop
 * Callers:
 *     <none>
 * Callees:
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z
 *     ?Release@CDesktopBrowser@@UEAAKXZ
 *     IconCacheSave
 *     UninitializeSyncStatusCache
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
    CDesktopBrowser::_MessageLoop((HWND *)this);
    SHChangeNotifyRegisterThread(SCNRT_DISABLE);
    IconCacheSave();
    CPrivateProfileCache_Save();
    UninitializeSyncStatusCache();
    v3 = (HWND)*((_QWORD *)this + 18);
    if ( v3 )
    {
      DestroyWindow(v3);
    }
    CDesktopBrowser::Release(this);
    OleUninitialize();
  }
  LOBYTE(v1) = this != 0LL;
  return v1;
}
