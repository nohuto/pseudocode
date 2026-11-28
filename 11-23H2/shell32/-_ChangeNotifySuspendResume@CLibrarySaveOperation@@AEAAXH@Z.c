/*
 * XREFs of ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x18062ED94
 * Callers:
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x18062EB64 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall CLibrarySaveOperation::_ChangeNotifySuspendResume(IUnknown **this, unsigned int a2)
{
  LPITEMIDLIST v4; // [rsp+20h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+28h] [rbp-20h] BYREF

  if ( SHGetIDListFromObject(this[5], &ppidl) >= 0 )
  {
    SHChangeNotifySuspendResume(a2, ppidl, 0LL, 0LL);
    if ( SHGetIDListFromObject(this[4], &v4) >= 0 )
    {
      SHChangeNotifySuspendResume(a2, v4, 1LL, 0LL);
      CoTaskMemFree(v4);
    }
    CoTaskMemFree(ppidl);
  }
}
