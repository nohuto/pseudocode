/*
 * XREFs of SHDesktopMessageLoop @ 0x1800CD940
 * Callers:
 *     <none>
 * Callees:
 *     ?_MessageLoop@CDesktopBrowser@@QEAAXXZ @ 0x1800CD9F0 (-_MessageLoop@CDesktopBrowser@@QEAAXXZ.c)
 *     ?FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z @ 0x1800CDB3C (-FriendlySetForegroundWindow@@YAXPEAUHWND__@@@Z.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x1800CDBA0 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     UninitializeSyncStatusCache @ 0x1800CDBEC (UninitializeSyncStatusCache.c)
 *     IconCacheSave @ 0x1800CDC9C (IconCacheSave.c)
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
