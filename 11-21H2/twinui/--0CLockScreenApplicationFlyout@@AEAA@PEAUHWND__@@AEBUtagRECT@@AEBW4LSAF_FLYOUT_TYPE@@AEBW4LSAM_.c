/*
 * XREFs of ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z @ 0x1802A08C4
 * Callers:
 *     ?_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@AEBW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAW4LSAF_SELECTION_TYPE@@PEAPEAG@Z @ 0x1802A19C8 (-_s_ShowFlyout@CLockScreenApplicationFlyout@@CAJPEAUHWND__@@AEBW4LSAF_FLYOUT_TYPE@@AEBUtagRECT@@.c)
 * Callees:
 *     IsComCtl32Present @ 0x1800AFE30 (IsComCtl32Present.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F1F44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

CLockScreenApplicationFlyout *__fastcall CLockScreenApplicationFlyout::CLockScreenApplicationFlyout(
        CLockScreenApplicationFlyout *this,
        HWND a2,
        const struct tagRECT *a3,
        const enum LSAF_FLYOUT_TYPE *a4,
        const enum LSAM_DOCK_LOCATION *a5)
{
  char v9; // al
  __int64 v10; // r8
  CLockScreenApplicationFlyout *result; // rax

  *(_QWORD *)this = &CSafeElementListenerCB::`vftable';
  v9 = IsComCtl32Present();
  *((_DWORD *)this + 2) = -2147024875;
  *((_DWORD *)this + 3) = 65538;
  v10 = v9 == 0 ? 2 : 0;
  *((_DWORD *)this + 4) = v10;
  *((_DWORD *)this + 2) = CDUIResourceManager::InitThread(&g_resmgrLockScreenFlyoutDUI, 65538LL, v10);
  *(_QWORD *)this = &CLockScreenApplicationFlyout::`vftable';
  *((_DWORD *)this + 5) = *(_DWORD *)a4;
  *((_DWORD *)this + 6) = *(_DWORD *)a5;
  *((_QWORD *)this + 4) = a2;
  *(struct tagRECT *)((char *)this + 40) = *a3;
  *((_QWORD *)this + 77) = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  result = this;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_DWORD *)this + 160) = 0;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_BYTE *)this + 88) = 0;
  *((_DWORD *)this + 153) = 0;
  *((_DWORD *)this + 162) = -2147023673;
  *((_QWORD *)this + 82) = 0LL;
  *((_BYTE *)this + 664) = 0;
  *((_WORD *)this + 45) = 0;
  return result;
}
