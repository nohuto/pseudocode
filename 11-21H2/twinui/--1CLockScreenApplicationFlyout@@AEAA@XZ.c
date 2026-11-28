/*
 * XREFs of ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x1802A09CC
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802A19C8 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x18013E13C (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 *     ?SafeCloseHandle@@YAHPEAPEAX@Z @ 0x1802A0C38 (-SafeCloseHandle@@YAHPEAPEAX@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803F2114 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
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
  *((_QWORD *)this + 77) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener((__int64)this + 616);
  if ( *((int *)this + 2) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrLockScreenFlyoutDUI);
    *((_DWORD *)this + 2) = -2147024875;
  }
}
