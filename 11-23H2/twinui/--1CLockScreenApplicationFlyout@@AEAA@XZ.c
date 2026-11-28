/*
 * XREFs of ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802BA670
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802BB668 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18011A59C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1801655B8 (--1-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1802BA8D8 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 */

void __fastcall CLockScreenApplicationFlyout::~CLockScreenApplicationFlyout(CLockScreenApplicationFlyout *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CLockScreenApplicationFlyout::`vftable';
  v2 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CoTaskMemFree(*((LPVOID *)this + 8));
  CoTaskMemFree(*((LPVOID *)this + 10));
  SafeCloseHandle((void **)this + 82);
  CSafeElementListenerPtr<DirectUI::Element>::~CSafeElementListenerPtr<DirectUI::Element>((_QWORD *)this + 77);
  if ( *((int *)this + 2) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrLockScreenFlyoutDUI);
    *((_DWORD *)this + 2) = -2147024875;
  }
}
